# C++ Övningar

Övningarna hör till genomgången i [C++-guiden](../README.md). Gör dem i ordning. Lösningarna finns i [facit.cpp](facit.cpp), men försök själv först.

## Instruktioner

Skriv och kör koden i [OneCompiler](https://onecompiler.com/cpp). Alla övningar använder fasta värden i koden i stället för inmatning från tangentbordet (`cin`), eftersom det fungerar sämre i online-kompilatorer.

Börja varje övning med den här mallen och skriv din kod inne i `main()`:

```cpp
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    // Övning 1.1.1 - Variabler
    string name = "Kalle Kula";
    cout << "Namn: " << name << endl;

    return 0;
}
```

Tips:

- Står det **Gissa först** ska du skriva ner din gissning innan du kör koden.
- Får du ett fel? Läs felmeddelandet. Det står ofta på vilken rad felet är. Kontrollera semikolon `;` och måsvingar `{ }`.
- `cout` skriver `1` för `true` och `0` för `false`.

## Innehåll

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
11. [Vektorer](#111-vektorer)

---

## 1.1 Variabler

### Övning 1.1.1 - Grundläggande variabler

1. Skapa tre variabler: `name` (`string`), `age` (`int`) och `hasDriverLicense` (`bool`).
2. Ge dem värdena `"Kalle Kula"`, `18` och `true`.
3. Skriv ut alla tre variablerna med `cout`.

### Övning 1.1.2 - Kopiera variabler

1. Skapa två `string`-variabler: `admin` och `name`.
2. Ge `name` värdet `"John"`.
3. Kopiera värdet från `name` till `admin`.
4. Skriv ut `admin`. Det ska stå `John`.

### Övning 1.1.3 - Bra variabelnamn

1. Skapa en variabel som sparar namnet på vår planet. Välj ett namn som beskriver innehållet.
2. Skapa en variabel som sparar namnet på en besökare på en webbplats.
3. Skriv ut båda.

### Övning 1.1.4 - Konstanter

1. Skapa en konstant `PI` med värdet `3.142`.
2. Skriv på nästa rad `PI = 3.14;` och försök köra programmet.
3. Vad händer och varför? Ta sedan bort raden och skriv ut `PI`.

---

## 1.2 Datatyper

### Övning 1.2.1 - Identifiera datatyper

**Gissa först:** Vilken datatyp har varje värde? Välj mellan `int`, `double`, `char`, `bool` och `string`.

1. `5`
2. `3.14`
3. `"3.14"`
4. `true`
5. `'A'`

**Kontroll:** Skapa en variabel för varje värde med den datatyp du valt och skriv ut den.

### Övning 1.2.2 - En variabel av varje sort

Skapa variabler som beskriver dig själv eller en påhittad person och skriv ut dem:

1. ett namn (`string`)
2. en ålder (`int`)
3. en längd i meter, t.ex. `1.75` (`double`)
4. första bokstaven i namnet (`char`)
5. om personen har ett husdjur (`bool`)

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

**Kontroll:** Skriv ut `a` och `b` med `cout`.

### Övning 1.3.3 - Tilldelningsoperatorer

**Gissa först:** Vilka värden får `a` och `x`?

```cpp
int a = 2;
int x = 1 + (a *= 2);
```

**Kontroll:** Skriv ut `a` och `x` med `cout`.

### Övning 1.3.4 - Heltal och decimaltal

**Gissa först:** Vad blir resultatet av uttrycken?

```cpp
5 / 2
5.0 / 2
5 / 2.0
5 % 2
static_cast<int>(5.7)   // gör om 5.7 till ett heltal
```

**Kontroll:** Skriv ut varje uttryck med `cout`, till exempel `cout << 5 / 2 << endl;`.

---

## 1.4 Jämförelser

### Övning 1.4.1 - Jämförelseoperatorer

**Gissa först:** Blir uttrycket `true` (1) eller `false` (0)?

```cpp
string frukt1 = "apple";
string frukt2 = "pineapple";

5 > 4
frukt1 > frukt2      // text jämförs bokstav för bokstav, som i en ordbok
2 > 12
5 == 5
5 != 5
```

**Kontroll:** Skriv ut varje jämförelse med `cout`. Sätt parentes runt jämförelsen: `cout << (5 > 4) << endl;`

---

## 1.5 If-satser

### Övning 1.5.1 - Körkort

1. Skapa en variabel `age` med värdet `16`.
2. Använd en if-sats för att kontrollera om `age` är större än eller lika med 18. Stämmer det, skriv ut `Du får ta körkort`.
3. Lägg till en `else`-del som skriver ut `Du får inte ta körkort!`.
4. Ändra `age` till `18` och kör igen.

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
    cout << i << endl;
}
```

Loop B, `i++` (jämför först, öka sedan):

```cpp
int i = 0;
while (i++ < 5) {
    cout << i << endl;
}
```

**Kontroll:** Kör looparna, en i taget.

### Övning 1.6.4 - Vilka värden visar for-loopen?

**Gissa först:** Skriver de här looparna ut samma tal?

```cpp
for (int i = 0; i < 5; i++) {
    cout << i << endl;
}

for (int i = 0; i < 5; ++i) {
    cout << i << endl;
}
```

**Kontroll:** Kör looparna.

### Övning 1.6.5 - Jämna tal

Använd en `for`-loop för att skriva ut de jämna talen från `2` till `10`.

### Övning 1.6.6 - Byt for mot while

Skriv om koden med en `while`-loop. Utskriften ska bli exakt likadan.

```cpp
for (int i = 0; i < 3; i++) {
    cout << "number " << i << "!" << endl;
}
```

---

## 1.7 Switch-satsen

### Övning 1.7.1 - Byt switch mot if

Skriv kod med `if` och `else` som gör samma sak som den här `switch`-satsen. Börja med `char browser = 'E';` och testa sedan andra bokstäver.

```cpp
switch (browser) {
    case 'E':
        cout << "You've got the Edge!" << endl;
        break;
    case 'C':
    case 'F':
    case 'S':
    case 'O':
        cout << "Okay we support these browsers too" << endl;
        break;
    default:
        cout << "We hope that this page looks ok!" << endl;
}
```

**Tips:** Flera `case` efter varandra betyder "eller". Använd `||` i if-satsen.

### Övning 1.7.2 - Byt if mot switch

Skriv om koden med en enda `switch`-sats:

```cpp
int a = 2;

if (a == 0) {
    cout << 0 << endl;
}
if (a == 1) {
    cout << 1 << endl;
}
if (a == 2 || a == 3) {
    cout << "2,3" << endl;
}
```

---

## 1.8 Funktioner

Skriv funktionerna **ovanför** `main()` och anropa dem inne i `main()`.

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
        cout << "Du är för ung tyvärr!" << endl;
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
    cout << "Du är för ung tyvärr!" << endl;
    return false;
}
```

**Fråga:** Fungerar funktionerna olika? Testa båda med `checkAge(20)` och `checkAge(15)`. Förklara varför det blev så.

**Tips:** Vad händer i en funktion när programmet kommer till `return`?

### Övning 1.8.3 - Minsta talet

Skriv en funktion `int min(int a, int b)` som returnerar det minsta av de två talen.

```cpp
min(2, 5)   // 2
min(3, -1)  // -1
min(1, 1)   // 1
```

### Övning 1.8.4 - Upphöjt till

Skriv en funktion `int pow(int x, int n)` som returnerar `x` upphöjt till `n`, alltså `x` multiplicerat med sig själv `n` gånger.

```cpp
pow(2, 3)  // 8, eftersom 2 * 2 * 2
pow(3, 2)  // 9, eftersom 3 * 3
pow(5, 1)  // 5
```

**Tips:** Börja med `int resultat = 1;` och använd en `for`-loop som multiplicerar `resultat` med `x` i varje varv.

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

---

## 1.10 Klasser

Börja här! Övningarna 1.10.1–1.10.6 bygger på varandra, så fortsätt i samma kod hela tiden. Titta på glassexemplet i [C++-guiden](../README.md#110-klasser) om du kör fast.

### Övning 1.10.1 - Din första klass

1. Skapa en klass `Glass` med `public:` och två egenskaper: `string smak` och `int kulor`.
2. Skapa ett objekt i `main()`: `Glass glass1;`
3. Ge objektet värden: `glass1.smak = "Choklad";` och `glass1.kulor = 2;`
4. Skriv ut smak och antal kulor med `cout`.

**Tips:** Glöm inte semikolon efter klassens avslutande `};`

### Övning 1.10.2 - Flera objekt

1. Skapa två objekt till, `glass2` och `glass3`, med andra smaker och antal kulor.
2. Skriv ut alla tre glassarna.
3. Ändra antal kulor på `glass2` och skriv ut den igen. Ändrades `glass1` också? Varför inte?

### Övning 1.10.3 - Konstruktor

1. Lägg till en konstruktor i klassen:

```cpp
Glass(string s, int k) {
    smak = s;
    kulor = k;
}
```

2. Skapa nu glassarna på en rad var: `Glass glass1("Choklad", 2);`
3. Skriv ut alla glassarna igen.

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

1. Skapa en klass `User` med egenskaperna `name` och `surname` (båda `string`).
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

## 1.11 Vektorer

Kom ihåg `#include <vector>` högst upp i filen.

### Övning 1.11.1 - Namnen i din grupp

1. Skapa en `vector<string>` med namnen på alla i din grupp.
2. Gå igenom vektorn med en `for`-loop.
3. Skriv ut varje namn med `cout`.

### Övning 1.11.2 - Kopia eller samma lista?

**Gissa först:** Vad skriver koden ut?

```cpp
vector<string> fruits = {"Apples", "Pear", "Orange"};

vector<string> shoppingCart = fruits;  // kopiera listan
shoppingCart.push_back("Banana");

cout << fruits.size() << endl;        // ?
cout << shoppingCart.size() << endl;  // ?
```

**Kontroll:** Kör koden. Varför blev det så? (I JavaScript blir svaret ett annat!)

### Övning 1.11.3 - Fem vektoroperationer

1. Skapa en vektor `styles` med `"Jazz"` och `"Blues"`.
2. Lägg till `"Rock-n-Roll"` sist.
3. Byt ut värdet i mitten mot `"Classics"`. Använd `styles.size() / 2` för att hitta mitten, så fungerar koden för alla listor med udda längd.
4. Skriv ut det första värdet och ta sedan bort det.
5. Lägg till `"Rap"` och `"Reggae"` först i listan.

Skriv ut hela listan efter varje steg. Så här ska det se ut:

```
Jazz, Blues
Jazz, Blues, Rock-n-Roll
Jazz, Classics, Rock-n-Roll
Classics, Rock-n-Roll
Rap, Reggae, Classics, Rock-n-Roll
```

**Tips:** Skriv en funktion `void skrivUt(vector<string> lista)` som skriver ut listan, så slipper du upprepa loopen.
