# ESP8266

ESP8266 är en liten och billig **mikrokontroller**, en minidator på ett chip, med inbyggt **Wi-Fi**. Den kan läsa av sensorer, styra lysdioder och motorer och skicka data över internet. Därför används den ofta i **IoT-projekt** (Internet of Things), till exempel i vårt temperaturprojekt. Vi använder ESP8266 på ett utvecklingskort som heter **NodeMCU** (ibland **Wemos D1 mini**) och programmerar det i **Arduino IDE** med språket C++. Grunderna i C++ hittar du i [C++-guiden](../C++/README.md).

## Innehåll

1. [Det här behöver du](#1-det-här-behöver-du)
2. [Installera Arduino IDE och ESP8266](#2-installera-arduino-ide-och-esp8266)
3. [Ett Arduino-programs delar](#3-ett-arduino-programs-delar)
4. [Pinnarna på kortet](#4-pinnarna-på-kortet)
5. [Styra och läsa pinnar](#5-styra-och-läsa-pinnar)
6. [Vänta: delay och millis](#6-vänta-delay-och-millis)
7. [Serial Monitor](#7-serial-monitor)
8. [Namn på pinnar: const eller #define](#8-namn-på-pinnar-const-eller-define)
9. [Komponenter](#9-komponenter)
10. [Kodexempel](#10-kodexempel)
11. [Felsökning](#11-felsökning)
12. [Övningar](#12-övningar)

---

## 1. Det här behöver du

| Sak | Varför |
|---|---|
| ESP8266-kort (NodeMCU eller Wemos D1 mini) | själva mikrokontrollern |
| USB-kabel som klarar **data** | för att ladda upp kod och få ström. En ren laddkabel fungerar inte. |
| Dator med Arduino IDE 2 | här skriver du koden och laddar upp den |
| Experimentplatta (breadboard), kablar, lysdioder, resistorer | för att bygga kopplingar |

I skolan sitter NodeMCU-kortet oftast på ett **expansionskort** med skruvplintar och extra stift märkta med siffror och **G**.

---

## 2. Installera Arduino IDE och ESP8266

Arduino IDE kan från början bara programmera vanliga Arduino-kort. Därför måste du lägga till stöd för ESP8266. Det gör du en gång per dator.

1. **Installera Arduino IDE 2.** Ladda ner Windows-versionen från [arduino.cc/en/software](https://www.arduino.cc/en/software) och installera.
2. **Lägg till adressen till ESP8266-paketet.** Öppna **File → Preferences**. Klistra in adressen nedan i fältet **Additional boards manager URLs** och tryck **OK**.

   ```
   https://arduino.esp8266.com/stable/package_esp8266com_index.json
   ```

3. **Installera kortpaketet.** Öppna **Tools → Board → Boards Manager** (eller ikonen för kort i vänsterkanten). Sök på `esp8266` och installera **esp8266 by ESP8266 Community**.
4. **Välj kort.** Gå till **Tools → Board → esp8266** och välj **NodeMCU 1.0 (ESP-12E Module)**. Har du en Wemos D1 mini väljer du **LOLIN(WEMOS) D1 R2 & mini**.
5. **Koppla in kortet och välj port.** Sätt i USB-kabeln och välj porten under **Tools → Port**, till exempel `COM3`.
6. **Testa.** Öppna **File → Examples → 01.Basics → Blink** och tryck på **Upload** (pilen uppe till vänster). Den lilla blå lysdioden på kortet ska börja blinka.

> **Syns ingen COM-port?** Kortet har ett USB-chip som behöver en drivrutin. Titta på det lilla chippet nära USB-kontakten. Står det **CH340** installerar du [CH340-drivrutinen](https://www.wch-ic.com/downloads/CH341SER_EXE.html). Står det **CP2102** installerar du [CP210x-drivrutinen](https://www.silabs.com/developers/usb-to-uart-bridge-vcp-drivers). Byt också kabel om det inte hjälper.

Läs mer: [ESP8266 Arduino Core – Installing](https://arduino-esp8266.readthedocs.io/en/latest/installing.html)

---

## 3. Ett Arduino-programs delar

Ett Arduino-program kallas **skiss** (sketch) och sparas som en `.ino`-fil. Det har alltid två funktioner. `setup()` körs **en gång** när kortet startar. Där bestämmer du vad pinnarna ska användas till och startar till exempel Serial Monitor. `loop()` körs **om och om igen** så länge kortet har ström.

```cpp
void setup() {
  // körs en gång
  Serial.begin(115200);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  // körs om och om igen
  digitalWrite(LED_BUILTIN, LOW);   // tänd (den inbyggda lysdioden lyser på LOW)
  delay(1000);
  digitalWrite(LED_BUILTIN, HIGH);  // släck
  delay(1000);
}
```

`LED_BUILTIN` är den lilla blå lysdioden på ESP8266-modulen. Den sitter på pinne D4 och är **omvänd**: den lyser när pinnen är `LOW` och är släckt när pinnen är `HIGH`.

Läs mer: [Arduino – Sketch structure](https://docs.arduino.cc/learn/programming/sketches/)

---

## 4. Pinnarna på kortet

Pinnarna har två namn. På kortet står **D1, D2, D3** och så vidare, men inne i chippet heter de **GPIO** och ett nummer. I koden skriver du helst D-namnet, till exempel `D5`. Då väljer Arduino IDE rätt GPIO-nummer åt dig. Tabellen gäller både NodeMCU och Wemos D1 mini.

| På kortet | GPIO | Bra att veta |
|---|---|---|
| D0 | 16 | kan inte använda `INPUT_PULLUP` |
| **D1** | 5 | fri att använda |
| **D2** | 4 | fri att använda |
| D3 | 0 | måste vara HIGH vid start, undvik knappar här |
| D4 | 2 | inbyggda lysdioden (`LED_BUILTIN`), måste vara HIGH vid start |
| **D5** | 14 | fri att använda |
| **D6** | 12 | fri att använda |
| **D7** | 13 | fri att använda |
| D8 | 15 | måste vara LOW vid start |
| A0 | ADC | analog ingång, 0–3,3 V ger värdet 0–1023 |
| 3V3 | – | 3,3 V ut till sensorer |
| G / GND | – | jord (minus) |
| VIN | – | 5 V från USB. Koppla **inte** sensorer hit. |

**Tumregel:** Använd **D1, D2, D5, D6 och D7** för egna lysdioder, knappar och sensorer. ESP8266 arbetar med **3,3 V**. Koppla aldrig 5 V till en D-pinne.

```cpp
const int ledPin = D5;  // samma sak som att skriva 14
```

Läs mer: [Random Nerd Tutorials – ESP8266 Pinout Reference](https://randomnerdtutorials.com/esp8266-pinout-reference-gpios/)

---

## 5. Styra och läsa pinnar

Innan du använder en pinne talar du om vad den ska göra med `pinMode()`. Fråga dig: **ska ESP8266 påverka något, eller känna av något?**

| Läge | ESP8266 ... | Använd för | Funktion i koden |
|---|---|---|---|
| `OUTPUT` | skickar ut spänning | lysdiod, summer, relä | `digitalWrite(pin, HIGH)` eller `LOW` |
| `INPUT` | läser av spänning | sensor med egen signal | `digitalRead(pin)` |
| `INPUT_PULLUP` | läser av, med inbyggd resistor | knapp kopplad mellan pinnen och G | `digitalRead(pin)` |

`HIGH` betyder 3,3 V på pinnen och `LOW` betyder 0 V. Med `INPUT_PULLUP` är pinnen `HIGH` när knappen är släppt och `LOW` när den är nedtryckt.

```cpp
const int ledPin = D5;    // lysdiod: ESP8266 styr den
const int knappPin = D2;  // knapp: ESP8266 läser av den

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(knappPin, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(knappPin) == LOW) {  // LOW = nedtryckt
    digitalWrite(ledPin, HIGH);        // tänd
  } else {
    digitalWrite(ledPin, LOW);         // släck
  }
}
```

> **Vanligt misstag:** Glömmer du `pinMode(ledPin, OUTPUT)` lyser lysdioden svagt eller inte alls.

Läs mer: [Arduino – Digital Pins](https://docs.arduino.cc/learn/microcontrollers/digital-pins/)

---

## 6. Vänta: delay och millis

`delay(1000)` pausar programmet i 1000 millisekunder, alltså 1 sekund. Det är enkelt, men under tiden kan ESP8266 inte göra något annat. `millis()` ger antal millisekunder sedan kortet startade. Med den kan du göra något med jämna mellanrum utan att stoppa resten av programmet.

```cpp
unsigned long senast = 0;  // när vi gjorde det senast

void setup() {
  Serial.begin(115200);
}

void loop() {
  if (millis() - senast >= 5000) {  // har det gått 5 sekunder?
    senast = millis();
    Serial.println("Fem sekunder har gått");
  }
  // här kan annan kod köras hela tiden
}
```

Läs mer: [Arduino – millis()](https://docs.arduino.cc/language-reference/en/functions/time/millis/)

---

## 7. Serial Monitor

ESP8266 har ingen skärm. Med **Serial Monitor** kan den skicka text till datorn via USB-kabeln. Det är ditt bästa verktyg för att se vad programmet gör och hitta fel. Starta med `Serial.begin(115200)` i `setup()` och öppna Serial Monitor med förstoringsglaset uppe till höger i Arduino IDE. Hastigheten i Serial Monitor måste vara samma som i koden, **115200 baud**.

```cpp
void setup() {
  Serial.begin(115200);
  Serial.println("Hej från ESP8266!");  // text och ny rad
}

void loop() {
  Serial.print("Tid sedan start: ");    // text utan ny rad
  Serial.println(millis());
  delay(1000);
}
```

Läs mer: [Arduino – Serial](https://docs.arduino.cc/language-reference/en/functions/communication/serial/)

---

## 8. Namn på pinnar: const eller #define

Ge pinnarna namn så blir koden lättare att läsa och ändra. Det finns två sätt. Vi använder `const int`, eftersom det är en vanlig variabel med en datatyp. `#define` ser du ofta i äldre exempel och i bibliotek. Det byter bara ut texten innan koden kompileras.

```cpp
const int ledPin = D5;  // rekommenderas
#define LED_PIN D5      // fungerar också, utan = och utan semikolon
```

---

## 9. Komponenter

| Komponent | Gör | Tänk på |
|---|---|---|
| Experimentplatta (breadboard) | kopplar ihop komponenter utan lödning | hålen i samma rad om fem är ihopkopplade. Se [Hur fungerar en breadboard?](https://www.youtube.com/watch?v=W6mixXsn-Vc) |
| Lysdiod (LED) | lyser när ström går igenom | långa benet (+) mot pinnen, korta benet (−) mot G |
| Resistor | begränsar strömmen | 220–330 Ω i serie med varje lysdiod |
| Knapp | sluter kretsen när den trycks ned | koppla mellan pinne och G, använd `INPUT_PULLUP` |
| DHT11 | mäter temperatur och luftfuktighet | VCC till 3V3, se [Övning 2](övningar/övning2-luftfuktighet.md) |
| Kopplingskablar | kopplar kortet till plattan | röd för 3V3, svart för G gör det lättare att se |

---

## 10. Kodexempel

### Lysdiod på D1

Koppla **D1 → 220 Ω resistor → lysdiodens långa ben**, och **lysdiodens korta ben → G**.

```cpp
const int ledPin = D1;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(ledPin, HIGH);
  Serial.println("Lysdioden är tänd");
  delay(3000);

  digitalWrite(ledPin, LOW);
  Serial.println("Lysdioden är släckt");
  delay(3000);
}
```

### Knapp som tänder den inbyggda lysdioden

Koppla knappen mellan **D2** och **G**. Ingen resistor behövs, eftersom `INPUT_PULLUP` använder en inbyggd.

```cpp
const int knappPin = D2;

void setup() {
  pinMode(knappPin, INPUT_PULLUP);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  if (digitalRead(knappPin) == LOW) {   // knappen är nedtryckt
    digitalWrite(LED_BUILTIN, LOW);     // tänd (omvänd lysdiod)
  } else {
    digitalWrite(LED_BUILTIN, HIGH);    // släck
  }
  delay(50);                            // liten paus mot studsar i knappen
}
```

### Ansluta till Wi-Fi

ESP8266 kan bara ansluta till **2,4 GHz**-nätverk. Byt ut namnet och lösenordet mot ditt nätverk.

```cpp
#include <ESP8266WiFi.h>

const char* ssid = "NATVERKETS_NAMN";
const char* password = "LOSENORD";

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, password);

  Serial.print("Ansluter");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.print("Ansluten! IP-adress: ");
  Serial.println(WiFi.localIP());
}

void loop() {
}
```

I [temperaturprojektet](../Projekt-Temperatur-Sensor/README.md) bygger vi vidare på Wi-Fi-koden och skickar mätvärden till en databas.

Läs mer: [ESP8266 Arduino Core – WiFi](https://arduino-esp8266.readthedocs.io/en/latest/esp8266wifi/readme.html)

---

## 11. Felsökning

| Problem | Prova det här |
|---|---|
| Ingen port under **Tools → Port** | Byt till en USB-kabel som klarar data. Installera drivrutin för CH340 eller CP2102 (se [avsnitt 2](#2-installera-arduino-ide-och-esp8266)). |
| Uppladdningen misslyckas | Kontrollera kort och port under **Tools**. Välj en lägre hastighet under **Tools → Upload Speed**. Koppla ur sladdar från D3, D4 och D8 och försök igen. |
| Konstiga tecken i Serial Monitor | Ställ in hastigheten till samma som i `Serial.begin()`, alltså 115200. |
| Lysdioden lyser inte | Vänd på lysdioden. Kontrollera att varje ben sitter i rätt rad och att kabeln till G finns. |
| Den inbyggda lysdioden gör tvärtom | Den är omvänd: `LOW` tänder och `HIGH` släcker. |
| Kortet startar om hela tiden | Strömmen räcker inte. Prova en annan USB-port eller kabel. |
| Ansluter inte till Wi-Fi | Kontrollera namn och lösenord. Nätverket måste vara 2,4 GHz. |

---

## 12. Övningar

1. [Övning 1 – Blinka en lysdiod](övningar/README.md)
2. [Övning 2 – Mät luftfuktighet och temperatur](övningar/övning2-luftfuktighet.md)

Sedan fortsätter du med [Projekt Temperatur-sensor](../Projekt-Temperatur-Sensor/README.md).

Läs mer:

- [ESP8266 Arduino Core – dokumentation](https://arduino-esp8266.readthedocs.io/)
- [Random Nerd Tutorials – ESP8266](https://randomnerdtutorials.com/projects-esp8266/)
- [Arduino Language Reference](https://docs.arduino.cc/language-reference/)
