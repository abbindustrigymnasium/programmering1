# C++ på ESP8266

C++ är programmeringsspråket vi använder när vi programmerar ESP8266 i **Arduino IDE**. En
Arduino-skiss (`.ino`-fil) är C++ med några färdiga funktioner, till exempel `pinMode()` och
`digitalWrite()`. Här lär du dig grunderna i språket: variabler, villkor, loopar, funktioner
och klasser, och sedan det som är speciellt för Arduino. Mycket känner du igen från
JavaScript, men C++ är strängare. Du måste alltid tala om vilken **datatyp** en variabel har,
och koden måste **kompileras** (översättas till maskinkod) innan den laddas upp till kortet.

## Innehåll

0. [Testmiljö: Arduino IDE](#0-testmiljö-arduino-ide)
1. [Variabler](#11-variabler)
2. [Datatyper](#12-datatyper)
3. [Operatorer](#13-operatorer)
4. [Jämförelser](#14-jämförelser)
5. [If-satser](#15-if-satser)
6. [Loopar: while och for](#16-loopar-while-och-for)
7. [Switch](#17-switch-satsen)
8. [Funktioner](#18-funktioner)
9. [Referenser och pekare](#19-referenser-och-pekare)
10. [Klasser](#110-klasser)
11. [Arrayer](#111-arrayer)
12. [Arduino: setup, loop, pinnar och tid](#2-arduino-setup-loop-pinnar-och-tid)

Övningarna finns i [övningar/README.md](övningar/README.md) och lösningarna i
[övningar/facit/facit.ino](övningar/facit/facit.ino).

---

## 0. Testmiljö: Arduino IDE

All kod skriver du i **Arduino IDE** och laddar upp till ESP8266. Hur du installerar
Arduino IDE och stödet för ESP8266 står i
[ESP8266-guiden, avsnitt 2](../ESP8266/README.md#2-installera-arduino-ide-och-esp8266).

Ett Arduino-program kallas **skiss**. Det har alltid två funktioner:

- `setup()` körs **en gång** när kortet startar.
- `loop()` körs **om och om igen** så länge kortet har ström.

Text skriver du ut till **Serial Monitor** (förstoringsglaset uppe till höger i Arduino IDE)
med `Serial.println()`. Välj **115200 baud** nere till höger i Serial Monitor.

```cpp
void setup() {
  Serial.begin(115200);  // starta kontakten med Serial Monitor
  delay(1000);           // vänta så att Serial Monitor hinner med
  Serial.println();

  Serial.println("Hej världen!");
}

void loop() {
  // tom än så länge
}
```

I avsnitt 1 skriver du koden i `setup()`, så att den körs en gång. Tryck på knappen **RST**
på kortet för att köra den igen.

Tre saker att komma ihåg:

- Varje sats slutar med **semikolon** `;`.
- Kodblock omges av **måsvingar** `{ }`.
- Kommentarer skrivs med `//` (en rad) eller `/* ... */` (flera rader).

| Kod | Gör |
|---|---|
| `Serial.println(x);` | skriver ut `x` och byter rad |
| `Serial.print(x);` | skriver ut `x` utan att byta rad |

Läs mer: [Arduino – Serial](https://docs.arduino.cc/language-reference/en/functions/communication/serial/)

---

## 1.1 Variabler

En **variabel** är en namngiven låda där du sparar ett värde. I C++ skriver du först
**datatypen**, sedan **namnet** och sist värdet efter `=`. Värdet kan ändras senare. Vill du
att värdet aldrig ska kunna ändras skriver du `const` framför, då blir det en **konstant**.
På Arduino använder man konstanter till exempel för pinnar.

```cpp
String name = "Kalle";
int age = 17;
age = 18;                // ändra värdet, ingen datatyp här

const int LED_PIN = 2;   // konstant
// LED_PIN = 5;          // fel! en konstant går inte att ändra

Serial.println(name);
Serial.println(age);
```

Regler för namn: bara bokstäver (helst utan å, ä, ö), siffror och `_`, och namnet får inte
börja med en siffra. Skriv namn som beskriver innehållet, till exempel `temperatur` i stället
för `t`. Undvik namn som Arduino redan använder, till exempel `PI`, `min` och `max`.

Läs mer: [W3Schools – C++ Variables](https://www.w3schools.com/cpp/cpp_variables.asp)

[Övningar: Variabler](övningar/README.md#11-variabler)

---

## 1.2 Datatyper

Datatypen bestämmer vilken sorts värde en variabel kan innehålla. Ett heltal och en text
sparas på olika sätt i minnet, därför måste C++ veta typen.

| Datatyp | Innehåller | Exempel |
|---|---|---|
| `int` | heltal | `int kulor = 3;` |
| `float` | decimaltal | `float temp = 21.5;` |
| `char` | ett tecken (enkla citattecken) | `char betyg = 'A';` |
| `bool` | sant eller falskt | `bool lampaPa = true;` |
| `String` | text (dubbla citattecken) | `String namn = "Anna";` |
| `unsigned long` | stora positiva heltal, t.ex. tid | `unsigned long tid = millis();` |

```cpp
int antal = 5;
float temperatur = 22.5;
char bokstav = 'B';
bool klar = false;
String stad = "Västerås";
```

`String` skrivs med stor bokstav på Arduino. Decimaltal skrivs ut med två decimaler:
`Serial.println(22.5);` ger `22.50`.

Läs mer: [Arduino – Data Types](https://docs.arduino.cc/language-reference/#variables)

[Övningar: Datatyper](övningar/README.md#12-datatyper)

---

## 1.3 Operatorer

Med operatorer räknar du med värden. Det fungerar nästan som i matematiken.

| Operator | Betyder | Exempel | Resultat |
|---|---|---|---|
| `+` | addition | `7 + 2` | `9` |
| `-` | subtraktion | `7 - 2` | `5` |
| `*` | multiplikation | `7 * 2` | `14` |
| `/` | division | `7 / 2` | `3` (heltal!) |
| `%` | rest vid division | `7 % 2` | `1` |
| `++` | öka med 1 | `i++` | `i` blir 1 större |
| `+=` | öka med ett värde | `i += 5` | samma som `i = i + 5` |

Se upp med **heltalsdivision**: delar du två `int` försvinner decimalerna. Gör ett av talen
till ett decimaltal för att få ett exakt svar.

```cpp
Serial.println(7 / 2);    // 3
Serial.println(7.0 / 2);  // 3.50
Serial.println(7 % 2);    // 1

int poang = 10;
poang += 5;               // poang är nu 15
poang++;                  // poang är nu 16
```

Läs mer: [W3Schools – C++ Operators](https://www.w3schools.com/cpp/cpp_operators.asp)

[Övningar: Operatorer](övningar/README.md#13-operatorer)

---

## 1.4 Jämförelser

En jämförelse ger alltid svaret `true` (sant) eller `false` (falskt). Jämförelser använder du
i if-satser och loopar. Lägg märke till att `==` betyder "är lika med", medan ett enda `=`
betyder "spara värdet i variabeln".

| Operator | Betyder | Exempel | Resultat |
|---|---|---|---|
| `==` | lika med | `5 == 5` | `true` |
| `!=` | inte lika med | `5 != 5` | `false` |
| `>` | större än | `5 > 4` | `true` |
| `<` | mindre än | `2 < 12` | `true` |
| `>=` | större än eller lika med | `18 >= 18` | `true` |
| `<=` | mindre än eller lika med | `3 <= 2` | `false` |

```cpp
float temp = 25.0;
bool varmt = temp > 22;  // true
Serial.println(varmt);   // skriver 1 för true och 0 för false
```

Läs mer: [W3Schools – C++ Booleans](https://www.w3schools.com/cpp/cpp_booleans.asp)

[Övningar: Jämförelser](övningar/README.md#14-jämförelser)

---

## 1.5 If-satser

Med en **if-sats** kör programmet bara en del av koden om ett villkor är sant. Med `else`
bestämmer du vad som ska hända annars, och med `else if` kan du testa flera villkor efter
varandra. Vill du kombinera villkor använder du `&&` (och) eller `||` (eller).

```cpp
float temp = 28.0;

if (temp > 25) {
  Serial.println("Varmt!");
} else if (temp > 15) {
  Serial.println("Lagom");
} else {
  Serial.println("Kallt");
}

if (temp > 20 && temp < 30) {
  Serial.println("Perfekt badväder");
}
```

Ett kort sätt att välja mellan två värden är **villkorsoperatorn** `? :`. Den läses "om
villkoret är sant, ta det första värdet, annars det andra".

```cpp
String text = (temp > 25) ? "Varmt" : "Inte varmt";
```

Läs mer: [W3Schools – C++ If...Else](https://www.w3schools.com/cpp/cpp_conditions.asp)

[Övningar: If-satser](övningar/README.md#15-if-satser)

---

## 1.6 Loopar: while och for

En **loop** upprepar kod. En `while`-loop kör så länge villkoret är sant. En `for`-loop
används när du vet hur många varv det ska bli. Den har tre delar: startvärde, villkor och vad
som händer efter varje varv.

```cpp
// while: räkna 1 till 3
int i = 1;
while (i <= 3) {
  Serial.println(i);
  i++;               // glöm inte, annars snurrar loopen för evigt
}

// for: samma sak på en rad
for (int j = 1; j <= 3; j++) {
  Serial.println(j);
}
```

På Arduino är hela funktionen `loop()` en loop som aldrig tar slut. Där använder du `for` när
något ska hända ett visst antal gånger, till exempel blinka en lysdiod tre gånger.

Läs mer: [W3Schools – C++ While Loop](https://www.w3schools.com/cpp/cpp_while_loop.asp) och [W3Schools – C++ For Loop](https://www.w3schools.com/cpp/cpp_for_loop.asp)

[Övningar: Loopar](övningar/README.md#16-loopar-while-och-for)

---

## 1.7 Switch-satsen

En `switch` jämför **en** variabel med flera möjliga värden. Den är ett snyggare alternativ
till många `if`-satser efter varandra. Varje fall börjar med `case` och slutar med `break`.
`default` körs om inget av fallen stämmer. `switch` fungerar bara med heltal och tecken
(`int`, `char`), inte med `String`.

```cpp
int dag = 3;

switch (dag) {
  case 1:
    Serial.println("Måndag");
    break;
  case 2:
    Serial.println("Tisdag");
    break;
  case 3:
    Serial.println("Onsdag");
    break;
  default:
    Serial.println("Någon annan dag");
}
```

Glömmer du `break` fortsätter programmet in i nästa `case`.

Läs mer: [W3Schools – C++ Switch](https://www.w3schools.com/cpp/cpp_switch.asp)

[Övningar: Switch](övningar/README.md#17-switch-satsen)

---

## 1.8 Funktioner

En **funktion** är en bit kod med ett namn som du kan köra (anropa) många gånger. Först
skriver du **returtypen**, alltså vilken sorts värde funktionen lämnar tillbaka. `void`
betyder att den inte lämnar tillbaka något. Inom parentesen skriver du **parametrarna**, de
värden funktionen tar emot. Skriv dina funktioner ovanför `setup()`. `setup()` och `loop()`
är också funktioner.

```cpp
// tar emot två heltal och returnerar summan
int addera(int a, int b) {
  return a + b;
}

// returnerar ingenting, skriver bara ut
void halsa(String namn) {
  Serial.print("Hej ");
  Serial.print(namn);
  Serial.println("!");
}

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println(addera(3, 4));  // 7
  halsa("Anna");                 // Hej Anna!
}

void loop() {
}
```

En variabel som skapas inne i en funktion finns bara där. Den kallas **lokal** variabel. En
variabel som skapas ovanför `setup()` finns i hela programmet och kallas **global**.

Läs mer: [W3Schools – C++ Functions](https://www.w3schools.com/cpp/cpp_functions.asp)

[Övningar: Funktioner](övningar/README.md#18-funktioner)

---

## 1.9 Referenser och pekare

Varje variabel ligger på en plats i minnet, en **adress**. En **referens** (`&` efter typen)
är ett andra namn på samma variabel. Ändrar du referensen ändras originalet. En **pekare**
(`*` efter typen) är en variabel som sparar en adress. Med `&x` får du adressen till `x`, och
med `*pekare` når du värdet som pekaren pekar på.

```cpp
int x = 10;
int& smeknamn = x;   // referens: ett annat namn för x
smeknamn = 20;
Serial.println(x);   // 20

int y = 15;
int* p = &y;         // p sparar adressen till y
*p = 25;             // ändra värdet på den adressen
Serial.println(y);   // 25
```

Det här behöver du inte kunna utantill. Men du kommer att se `&` i Arduino-bibliotek, till
exempel när ett objekt skickas till en funktion utan att kopieras.

Läs mer: [W3Schools – C++ References](https://www.w3schools.com/cpp/cpp_references.asp) och [W3Schools – C++ Pointers](https://www.w3schools.com/cpp/cpp_pointers.asp)

[Övningar: Referenser och pekare](övningar/README.md#19-referenser-och-pekare)

---

## 1.10 Klasser

En **klass** är en mall, ungefär som ett recept. Från mallen skapar du **objekt**, som är de
riktiga sakerna. Klassen beskriver vilka **egenskaper** (variabler) och **metoder**
(funktioner) varje objekt har. En **konstruktor** är en speciell metod med samma namn som
klassen. Den körs när objektet skapas och ger egenskaperna sina startvärden.

| Begrepp | Betyder | I glassexemplet |
|---|---|---|
| Klass | mallen | `Glass` |
| Objekt | en sak skapad från mallen | `glass1`, `glass2` |
| Egenskap | data som objektet har | `smak`, `kulor` |
| Metod | något objektet kan göra | `beskriv()`, `pris()` |
| Konstruktor | körs när objektet skapas | `Glass(String s, int k)` |

```cpp
class Glass {
public:
  String smak;
  int kulor;

  Glass(String s, int k) {  // konstruktor
    smak = s;
    kulor = k;
  }

  int pris() {
    return kulor * 15;
  }

  void beskriv() {
    Serial.print(smak);
    Serial.print(": ");
    Serial.print(pris());
    Serial.println(" kr");
  }
};  // glöm inte semikolon här

void setup() {
  Serial.begin(115200);
  delay(1000);
  Glass glass1("Choklad", 2);
  glass1.beskriv();  // Choklad: 30 kr
}

void loop() {
}
```

`public:` betyder att koden utanför klassen får använda egenskaperna och metoderna. Du har
redan använt objekt utan att tänka på det: `Serial` är ett objekt och `Serial.println()` är
en metod.

Läs mer: [W3Schools – C++ Classes and Objects](https://www.w3schools.com/cpp/cpp_classes.asp)

[Övningar: Klasser](övningar/README.md#110-klasser)

---

## 1.11 Arrayer

En **array** är en lista med värden av samma datatyp och en **fast** storlek. Elementen är
numrerade från **0**. På Arduino används arrayer till exempel för mätvärden eller en lista
med pinnar.

```cpp
float temperaturer[] = {21.5, 22.0, 23.5};
const int ANTAL = 3;

Serial.println(temperaturer[0]);  // 21.50, det första värdet
temperaturer[1] = 25.0;           // ändra det andra värdet

for (int i = 0; i < ANTAL; i++) {
  Serial.println(temperaturer[i]);
}
```

Se upp: läser du utanför arrayen, till exempel `temperaturer[3]`, får du inget felmeddelande
utan bara ett konstigt värde.

Läs mer: [W3Schools – C++ Arrays](https://www.w3schools.com/cpp/cpp_arrays.asp)

[Övningar: Arrayer](övningar/README.md#111-arrayer)

---

## 2. Arduino: setup, loop, pinnar och tid

Nu använder du det som är speciellt för Arduino. Mer om pinnarna och kopplingar finns i
[ESP8266-guiden](../ESP8266/README.md).

| Kod | Gör |
|---|---|
| `pinMode(LED_BUILTIN, OUTPUT);` | pinnen ska styra något, t.ex. en lysdiod |
| `pinMode(D3, INPUT_PULLUP);` | pinnen ska läsa en knapp |
| `digitalWrite(pin, HIGH);` | sätt pinnen till på (`HIGH`) eller av (`LOW`) |
| `digitalRead(pin)` | läs pinnen, ger `HIGH` eller `LOW` |
| `delay(1000);` | vänta 1000 millisekunder, alltså en sekund |
| `millis()` | antal millisekunder sedan kortet startade |
| `random(1, 7)` | ett slumptal från 1 till 6 |
| `Serial.available()` | har det kommit text från Serial Monitor? |
| `Serial.readStringUntil('\n')` | läs texten fram till Enter |

Två saker på ESP8266-kortet kan du använda utan att koppla något:

- **Lysdioden** `LED_BUILTIN`. Den är **omvänd**: den lyser på `LOW` och släcks på `HIGH`.
- **Knappen FLASH** på pinnen `D3`. Den ger `LOW` när du trycker.

```cpp
void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(D3, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(D3) == LOW) {       // knappen är nedtryckt
    digitalWrite(LED_BUILTIN, LOW);   // tänd
  } else {
    digitalWrite(LED_BUILTIN, HIGH);  // släck
  }
}
```

`delay()` stoppar hela programmet medan det väntar. Ska kortet göra flera saker samtidigt,
till exempel blinka och läsa en knapp, använder du `millis()` i stället:

```cpp
unsigned long senast = 0;

void loop() {
  if (millis() - senast >= 1000) {  // har det gått en sekund?
    senast = millis();
    Serial.println("En sekund till");
  }
  // här kan annan kod köras hela tiden
}
```

Läs mer: [Arduino Language Reference](https://docs.arduino.cc/language-reference/)

Övningar: [setup() och loop()](övningar/README.md#21-setup-och-loop),
[Lysdioden](övningar/README.md#22-lysdioden-på-kortet),
[Knappen](övningar/README.md#23-knappen-på-kortet),
[millis()](övningar/README.md#24-tid-med-millis),
[Serial Monitor](övningar/README.md#25-läsa-från-serial-monitor),
[Klass för lysdioden](övningar/README.md#26-en-klass-för-lysdioden)
