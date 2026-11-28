# C++

C++ är programmeringsspråket vi använder när vi programmerar ESP8266 i Arduino IDE. En Arduino-skiss (`.ino`-fil) är nämligen C++ med några färdiga funktioner, till exempel `pinMode()` och `digitalWrite()`. Här lär du dig grunderna i språket: variabler, villkor, loopar, funktioner och klasser. Mycket känner du igen från JavaScript, men C++ är strängare. Du måste alltid tala om vilken **datatyp** en variabel har, och koden måste **kompileras** (översättas till maskinkod) innan den kan köras.

## Innehåll

0. [Testmiljö](#0-testmiljö)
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
11. [Vektorer](#111-vektorer)
12. [Från C++ till Arduino](#2-från-c-till-arduino)

Övningarna finns i [övningar/README.md](övningar/README.md) och lösningarna i [övningar/facit.cpp](övningar/facit.cpp).

---

## 0. Testmiljö

Det enklaste sättet att testa C++ är en **online-kompilator**. Gå till [OneCompiler](https://onecompiler.com/cpp), skriv din kod och tryck på **Run**. Du behöver inte installera något.

Ett C++-program börjar alltid i funktionen `main()`. Med `cout` skriver du ut text, och `endl` betyder "ny rad".

```cpp
#include <iostream>   // ger oss cout
#include <string>     // ger oss string
using namespace std;  // så att vi slipper skriva std::cout

int main() {
    cout << "Hej världen!" << endl;
    return 0;  // 0 betyder "programmet gick bra"
}
```

Tre saker att komma ihåg:

- Varje sats slutar med **semikolon** `;`.
- Kodblock omges av **måsvingar** `{ }`.
- Kommentarer skrivs med `//` (en rad) eller `/* ... */` (flera rader).

Du kan också testa koden direkt på ESP8266 i **Arduino IDE**. Då finns ingen `main()` och ingen `cout`, se [Från C++ till Arduino](#2-från-c-till-arduino).

Läs mer: [W3Schools – C++ Get Started](https://www.w3schools.com/cpp/cpp_getstarted.asp)

---

## 1.1 Variabler

En **variabel** är en namngiven låda där du sparar ett värde. I C++ skriver du först **datatypen**, sedan **namnet** och sist värdet efter `=`. Värdet kan ändras senare. Vill du att värdet aldrig ska kunna ändras skriver du `const` framför, då blir det en **konstant**.

```cpp
string name = "Kalle";
int age = 17;
age = 18;               // ändra värdet, ingen datatyp här

const double PI = 3.14; // konstant
// PI = 3;              // fel! en konstant går inte att ändra
```

Regler för namn: bara bokstäver (helst utan å, ä, ö), siffror och `_`, och namnet får inte börja med en siffra. Skriv namn som beskriver innehållet, till exempel `temperatur` i stället för `t`.

Läs mer: [W3Schools – C++ Variables](https://www.w3schools.com/cpp/cpp_variables.asp)

[Övningar: Variabler](övningar/README.md#11-variabler)

---

## 1.2 Datatyper

Datatypen bestämmer vilken sorts värde en variabel kan innehålla. Ett heltal och en text sparas på olika sätt i minnet, därför måste C++ veta typen.

| Datatyp | Innehåller | Exempel |
|---|---|---|
| `int` | heltal | `int kulor = 3;` |
| `double` | decimaltal | `double temp = 21.5;` |
| `char` | ett tecken (enkla citattecken) | `char betyg = 'A';` |
| `bool` | sant eller falskt | `bool lampaPa = true;` |
| `string` | text (dubbla citattecken) | `string namn = "Anna";` |

```cpp
int antal = 5;
double pris = 12.50;
char bokstav = 'B';
bool klar = false;
string stad = "Västerås";
```

Om du skriver `auto` i stället för en datatyp väljer kompilatorn typen åt dig: `auto x = 5;` blir en `int`.

Läs mer: [W3Schools – C++ Data Types](https://www.w3schools.com/cpp/cpp_data_types.asp)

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

Se upp med **heltalsdivision**: delar du två `int` försvinner decimalerna. Gör ett av talen till ett decimaltal för att få ett exakt svar.

```cpp
cout << 7 / 2 << endl;    // 3
cout << 7.0 / 2 << endl;  // 3.5
cout << 7 % 2 << endl;    // 1

int poang = 10;
poang += 5;               // poang är nu 15
poang++;                  // poang är nu 16
```

Läs mer: [W3Schools – C++ Operators](https://www.w3schools.com/cpp/cpp_operators.asp)

[Övningar: Operatorer](övningar/README.md#13-operatorer)

---

## 1.4 Jämförelser

En jämförelse ger alltid svaret `true` (sant) eller `false` (falskt). Jämförelser använder du i if-satser och loopar. Lägg märke till att `==` betyder "är lika med", medan ett enda `=` betyder "spara värdet i variabeln".

| Operator | Betyder | Exempel | Resultat |
|---|---|---|---|
| `==` | lika med | `5 == 5` | `true` |
| `!=` | inte lika med | `5 != 5` | `false` |
| `>` | större än | `5 > 4` | `true` |
| `<` | mindre än | `2 < 12` | `true` |
| `>=` | större än eller lika med | `18 >= 18` | `true` |
| `<=` | mindre än eller lika med | `3 <= 2` | `false` |

```cpp
int temp = 25;
bool varmt = temp > 22;  // true
cout << varmt << endl;   // cout skriver 1 för true och 0 för false
```

Läs mer: [W3Schools – C++ Booleans](https://www.w3schools.com/cpp/cpp_booleans.asp)

[Övningar: Jämförelser](övningar/README.md#14-jämförelser)

---

## 1.5 If-satser

Med en **if-sats** kör programmet bara en del av koden om ett villkor är sant. Med `else` bestämmer du vad som ska hända annars, och med `else if` kan du testa flera villkor efter varandra. Vill du kombinera villkor använder du `&&` (och) eller `||` (eller).

```cpp
int temp = 28;

if (temp > 25) {
    cout << "Varmt!" << endl;
} else if (temp > 15) {
    cout << "Lagom" << endl;
} else {
    cout << "Kallt" << endl;
}

if (temp > 20 && temp < 30) {
    cout << "Perfekt badväder" << endl;
}
```

Ett kort sätt att välja mellan två värden är **villkorsoperatorn** `? :`. Den läses "om villkoret är sant, ta det första värdet, annars det andra".

```cpp
string text = (temp > 25) ? "Varmt" : "Inte varmt";
```

Läs mer: [W3Schools – C++ If...Else](https://www.w3schools.com/cpp/cpp_conditions.asp)

[Övningar: If-satser](övningar/README.md#15-if-satser)

---

## 1.6 Loopar: while och for

En **loop** upprepar kod. En `while`-loop kör så länge villkoret är sant. En `for`-loop används när du vet hur många varv det ska bli. Den har tre delar: startvärde, villkor och vad som händer efter varje varv.

```cpp
// while: räkna 1 till 3
int i = 1;
while (i <= 3) {
    cout << i << endl;
    i++;               // glöm inte, annars snurrar loopen för evigt
}

// for: samma sak på en rad
for (int j = 1; j <= 3; j++) {
    cout << j << endl;
}
```

På Arduino är hela funktionen `loop()` en loop som aldrig tar slut. Där använder du `for` när något ska hända ett visst antal gånger, till exempel blinka en lysdiod tre gånger.

Läs mer: [W3Schools – C++ While Loop](https://www.w3schools.com/cpp/cpp_while_loop.asp) och [W3Schools – C++ For Loop](https://www.w3schools.com/cpp/cpp_for_loop.asp)

[Övningar: Loopar](övningar/README.md#16-loopar-while-och-for)

---

## 1.7 Switch-satsen

En `switch` jämför **en** variabel med flera möjliga värden. Den är ett snyggare alternativ till många `if`-satser efter varandra. Varje fall börjar med `case` och slutar med `break`. `default` körs om inget av fallen stämmer. I C++ fungerar `switch` bara med heltal och tecken (`int`, `char`), inte med `string`.

```cpp
int dag = 3;

switch (dag) {
    case 1:
        cout << "Måndag" << endl;
        break;
    case 2:
        cout << "Tisdag" << endl;
        break;
    case 3:
        cout << "Onsdag" << endl;
        break;
    default:
        cout << "Någon annan dag" << endl;
}
```

Glömmer du `break` fortsätter programmet in i nästa `case`.

Läs mer: [W3Schools – C++ Switch](https://www.w3schools.com/cpp/cpp_switch.asp)

[Övningar: Switch](övningar/README.md#17-switch-satsen)

---

## 1.8 Funktioner

En **funktion** är en bit kod med ett namn som du kan köra (anropa) många gånger. Först skriver du **returtypen**, alltså vilken sorts värde funktionen lämnar tillbaka. `void` betyder att den inte lämnar tillbaka något. Inom parentesen skriver du **parametrarna**, de värden funktionen tar emot. En funktion måste skrivas ovanför `main()` (eller deklareras där) för att kunna anropas.

```cpp
// tar emot två heltal och returnerar summan
int addera(int a, int b) {
    return a + b;
}

// returnerar ingenting, skriver bara ut
void halsa(string namn) {
    cout << "Hej " << namn << "!" << endl;
}

int main() {
    int summa = addera(3, 4);
    cout << summa << endl;  // 7
    halsa("Anna");          // Hej Anna!
    return 0;
}
```

En variabel som skapas inne i en funktion finns bara där. Den kallas **lokal** variabel.

Läs mer: [W3Schools – C++ Functions](https://www.w3schools.com/cpp/cpp_functions.asp)

[Övningar: Funktioner](övningar/README.md#18-funktioner)

---

## 1.9 Referenser och pekare

Varje variabel ligger på en plats i datorns minne, en **adress**. En **referens** (`&` efter typen) är ett andra namn på samma variabel. Ändrar du referensen ändras originalet. En **pekare** (`*` efter typen) är en variabel som sparar en adress. Med `&x` får du adressen till `x`, och med `*pekare` når du värdet som pekaren pekar på.

```cpp
int x = 10;
int& smeknamn = x;  // referens: ett annat namn för x
smeknamn = 20;
cout << x << endl;  // 20

int y = 15;
int* p = &y;        // p sparar adressen till y
*p = 25;            // ändra värdet på den adressen
cout << y << endl;  // 25
```

Det här behöver du inte kunna utantill. Men du kommer att se `&` i Arduino-bibliotek, till exempel när ett objekt skickas till en funktion utan att kopieras.

Läs mer: [W3Schools – C++ References](https://www.w3schools.com/cpp/cpp_references.asp) och [W3Schools – C++ Pointers](https://www.w3schools.com/cpp/cpp_pointers.asp)

[Övningar: Referenser och pekare](övningar/README.md#19-referenser-och-pekare)

---

## 1.10 Klasser

En **klass** är en mall, ungefär som ett recept. Från mallen skapar du **objekt**, som är de riktiga sakerna. Klassen beskriver vilka **egenskaper** (variabler) och **metoder** (funktioner) varje objekt har. En **konstruktor** är en speciell metod med samma namn som klassen. Den körs när objektet skapas och ger egenskaperna sina startvärden.

| Begrepp | Betyder | I glassexemplet |
|---|---|---|
| Klass | mallen | `Glass` |
| Objekt | en sak skapad från mallen | `glass1`, `glass2` |
| Egenskap | data som objektet har | `smak`, `kulor` |
| Metod | något objektet kan göra | `beskriv()`, `pris()` |
| Konstruktor | körs när objektet skapas | `Glass(string s, int k)` |

```cpp
class Glass {
public:
    string smak;
    int kulor;

    Glass(string s, int k) {  // konstruktor
        smak = s;
        kulor = k;
    }

    int pris() {
        return kulor * 15;
    }

    void beskriv() {
        cout << smak << ": " << kulor << " kulor, " << pris() << " kr" << endl;
    }
};  // glöm inte semikolon här

int main() {
    Glass glass1("Choklad", 2);
    Glass glass2("Jordgubb", 3);
    glass1.beskriv();  // Choklad: 2 kulor, 30 kr
    glass2.beskriv();  // Jordgubb: 3 kulor, 45 kr
    return 0;
}
```

`public:` betyder att koden utanför klassen får använda egenskaperna och metoderna. Du har redan använt objekt på Arduino utan att tänka på det: `Serial` är ett objekt och `Serial.println()` är en metod.

Läs mer: [W3Schools – C++ Classes and Objects](https://www.w3schools.com/cpp/cpp_classes.asp)

[Övningar: Klasser](övningar/README.md#110-klasser)

---

## 1.11 Vektorer

En **vektor** (`vector`) är en lista med värden av samma datatyp. Den liknar en array i JavaScript och kan växa när du lägger till fler värden. Elementen är numrerade från **0**. Du behöver `#include <vector>` högst upp.

| Kod | Gör |
|---|---|
| `v[0]` | hämtar första elementet |
| `v.size()` | antal element |
| `v.push_back(x)` | lägger till `x` sist |
| `v.pop_back()` | tar bort sista elementet |
| `v.erase(v.begin())` | tar bort första elementet |
| `v.insert(v.begin(), x)` | lägger till `x` först |

```cpp
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    vector<string> frukter = {"Äpple", "Päron"};
    frukter.push_back("Banan");

    cout << frukter[0] << endl;      // Äpple
    cout << frukter.size() << endl;  // 3

    for (int i = 0; i < frukter.size(); i++) {
        cout << frukter[i] << endl;
    }
    return 0;
}
```

Det finns också vanliga **arrayer**, `int tal[3] = {1, 2, 3};`. De har en fast storlek som inte kan ändras. På Arduino ser du ofta arrayer, till exempel en lista med pinnar.

Läs mer: [W3Schools – C++ Vectors](https://www.w3schools.com/cpp/cpp_vectors.asp)

[Övningar: Vektorer](övningar/README.md#111-vektorer)

---

## 2. Från C++ till Arduino

En Arduino-skiss är C++, men med några skillnader. I stället för `main()` finns två funktioner: `setup()` körs **en gång** när kortet startar och `loop()` körs **om och om igen**. Det finns ingen `cout`, utan du skriver ut text till **Serial Monitor** med `Serial.println()`.

| Vanlig C++ | Arduino |
|---|---|
| `int main() { ... }` | `void setup() { ... }` och `void loop() { ... }` |
| `cout << "Hej" << endl;` | `Serial.println("Hej");` |
| `cout << "Hej";` | `Serial.print("Hej");` |
| `string` | `String` (stor bokstav) |
| programmet tar slut | `loop()` tar aldrig slut |

Samma program i båda varianterna:

```cpp
// Vanlig C++ (OneCompiler)
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 3; i++) {
        cout << "Varv " << i << endl;
    }
    return 0;
}
```

```cpp
// Arduino (ESP8266)
void setup() {
    Serial.begin(115200);  // starta Serial Monitor med hastigheten 115200
    for (int i = 1; i <= 3; i++) {
        Serial.print("Varv ");
        Serial.println(i);
    }
}

void loop() {
    // tom, allt hände i setup()
}
```

Variabler, if-satser, loopar, funktioner och klasser fungerar precis likadant. Hur du installerar Arduino IDE och kopplar ESP8266 läser du i [ESP8266-guiden](../ESP8266/README.md).

Läs mer: [Arduino Language Reference](https://docs.arduino.cc/language-reference/)
