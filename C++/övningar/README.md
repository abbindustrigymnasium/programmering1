# C++ Övningar i Arduino IDE

Övningarna hör till genomgången i [C++-guiden](../README.md). Du skriver all kod i
**Arduino IDE**, laddar upp den till ESP8266 och ser resultatet i **Serial Monitor** eller
på lysdioden. Gör övningarna i ordning. Lösningarna finns i
[facit/facit.ino](facit/facit.ino), men försök själv först.

## Instruktioner

Har du inte installerat Arduino IDE och ESP8266 än? Följ
[ESP8266-guiden, avsnitt 2](../../ESP8266/README.md#2-installera-arduino-ide-och-esp8266) först.

### Så kör du en övning

1. Öppna Arduino IDE och välj **File → New Sketch**.
2. Spara direkt med **File → Save As** och ett namn utan å, ä, ö och mellanslag, till
   exempel `ovning_1_1`. Gör gärna en ny skiss för varje avsnitt.
3. Klistra in mallen nedan och skriv din kod där det står `// Din kod här`.
4. Välj kortet **NodeMCU 1.0 (ESP-12E Module)** och rätt port under **Tools**.
5. Tryck på **Upload** (pilen uppe till vänster).
6. Öppna **Serial Monitor** (förstoringsglaset uppe till höger) och välj **115200 baud**
   nere till höger.
7. Vill du köra koden en gång till? Tryck på knappen **RST** på kortet.

### Mallen

I avsnitt 1 skriver du koden i `setup()`. Den körs **en gång** när kortet startar. `loop()`
får vara tom tills vi kommer till avsnitt 2.

```cpp
void setup() {
  Serial.begin(115200);  // starta kontakten med Serial Monitor
  delay(1000);           // vänta en sekund så att Serial Monitor hinner med
  Serial.println();      // en tom rad efter skräptecknen som kommer vid start

  // Din kod här
  String name = "Kalle Kula";
  Serial.print("Namn: ");
  Serial.println(name);
}

void loop() {
  // Tom i avsnitt 1
}
```

### Skriva ut i Serial Monitor

| Kod | Gör |
|---|---|
| `Serial.println(x);` | skriver ut `x` och byter rad |
| `Serial.print(x);` | skriver ut `x` utan att byta rad |
| `Serial.print("Ålder: "); Serial.println(age);` | text och ett värde på samma rad |
| `Serial.println(3.14159, 4);` | ett decimaltal med 4 decimaler (annars blir det 2) |

`Serial.println(true)` skriver `1` och `Serial.println(false)` skriver `0`.

> **Se upp:** `Serial.println("Ålder: " + age);` fungerar **inte** när `age` är en `int`.
> Skriv ut texten och talet med två rader, som i tabellen.

### Tips

- Står det **Gissa först** ska du skriva ner din gissning innan du laddar upp koden.
- Får du ett fel när du laddar upp? Läs det röda felmeddelandet nederst. Det står ofta på
  vilken rad felet är. Kontrollera semikolon `;` och måsvingar `{ }`.
- Står det bara konstiga tecken i Serial Monitor? Kontrollera att det står **115200 baud**.
- Tryck inte på knappen **FLASH** samtidigt som kortet startar. Då startar det inte ditt program.

## Innehåll

**1. C++ på Arduino**

1. [Variabler](#11-variabler)
2. [Datatyper](#12-datatyper)
3. [Operatorer](#13-operatorer)
4. [Jämförelser](#14-jämförelser)
5. [If-satser](#15-if-satser)
6. [Loopar](#16-loopar-while-och-for)
7. [Switch](#17-switch-satsen)
8. [Funktioner](#18-funktioner)
9. [Referenser och pekare](#19-referenser-och-pekare)
10. [Klasser](#110-klasser)
11. [Arrayer](#111-arrayer)

**2. Arduino**

1. [setup() och loop()](#21-setup-och-loop)
2. [Lysdioden på kortet](#22-lysdioden-på-kortet)
3. [Knappen på kortet](#23-knappen-på-kortet)
4. [Tid med millis()](#24-tid-med-millis)
5. [Läsa från Serial Monitor](#25-läsa-från-serial-monitor)
6. [En klass för lysdioden](#26-en-klass-för-lysdioden)

---

## 1.1 Variabler

### Övning 1.1.1 - Grundläggande variabler

1. Skapa tre variabler: `name` (`String`), `age` (`int`) och `hasDriverLicense` (`bool`).
2. Ge dem värdena `"Kalle Kula"`, `18` och `true`.
3. Skriv ut alla tre variablerna i Serial Monitor.

### Övning 1.1.2 - Kopiera variabler

1. Skapa två `String`-variabler: `admin` och `name`.
2. Ge `name` värdet `"John"`.
3. Kopiera värdet från `name` till `admin`.
4. Skriv ut `admin`. Det ska stå `John`.

### Övning 1.1.3 - Bra variabelnamn

1. Skapa en variabel som sparar namnet på vår planet. Välj ett namn som beskriver innehållet.
2. Skapa en variabel som sparar namnet på en besökare på en webbplats.
3. Skriv ut båda.

### Övning 1.1.4 - Konstanter

På Arduino använder man ofta konstanter för pinnar, så att man bara behöver ändra på ett ställe.

1. Skapa en konstant `LED_PIN` med värdet `2`: `const int LED_PIN = 2;`
2. Skriv på nästa rad `LED_PIN = 5;` och tryck på **Verify** (bocken uppe till vänster).
3. Vad står det i felmeddelandet och varför? Ta sedan bort raden och skriv ut `LED_PIN`.

**Tips:** Skriv konstanter med STORA BOKSTÄVER, så syns det att de inte kan ändras.

---

## 1.2 Datatyper

### Övning 1.2.1 - Identifiera datatyper

**Gissa först:** Vilken datatyp har varje värde? Välj mellan `int`, `float`, `char`, `bool` och `String`.

1. `5`
2. `3.14`
3. `"3.14"`
4. `true`
5. `'A'`

**Kontroll:** Skapa en variabel för varje värde med den datatyp du valt och skriv ut den.

### Övning 1.2.2 - En variabel av varje sort

Skapa variabler som beskriver dig själv eller en påhittad person och skriv ut dem:

1. ett namn (`String`)
2. en ålder (`int`)
3. en längd i meter, t.ex. `1.75` (`float`)
4. första bokstaven i namnet (`char`)
5. om personen har ett husdjur (`bool`)

### Övning 1.2.3 - Värden från en sensor

Längre fram läser ESP8266 av en temperaturgivare. Förbered genom att skapa variabler för det
en mätning består av:

1. temperaturen `22.5` (`float`)
2. luftfuktigheten `41` (`int`)
3. rummets namn `"Labbet"` (`String`)
4. om fläkten är på, `false` (`bool`)

Skriv ut allt så här i Serial Monitor:

```
Labbet: 22.50 grader, 41 % luftfuktighet
Fläkt på: 0
```

---

## 1.3 Operatorer

### Övning 1.3.1 - Räkna med två tal

1. Skapa två variabler `tal1 = 5` och `tal2 = 3`.
2. Skriv ut summan, skillnaden och produkten av talen.

### Övning 1.3.2 - Öka med ett

**Gissa först:** Vilka värden har `a` och `b` efter koden?

```cpp
int a = 1;
int b = 1;
a++;
b += 5;
```

**Kontroll:** Skriv ut `a` och `b`.

### Övning 1.3.3 - Tilldelningsoperatorer

**Gissa först:** Vilka värden får `a` och `x`?

```cpp
int a = 2;
int x = 1 + (a *= 2);
```

**Kontroll:** Skriv ut `a` och `x`.

### Övning 1.3.4 - Heltal och decimaltal

**Gissa först:** Vad blir resultatet av uttrycken?

```cpp
5 / 2
5.0 / 2
5 / 2.0
5 % 2
(int) 5.7   // gör om 5.7 till ett heltal
```

**Kontroll:** Skriv ut varje uttryck, till exempel `Serial.println(5 / 2);`.

### Övning 1.3.5 - Celsius till Fahrenheit

1. Skapa en variabel `celsius` med värdet `22.5`.
2. Räkna ut Fahrenheit med formeln `fahrenheit = celsius * 9 / 5 + 32`.
3. Skriv ut `22.50 °C = 72.50 °F`.
4. Ändra `celsius` till ett heltal, `int celsius = 22;`. Blir svaret fortfarande rätt? Varför inte?

**Tips:** Titta på övning 1.3.4 om heltalsdivision.

---

## 1.4 Jämförelser

### Övning 1.4.1 - Jämförelseoperatorer

**Gissa först:** Blir uttrycket `true` (1) eller `false` (0)?

```cpp
String frukt1 = "apple";
String frukt2 = "pineapple";

5 > 4
frukt1 > frukt2      // text jämförs bokstav för bokstav, som i en ordbok
2 > 12
5 == 5
5 != 5
```

**Kontroll:** Skriv ut varje jämförelse. Sätt parentes runt jämförelsen: `Serial.println(5 > 4);`

---

## 1.5 If-satser

### Övning 1.5.1 - Körkort

1. Skapa en variabel `age` med värdet `16`.
2. Använd en if-sats för att kontrollera om `age` är större än eller lika med 18. Stämmer det, skriv ut `Du får ta körkort`.
3. Lägg till en `else`-del som skriver ut `Du får inte ta körkort!`.
4. Ändra `age` till `18` och ladda upp igen.

### Övning 1.5.2 - Rätt namn

1. Skapa en variabel `name` med värdet `"Kalle"`.
2. Kontrollera med en if-sats om namnet är `"Kalle"`. Stämmer det, skriv ut `Du heter Kalle`.
3. Lägg till en `else`-del som skriver ut `Du heter inte Kalle!`.

### Övning 1.5.3 - Namnet C++

1. Skapa en variabel `userAnswer` med värdet `"C Plus Plus"`.
2. Om svaret är `"C Plus Plus"`, skriv ut `Korrekt!`. Annars skriv ut `Du vet inte? C Plus Plus!`.

### Övning 1.5.4 - Positivt, negativt eller noll

Skapa en variabel `number` med värdet `5`. Använd `if`, `else if` och `else` och skriv ut:

- `1` om talet är större än noll
- `-1` om talet är mindre än noll
- `0` om talet är noll

Testa med `5`, `-3` och `0`.

### Övning 1.5.5 - Skriv om med `?`

Skriv om koden så att den använder villkorsoperatorn `? :` i stället för `if`. Resultatet ska bli en enda rad.

```cpp
int result;
int a = 1;
int b = 2;

if (a + b < 4) {
  result = 0;
} else {
  result = 1;
}
```

### Övning 1.5.6 - Termostaten

Det här är samma sorts kod som i temperaturprojektet.

1. Skapa en variabel `temperatur` med värdet `19.5`.
2. Skriv ut:
   - `För kallt, starta elementet` om temperaturen är under 20
   - `För varmt, starta fläkten` om temperaturen är över 25
   - `Lagom` annars
3. Testa med `19.5`, `22` och `27`.

---

## 1.6 Loopar: while och for

### Övning 1.6.1 - For-loop

Skriv en `for`-loop som skriver ut talen 1 till 10.

### Övning 1.6.2 - While-loop

Skriv en `while`-loop som skriver ut talen 1 till 10.

### Övning 1.6.3 - Vilka värden visar while-loopen?

**Gissa först:** Skriv ner vilka tal varje loop skriver ut. Blir det samma tal i båda?

Loop A, `++i` (öka först, jämför sedan):

```cpp
int i = 0;
while (++i < 5) {
  Serial.println(i);
}
```

Loop B, `i++` (jämför först, öka sedan):

```cpp
int i = 0;
while (i++ < 5) {
  Serial.println(i);
}
```

**Kontroll:** Kör looparna, en i taget.

### Övning 1.6.4 - Vilka värden visar for-loopen?

**Gissa först:** Skriver de här looparna ut samma tal?

```cpp
for (int i = 0; i < 5; i++) {
  Serial.println(i);
}

for (int i = 0; i < 5; ++i) {
  Serial.println(i);
}
```

**Kontroll:** Kör looparna.

### Övning 1.6.5 - Jämna tal

Använd en `for`-loop för att skriva ut de jämna talen från `2` till `10`.

### Övning 1.6.6 - Byt for mot while

Skriv om koden med en `while`-loop. Utskriften ska bli exakt likadan.

```cpp
for (int i = 0; i < 3; i++) {
  Serial.print("number ");
  Serial.print(i);
  Serial.println("!");
}
```

### Övning 1.6.7 - Nedräkning

1. Skriv en `for`-loop som räknar ner från 10 till 1 och skriver ut varje tal.
2. Lägg in `delay(1000);` i loopen, så att det går en sekund mellan talen.
3. Skriv ut `Start!` efter loopen.

---

## 1.7 Switch-satsen

### Övning 1.7.1 - Byt switch mot if

Skriv kod med `if` och `else` som gör samma sak som den här `switch`-satsen. Börja med `char browser = 'E';` och testa sedan andra bokstäver.

```cpp
switch (browser) {
  case 'E':
    Serial.println("You've got the Edge!");
    break;
  case 'C':
  case 'F':
  case 'S':
  case 'O':
    Serial.println("Okay we support these browsers too");
    break;
  default:
    Serial.println("We hope that this page looks ok!");
}
```

**Tips:** Flera `case` efter varandra betyder "eller". Använd `||` i if-satsen.

### Övning 1.7.2 - Byt if mot switch

Skriv om koden med en enda `switch`-sats:

```cpp
int a = 2;

if (a == 0) {
  Serial.println(0);
}
if (a == 1) {
  Serial.println(1);
}
if (a == 2 || a == 3) {
  Serial.println("2,3");
}
```

---

## 1.8 Funktioner

Skriv dina funktioner **ovanför** `setup()` och anropa dem inne i `setup()`.

### Övning 1.8.1 - Dubbla talet

1. Skriv en funktion `int add(int x)` som returnerar `x + x`.
2. Anropa funktionen med värdet `5` och skriv ut resultatet. Det ska bli `10`.

### Övning 1.8.2 - Behövs else?

Funktionen returnerar `true` om `age` är större än 18. Annars skriver den ut `Du är för ung tyvärr!` och returnerar `false`.

```cpp
bool checkAge(int age) {
  if (age > 18) {
    return true;
  } else {
    Serial.println("Du är för ung tyvärr!");
    return false;
  }
}
```

Här är samma funktion utan `else`:

```cpp
bool checkAge(int age) {
  if (age > 18) {
    return true;
  }
  Serial.println("Du är för ung tyvärr!");
  return false;
}
```

**Fråga:** Fungerar funktionerna olika? Testa båda med `checkAge(20)` och `checkAge(15)`. Förklara varför det blev så.

**Tips:** Vad händer i en funktion när programmet kommer till `return`?

### Övning 1.8.3 - Minsta talet

Skriv en funktion `int minsta(int a, int b)` som returnerar det minsta av de två talen.

```cpp
minsta(2, 5)   // 2
minsta(3, -1)  // -1
minsta(1, 1)   // 1
```

**Visste du?** Arduino har redan en färdig funktion `min(a, b)`. Därför får din funktion inte heta `min`.

### Övning 1.8.4 - Upphöjt till

Skriv en funktion `int upphojt(int x, int n)` som returnerar `x` upphöjt till `n`, alltså `x` multiplicerat med sig själv `n` gånger.

```cpp
upphojt(2, 3)  // 8, eftersom 2 * 2 * 2
upphojt(3, 2)  // 9, eftersom 3 * 3
upphojt(5, 1)  // 5
```

**Tips:** Börja med `int resultat = 1;` och använd en `for`-loop som multiplicerar `resultat` med `x` i varje varv.

### Övning 1.8.5 - Temperaturfunktion

1. Skriv en funktion `float tillFahrenheit(float celsius)` som returnerar temperaturen i Fahrenheit (se övning 1.3.5).
2. Skriv en funktion `void skrivTemperatur(float celsius)` som skriver ut till exempel `22.50 °C = 72.50 °F`. Den ska använda `tillFahrenheit()`.
3. Anropa `skrivTemperatur()` med `0`, `22.5` och `100`.

---

## 1.9 Referenser och pekare

### Övning 1.9.1 - Referenser

1. Skapa en variabel `x` med värdet `10`.
2. Skapa en referens `ref` till `x`: `int& ref = x;`
3. Ändra `ref` till `20`.
4. Skriv ut `x`. Vad händer och varför?

### Övning 1.9.2 - Pekare

1. Skapa en variabel `y` med värdet `15`.
2. Skapa en pekare `ptr` som pekar på `y`: `int* ptr = &y;`
3. Ändra värdet på `y` till `25` genom pekaren: `*ptr = 25;`
4. Skriv ut `y`.

### Övning 1.9.3 - Byt plats

1. Skriv en funktion `void byt(int& a, int& b)` som byter plats på värdena i `a` och `b`.
2. Testa med `int x = 1;` och `int y = 2;`. Efter `byt(x, y);` ska `x` vara `2` och `y` vara `1`.
3. Ta bort `&` i båda parametrarna och testa igen. Vad händer nu och varför?

**Tips:** Du behöver en tillfällig variabel: `int temp = a;`

---

## 1.10 Klasser

Börja här! Övningarna 1.10.1–1.10.6 bygger på varandra, så fortsätt i samma skiss hela tiden.
Skriv klassen **ovanför** `setup()`. Titta på glassexemplet i
[C++-guiden](../README.md#110-klasser) om du kör fast.

### Övning 1.10.1 - Din första klass

1. Skapa en klass `Glass` med `public:` och två egenskaper: `String smak` och `int kulor`.
2. Skapa ett objekt i `setup()`: `Glass glass1;`
3. Ge objektet värden: `glass1.smak = "Choklad";` och `glass1.kulor = 2;`
4. Skriv ut smak och antal kulor.

**Tips:** Glöm inte semikolon efter klassens avslutande `};`

### Övning 1.10.2 - Flera objekt

1. Skapa två objekt till, `glass2` och `glass3`, med andra smaker och antal kulor.
2. Skriv ut alla tre glassarna.
3. Ändra antal kulor på `glass2` och skriv ut den igen. Ändrades `glass1` också? Varför inte?

### Övning 1.10.3 - Konstruktor

1. Lägg till en konstruktor i klassen:

   ```cpp
   Glass(String s, int k) {
     smak = s;
     kulor = k;
   }
   ```

2. Skapa nu glassarna på en rad var: `Glass glass1("Choklad", 2);`
3. Skriv ut alla glassarna igen.

**Obs!** När klassen har en konstruktor fungerar inte längre `Glass glass1;` utan värden.

### Övning 1.10.4 - Metoden beskriv()

1. Lägg till metoden `void beskriv()` i klassen. Den ska skriva ut till exempel `Choklad: 2 kulor`.
2. Anropa `beskriv()` på alla tre glassarna: `glass1.beskriv();`

### Övning 1.10.5 - Metoden pris()

1. Lägg till metoden `int pris()` som returnerar priset. En kula kostar 15 kr.
2. Skriv ut priset för varje glass.
3. Ändra `beskriv()` så att den också visar priset: `Choklad: 2 kulor, 30 kr`

### Övning 1.10.6 - Metoden laggTillKula()

1. Lägg till metoden `void laggTillKula()` som ökar `kulor` med 1.
2. Anropa den två gånger på `glass1` och anropa sedan `beskriv()`. Vad kostar glassen nu?

### Övning 1.10.7 - Egen klass

Skapa en egen klass om något du gillar, till exempel `Hund`, `Bil` eller `Spel`:

1. Klassen ska ha minst två egenskaper och en konstruktor.
2. Klassen ska ha minst en metod som skriver ut något.
3. Skapa minst två objekt och anropa metoden på båda.

### Fler övningar

### Övning 1.10.8 - En djurklass

1. Skapa en klass `Animal` med egenskaperna `name`, `color` och `age`.
2. Lägg till metoderna `sound()` och `sleep()` som skriver ut något, till exempel `Misse säger mjau!`.
3. Skapa ett objekt, ge egenskaperna värden och skriv ut dem.
4. Anropa båda metoderna.

### Övning 1.10.9 - Hello klass

Skriv en rad kod för varje steg:

1. Skapa en klass `User` med egenskaperna `name` och `surname` (båda `String`).
2. Skapa ett objekt `user`.
3. Ge `name` värdet `"John"`.
4. Ge `surname` värdet `"Smith"`.
5. Ändra `name` till `"Pete"`.
6. Skriv ut `name` och `surname`.

### Övning 1.10.10 - Summera löner

Vi har en klass som sparar lönerna för vårt team:

```cpp
class Salaries {
public:
  int John = 100;
  int Ann = 160;
  int Pete = 130;
};
```

Skapa ett objekt av klassen och räkna ut summan av alla löner i variabeln `sum`. Svaret ska bli `390`.

---

## 1.11 Arrayer

En array är en lista med en **fast** storlek. På Arduino används arrayer till exempel för
mätvärden eller en lista med pinnar.

### Övning 1.11.1 - Namnen i din grupp

1. Skapa en array med namnen på alla i din grupp: `String namn[] = {"Ali", "Bea", "Cem"};`
2. Skapa en konstant med antalet namn: `const int ANTAL = 3;`
3. Gå igenom arrayen med en `for`-loop och skriv ut varje namn.

### Övning 1.11.2 - Ändra ett värde

**Gissa först:** Vad skriver koden ut?

```cpp
String frukter[] = {"Apples", "Pear", "Orange"};
frukter[1] = "Banana";

Serial.println(frukter[0]);
Serial.println(frukter[1]);
Serial.println(frukter[2]);
```

**Kontroll:** Kör koden. Vilket index har det första elementet?

### Övning 1.11.3 - Medeltemperatur

Sensorn har mätt temperaturen fem gånger:

```cpp
float temperaturer[] = {21.5, 22.0, 23.5, 22.5, 20.5};
const int ANTAL = 5;
```

1. Räkna ut summan av alla temperaturer med en `for`-loop.
2. Räkna ut medelvärdet och skriv ut det. Svaret ska bli `22.00`.

### Övning 1.11.4 - Varmast och kallast

Fortsätt med arrayen från övning 1.11.3.

1. Hitta den högsta temperaturen och skriv ut den.
2. Hitta den lägsta temperaturen och skriv ut den.
3. Skriv också ut vilket mätvärde (index) som var varmast.

**Tips:** Börja med `float hogsta = temperaturer[0];` och jämför med resten i loopen.

---

## 2.1 setup() och loop()

Från och med nu använder du `loop()`. Koden där körs om och om igen så länge kortet har ström.

### Övning 2.1.1 - Räknaren

1. Skapa en variabel `int varv = 0;` **ovanför** `setup()`.
2. I `loop()`: öka `varv` med 1, skriv ut `Varv: 1`, `Varv: 2` och så vidare, och vänta en sekund med `delay(1000);`.

**Fråga:** Varför måste variabeln ligga ovanför `setup()` och inte inne i `loop()`? Prova att flytta den.

### Övning 2.1.2 - Var hamnar koden?

**Gissa först:** Hur många gånger skrivs varje rad ut?

```cpp
void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println("Hej från setup");
}

void loop() {
  Serial.println("Hej från loop");
  delay(2000);
}
```

**Kontroll:** Ladda upp koden och titta i Serial Monitor. Tryck sedan på **RST**. Vad händer?

---

## 2.2 Lysdioden på kortet

ESP8266 har en liten blå lysdiod som heter `LED_BUILTIN`. Den är **omvänd**: den lyser när
du skriver `LOW` och är släckt när du skriver `HIGH`. Glöm inte
`pinMode(LED_BUILTIN, OUTPUT);` i `setup()`.

### Övning 2.2.1 - Blinka

Få lysdioden att lysa i en sekund och vara släckt i en sekund, om och om igen.

### Övning 2.2.2 - Blinka snabbare

1. Skapa en konstant `const int PAUS = 1000;` och använd den i båda `delay()`.
2. Ändra till `500`, `100` och `50`. Vid vilket värde ser det ut som att lysdioden lyser hela tiden?

### Övning 2.2.3 - Blinka tre gånger

1. Skriv en funktion `void blinka(int antal)` som blinkar lysdioden `antal` gånger med en `for`-loop.
2. Anropa `blinka(3);` i `loop()` och vänta sedan två sekunder.
3. Skriv ut `Blink!` i Serial Monitor varje gång lysdioden tänds.

### Övning 2.2.4 - SOS

SOS i morsekod är tre korta, tre långa och tre korta blinkningar.

1. Skriv funktionerna `void kort()` (tänd 200 ms) och `void lang()` (tänd 600 ms). Släck i 200 ms efter varje blinkning.
2. Använd `for`-loopar för att blinka SOS.
3. Vänta två sekunder innan SOS börjar om.

---

## 2.3 Knappen på kortet

ESP8266-kortet har en knapp som heter **FLASH**. Den sitter på pinnen `D3`. Knappen ger `LOW` när du
trycker och `HIGH` annars. Starta den så här i `setup()`:

```cpp
pinMode(D3, INPUT_PULLUP);
```

### Övning 2.3.1 - Läs knappen

1. Läs knappen i `loop()` med `int knapp = digitalRead(D3);`
2. Skriv ut värdet och vänta 200 ms.
3. Tryck på knappen och titta i Serial Monitor. Vilket värde får du när du trycker?

### Övning 2.3.2 - Lampa med knapp

1. Tänd lysdioden när knappen är nedtryckt och släck den annars.
2. Skriv ut `Tryckt` eller `Inte tryckt` men bara när det ändras.

**Tips till steg 2:** Spara förra värdet i en variabel ovanför `setup()` och jämför med det nya.

### Övning 2.3.3 - Räkna tryck

1. Skapa en variabel `int antalTryck = 0;` ovanför `setup()`.
2. Öka den med 1 **en gång** för varje tryck och skriv ut `Antal tryck: 1`, `Antal tryck: 2` och så vidare.
3. Tänd lysdioden när antalet är jämnt och släck den när det är udda.

**Tips:** Ett nytt tryck är när förra värdet var `HIGH` och det nya är `LOW`. Lägg in `delay(50);` så att knappen inte räknas flera gånger.

### Övning 2.3.4 - Tärning

1. Skriv `randomSeed(analogRead(A0));` i `setup()`. Då blir slumptalen olika varje gång kortet startar.
2. Varje gång du trycker på knappen: slå en tärning med `int tal = random(1, 7);` och skriv ut talet.
3. Blinka lysdioden lika många gånger som tärningen visar. Använd funktionen `blinka()` från övning 2.2.3.

**Obs!** `random(1, 7)` ger ett tal från 1 till 6. Det sista talet kommer aldrig med.

---

## 2.4 Tid med millis()

`delay()` stoppar hela programmet. Under tiden kan kortet inte läsa knappen eller göra något
annat. `millis()` ger i stället antalet millisekunder sedan kortet startade, så att du kan
kolla om det har gått tillräckligt lång tid.

### Övning 2.4.1 - Hur länge har kortet varit igång?

Skriv ut `millis()` en gång i sekunden. Räkna om till sekunder och skriv ut `Igång i 5 sekunder`.

### Övning 2.4.2 - Blinka utan delay

Skriv om övning 2.2.1 utan `delay()`:

```cpp
unsigned long senast = 0;  // när lysdioden ändrades senast
bool tand = false;

void loop() {
  if (millis() - senast >= 1000) {
    senast = millis();
    tand = !tand;  // byt mellan true och false
    // tänd eller släck lysdioden här
  }
}
```

**Obs!** Tider sparas i `unsigned long`, eftersom `int` blir för litet efter några veckor.

### Övning 2.4.3 - Två saker samtidigt

1. Låt lysdioden blinka varannan sekund med `millis()` som i övning 2.4.2.
2. Skriv samtidigt ut `Knappen trycktes!` direkt när du trycker på knappen.
3. Fungerar knappen direkt, även mitt i en blinkning? Prova samma sak med `delay(1000)`. Vad är skillnaden?

---

## 2.5 Läsa från Serial Monitor

Du kan också skicka text **till** kortet. Skriv i fältet högst upp i Serial Monitor och tryck **Enter**.

```cpp
if (Serial.available() > 0) {                 // har det kommit något?
  String text = Serial.readStringUntil('\n');  // läs fram till Enter
  text.trim();                                 // ta bort mellanslag och radbrytning
  Serial.println("Du skrev: " + text);
}
```

### Övning 2.5.1 - Eko

Skriv ut allt som skickas till kortet med `Du skrev: ` framför.

### Övning 2.5.2 - Styr lampan

1. Skickar man `på` ska lysdioden tändas, och skickar man `av` ska den släckas.
2. Skickar man något annat ska kortet svara `Okänt kommando`.
3. Lägg till kommandot `blinka` som blinkar tre gånger.

### Övning 2.5.3 - Gissa talet

1. Låt kortet slumpa ett tal mellan 1 och 100 med `random(1, 101)`.
2. Användaren skriver en gissning i Serial Monitor. Gör om texten till ett tal med `text.toInt()`.
3. Svara `För högt!`, `För lågt!` eller `Rätt! Du behövde 5 försök.`
4. Slumpa ett nytt tal när någon har gissat rätt.

---

## 2.6 En klass för lysdioden

I den här övningen kombinerar du klasser med Arduino. Det är så de flesta Arduino-bibliotek är
byggda, till exempel biblioteket för temperaturgivaren.

### Övning 2.6.1 - Klassen Lampa

1. Skapa en klass `Lampa` med egenskapen `int pin`.
2. Lägg till en konstruktor `Lampa(int p)` som sparar pinnen.
3. Lägg till metoderna:
   - `void starta()` som anropar `pinMode(pin, OUTPUT);`
   - `void tand()` och `void slack()` (kom ihåg att `LED_BUILTIN` är omvänd)
   - `void blinka(int antal)`
4. Skapa ett objekt ovanför `setup()`: `Lampa lampa(LED_BUILTIN);`
5. Anropa `lampa.starta();` i `setup()` och `lampa.blinka(2);` i `loop()`.

### Övning 2.6.2 - Två lampor (med extern lysdiod)

Koppla en lysdiod med resistor till `D5` som i [ESP8266-övning 1](../../ESP8266/övningar/README.md).

1. Skapa ett andra objekt: `Lampa ledD5(D5);`
2. Låt de två lamporna blinka växelvis.
3. Den externa lysdioden är **inte** omvänd. Lägg till egenskapen `bool omvand` i klassen och en
   konstruktor `Lampa(int p, bool o)`, så att `tand()` och `slack()` fungerar för båda.
