# Projekt Temperatur-sensor

I det här projektet kombinerar du det du lärt dig om ESP8266, C++, HTML, CSS och JavaScript till ett litet **IoT-projekt** (Internet of Things). En ESP8266 mäter temperaturen med en sensor och skickar värdet över Wi-Fi till en databas i molnet, **Firebase Realtime Database** från Google. Sedan bygger du en webbsida som hämtar värdena från databasen och visar dem, gärna som ett diagram. Projektet görs tillsammans med kursen **Teknik 1**, där det heter *I hetaste laget*.

## Innehåll

1. [Så hänger delarna ihop](#1-så-hänger-delarna-ihop)
2. [Skapa ett Firebase-projekt](#2-skapa-ett-firebase-projekt)
3. [Arduino-koden](#3-arduino-koden)
4. [Webbsidan](#4-webbsidan)
5. [Testa hela kedjan](#5-testa-hela-kedjan)
6. [Övningar](#6-övningar)

---

## 1. Så hänger delarna ihop

ESP8266 och webbsidan pratar aldrig direkt med varandra. Båda läser och skriver till **samma ställe** i databasen. Databasen sparar allt som ett stort JSON-träd, och man pekar ut var i trädet man vill läsa eller skriva med en **sökväg**, till exempel `/led/led`.

```
 ESP8266  ── skriver/läser ──►  Firebase Realtime Database  ◄── skriver/lyssnar ──  Webbsida
 (Arduino, C++)                  (JSON-träd i molnet)                               (JavaScript)
```

I mappen [Exempel](Exempel/README.md) finns ett färdigt exempel där du tänder och släcker lysdioden på ESP8266 från en webbsida. Börja med att få exemplet att fungera. Sedan bygger du vidare på det i övningarna.

| Del | Fil i exemplet | Bibliotek |
|---|---|---|
| ESP8266 | [led_firebase_communication.ino](Exempel/led_firebase_communication/led_firebase_communication.ino) | Firebase ESP8266 Client (Mobizt) |
| Webbsida | [index.html](Exempel/index.html), [index.js](Exempel/index.js), [index.css](Exempel/index.css) | Firebase JavaScript SDK 9 (compat) |
| Diagram | [chartjs-exempel.html](Exempel/chartjs-exempel.html), [chartjs-exempel.js](Exempel/chartjs-exempel.js) | Chart.js 4 |

---

## 2. Skapa ett Firebase-projekt

Du behöver ett Google-konto. Varje grupp skapar ett eget projekt.

1. Gå till [Firebase-konsolen](https://console.firebase.google.com/) och skapa ett nytt projekt. Google Analytics behövs inte.
2. Välj **Build → Realtime Database** i menyn och klicka **Create Database**. Välj platsen **Belgium (europe-west1)** och **Start in test mode**.
3. Kopiera **Database-URL:en** som syns överst på fliken **Data**. Den behövs i både Arduino-koden och webbsidan.

   ![Database-URL:en på fliken Data i Realtime Database](./Exempel/database-url.png)

4. Klicka på kugghjulet → **Project settings → General**. Där hittar du **Web API Key**, som Arduino-koden använder.

   ![Web API Key under Project settings](./Exempel/web-api-key.png)

5. Längre ner på samma sida, under **Your apps**, klickar du på webbikonen `</>` och registrerar en webbapp. Då får du ett `firebaseConfig`-objekt som webbsidan använder.

> **Regler:** I *test mode* får alla läsa och skriva i databasen i 30 dagar. Sedan slutar det fungera och du får felet `Permission denied`. Då ändrar du reglerna under fliken **Rules**. Tänk på att öppna regler betyder att vem som helst som har adressen kan ändra i databasen, så spara inget hemligt där.

Läs mer: [Firebase – Realtime Database](https://firebase.google.com/docs/database)

---

## 3. Arduino-koden

ESP8266 pratar med Firebase via biblioteket **Firebase ESP8266 Client** av Mobizt.

1. Installera ESP8266 i Arduino IDE enligt [ESP8266-guiden](../ESP8266/README.md#2-installera-arduino-ide-och-esp8266), om du inte redan gjort det.
2. Öppna **Sketch → Include Library → Manage Libraries...**, sök på `Firebase ESP8266` och installera **Firebase ESP8266 Client** av **Mobizt**. Välj samma version som på bilden.

   ![Firebase ESP8266 Client av Mobizt i Library Manager](./Exempel/esp8266firebaseclient.png)

3. Öppna [led_firebase_communication.ino](Exempel/led_firebase_communication/led_firebase_communication.ino) och fyll i dina egna värden högst upp:

```cpp
// Definiera Firebase-host och autentisering
#define FIREBASE_HOST ""      // Database-URL:en, utan https:// och utan / på slutet
#define FIREBASE_AUTH ""      // Web API Key

// Definiera WiFi-uppgifter
#define WIFI_SSID "..."       // nätverkets namn (måste vara 2,4 GHz)
#define WIFI_PASSWORD "..."   // nätverkets lösenord
```

4. Ladda upp koden och öppna **Serial Monitor** med hastigheten **115200**. Där ser du när ESP8266 ansluter till Wi-Fi och vilka värden den läser från databasen.

Koden har många kommentarer som förklarar vad varje rad gör. De är till för att du ska förstå koden, och du får ta bort dem i din egen version. Vilka funktioner biblioteket har ser du i tabellen i [Övningar](Exempel/Övningar/README.md#de-viktigaste-funktionerna) och i [bibliotekets dokumentation](https://github.com/mobizt/Firebase-ESP8266).

> **Den inbyggda lysdioden är omvänd.** Den lyser när pinnen är `LOW`. I exemplet lyser den alltså när lampan på webbsidan är **avslagen**.

---

## 4. Webbsidan

Webbsidan hämtar Firebase-biblioteket med två `<script>`-taggar i `index.html`, så du behöver inte installera något. Byt ut `firebaseConfig` i [index.js](Exempel/index.js) mot ditt eget objekt från steg 5 i [avsnitt 2](#2-skapa-ett-firebase-projekt). Öppna sedan `index.html` i Chrome, helst med tillägget **Live Server** i VS Code.

Du kan bygga sidan med bara HTML, CSS och JavaScript. Det blir snyggare och enklare med ett CSS-bibliotek som **Bootstrap**, se [Bootstrap-mappen](../Bootstrap/README.md). Vill du rita ett diagram över temperaturen kan du utgå från [Chart.js-exemplet](Exempel/README.md#diagram-med-chartjs).

---

## 5. Testa hela kedjan

1. Ha [Firebase-konsolen](https://console.firebase.google.com/) öppen på fliken **Data**.
2. Slå på reglaget på webbsidan. Värdet `/led/led` ska bli `true` i konsolen.
3. Inom några sekunder ska ESP8266 skriva ut `1` i Serial Monitor och lysdioden ska ändras.

| Problem | Prova det här |
|---|---|
| ESP8266 skriver bara punkter | Fel Wi-Fi-namn eller lösenord, eller ett 5 GHz-nätverk. |
| Inget värde skrivs ut i Serial Monitor | Kontrollera `FIREBASE_HOST`. Lägg till `Serial.println(firebaseData.errorReason());` för att se felet. |
| Felet `401`, `Could not parse auth token` eller `Permission denied` | Kontrollera reglerna under **Rules**. Prova också att använda databashemligheten (**Project settings → Service accounts → Database secrets**) som `FIREBASE_AUTH`. |
| Webbsidan visar ingenting | Tryck F12 i Chrome och läs felet under **Console**. Kontrollera att `databaseURL` finns i `firebaseConfig`. |

---

## 6. Övningar

När exemplet fungerar fortsätter du med [Firebase-övningarna](Exempel/Övningar/README.md). Där skickar du temperatur och luftfuktighet från ESP8266, styr den från webben och sparar historik. För att koppla in temperatursensorn använder du [ESP8266 Övning 2 – Mät luftfuktighet och temperatur](../ESP8266/övningar/övning2-luftfuktighet.md).

Läs mer:

- [Firebase – Kom igång med Realtime Database på webben](https://firebase.google.com/docs/database/web/start)
- [Firebase – Säkerhetsregler](https://firebase.google.com/docs/database/security)
- [Firebase ESP8266 Client – dokumentation och exempel](https://github.com/mobizt/Firebase-ESP8266)
- [Chart.js – dokumentation](https://www.chartjs.org/docs/latest/)
