# JavaScript Övningar

Övningarna hör till genomgången i [JavaScript](../README.md). Läs avsnittet först och gör sedan övningarna i samma ordning.

## Instruktioner

**Filstruktur:**

1. Skapa en HTML-fil med namnet `övningar-javascript.html`
2. Skapa en JavaScript-fil för varje avsnitt: `övning1.1.js`, `övning1.2.js` och så vidare
3. Hämta rätt JavaScript-fil i HTML-filen med `<script src="övning1.1.js"></script>`

**Exempel på HTML-fil:**

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <meta charset="UTF-8" />
    <title>JavaScript Övningar</title>
  </head>
  <body>
    <h1>JavaScript Övningar</h1>

    <!-- Kommentera bort de övningar du inte arbetar med just nu -->
    <script src="övning1.1.js"></script>
    <!-- <script src="övning1.2.js"></script> -->
    <!-- <script src="övning1.3.js"></script> -->
  </body>
</html>
```

**Arbetssätt:**

- Skriv ut resultat med `console.log()` och titta i konsolen (`F12` → **Console**)
- Skriv övningens nummer som kommentar ovanför koden, t.ex. `// Övning 1.1.1`
- Kommentera bort de andra script-taggarna när du arbetar med ett avsnitt
- Ladda upp alla filer till GitHub när du är klar

## Innehåll

1. [Variabler](#11-variabler)
2. [Datatyper](#12-datatyper)
3. [Operatorer](#13-operatorer)
4. [Jämförelser](#14-jämförelser)
5. [If-satser](#15-if-satser)
6. [Loopar: while och for](#16-loopar-while-och-for)
7. [Switch-satsen](#17-switch-satsen)
8. [Funktioner](#18-funktioner)
9. [Objekt](#19-objekt)
10. [Listor (Arrays)](#110-listor-arrays)
11. [Arrow functions (pil-funktioner)](#111-arrow-functions-pil-funktioner)
12. [Array filter med arrow functions](#112-array-filter-med-arrow-functions)
13. [Asynkron JavaScript (Promises)](#113-asynkron-javascript-promises)
14. [Klasser (OOP)](#114-klasser-oop)

---

## 1.1 Variabler

Genomgång: [1.1 Variabler](../README.md#11-variabler)

### Övning 1.1.1 – Grundläggande variabler

1. Skapa 3 variabler: `name`, `age` och `hasDriverLicense`
2. Ge dem värdena `"Kalle Kula"`, `18` och `true`
3. Skriv ut alla variabler med `console.log()`

### Övning 1.1.2 – Kopiera variabler

1. Skapa två variabler: `admin` och `name`
2. Ge `name` värdet `"John"`
3. Kopiera värdet från `name` till `admin`
4. Skriv ut `admin` med `console.log()` (ska visa "John")

### Övning 1.1.3 – Variabelnamn

1. Skapa en variabel som innehåller namnet på vår planet. Tänk på att välja ett bra variabelnamn.
2. Skapa en variabel som innehåller namnet på en besökare på webbsidan. Tänk på att välja ett bra variabelnamn.

### Övning 1.1.4 – Konstanter

1. Skapa en konstant `pi` med värdet `3.14`
2. Försök ge `pi` ett nytt värde på raden under
3. Skriv ut `pi` med `console.log()`. Vad händer i konsolen, och varför?

## 1.2 Datatyper

Genomgång: [1.2 Datatyper](../README.md#12-datatyper)

### Övning 1.2.1 – Gissa datatypen

Fundera först på vilken datatyp varje värde har och skriv ner dina gissningar:

1. `undefined`
2. `0`
3. `3.14`
4. `"3.14"`
5. `true`
6. `"foo"`
7. `Math`
8. `null`
9. `5 > 4`

**Kontroll:** Skriv sedan ut typerna med `console.log(typeof värde)`, t.ex. `console.log(typeof 3.14)`. Hade du rätt?

## 1.3 Operatorer

Genomgång: [1.3 Operatorer](../README.md#13-operatorer)

### Övning 1.3.1 – Räkna med två tal

1. Skapa 2 variabler med valfria tal, t.ex. `tal1 = 5` och `tal2 = 3`
2. Skriv ut summan, skillnaden och produkten av talen med `console.log()`

### Övning 1.3.2 – ++ före och efter

Vilka värden får `a`, `b`, `c` och `d`? Gissa först!

```js
let a = 1;
let b = 1;
let c = ++a; // ?
let d = b++; // ?
```

**Kontroll:** Skriv ut alla fyra variablerna med `console.log()`.

### Övning 1.3.3 – Tilldelningsoperatorer

Vilka värden får `a` och `x`? Gissa först!

```js
let a = 2;
let x = 1 + (a *= 2);
```

**Kontroll:** Skriv ut `a` och `x` med `console.log()`.

### Övning 1.3.4 – Text och tal

Vad blir resultatet av uttrycket nedan? Gissa först!

```js
"" + 1 + 0;
```

**Kontroll:** Skriv ut det med `console.log()`. Varför blev det så?

## 1.4 Jämförelser

Genomgång: [1.4 Jämförelser](../README.md#14-jämförelser)

### Övning 1.4.1 – Jämförelseoperatorer

Blir uttrycken `true` eller `false`? Gissa först!

1. `5 > 4`
2. `"apple" > "pineapple"`
3. `"2" > "12"`

**Kontroll:** Skriv ut varje uttryck med `console.log()`, t.ex. `console.log(5 > 4)`.

## 1.5 If-satser

Genomgång: [1.5 If-satser](../README.md#15-if-satser)

### Övning 1.5.1 – Körkort

1. Skapa en variabel `age` med värdet `16`
2. Använd en if-sats för att kontrollera om `age` är större än eller lika med 18. Stämmer det: skriv ut "Du får ta körkort".
3. Lägg till en `else`-del som skriver ut "Du får inte ta körkort!"
4. Testa att ändra `age` till `18` och kör igen

### Övning 1.5.2 – Heter du Kalle?

1. Fråga efter användarens namn med `prompt()` och spara svaret i variabeln `name`
2. Använd en if-sats för att kontrollera om namnet är `"Kalle"`. Stämmer det: skriv ut "Du heter Kalle".
3. Lägg till en `else`-del som skriver ut "Du heter inte Kalle!"

### Övning 1.5.3 – Namnet JavaScript

Använd `if...else` och skriv kod som frågar: "Vad är det officiella namnet på JavaScript?"

Läs in svaret med `prompt()`. Om användaren skriver "ECMAScript" skriver du ut "Korrekt!", annars skriver du ut "Du vet inte? ECMAScript!"

![Flödesschema för övningen](../../img/if_exercise_3.png)

### Övning 1.5.4 – Positivt, negativt eller noll

Läs in ett tal med `prompt()` och skriv ut med `console.log()`:

- `1` om talet är större än noll
- `-1` om talet är mindre än noll
- `0` om talet är noll

**Tips:** `prompt()` ger tillbaka text. Gör om svaret till ett tal med `Number()`. Du kan anta att användaren alltid skriver ett tal.

### Övning 1.5.5 – Skriv om med ? :

Skriv om if-satsen nedan så att den använder villkorsoperatorn `? :` i stället. Det ska bara bli en rad för `result`.

```js
let result;
let a = 1;
let b = 2;

if (a + b < 4) {
  result = "Below";
} else {
  result = "Over";
}
```

## 1.6 Loopar: while och for

Genomgång: [1.6 Loopar: while och for](../README.md#16-loopar-while-och-for)

### Övning 1.6.1 – For-loop

Skriv en for-loop som skriver ut talen 1–10.

### Övning 1.6.2 – While-loop

Skriv en while-loop som skriver ut talen 1–10.

### Övning 1.6.3 – Vad skriver while-looparna ut?

Skriv ner vilka tal varje loop skriver ut **innan** du kör koden. Skriver båda looparna ut samma tal?

1. Med `++i`:

```js
let i = 0;
while (++i < 5) {
  console.log(i);
}
```

2. Med `i++`:

```js
let i = 0;
while (i++ < 5) {
  console.log(i);
}
```

**Kontroll:** Kör looparna en i taget och jämför med dina gissningar.

### Övning 1.6.4 – Vad skriver for-looparna ut?

Skriv ner vilka tal varje loop skriver ut **innan** du kör koden. Skriver båda looparna ut samma tal?

1. Med `i++`:

```js
for (let i = 0; i < 5; i++) {
  console.log(i);
}
```

2. Med `++i`:

```js
for (let i = 0; i < 5; ++i) {
  console.log(i);
}
```

### Övning 1.6.5 – Jämna tal

Använd en for-loop för att skriva ut de jämna talen från `2` till `10`.

**Tips:** Du kan antingen öka med 2 varje varv (`i += 2`) eller använda `%` för att testa om ett tal är jämnt.

### Övning 1.6.6 – Byt for mot while

Skriv om koden så att den använder en `while`-loop i stället. Utskriften ska bli exakt likadan.

```js
for (let i = 0; i < 3; i++) {
  console.log(`number ${i}!`);
}
```

## 1.7 Switch-satsen

Genomgång: [1.7 Switch-satsen](../README.md#17-switch-satsen)

### Övning 1.7.1 – Byt switch mot if

Skriv kod med `if...else` som gör samma sak som denna switch. Skapa först variabeln `browser` med ett valfritt värde, t.ex. `"Chrome"`.

```js
switch (browser) {
  case "Edge":
    console.log("You've got the Edge!");
    break;

  case "Chrome":
  case "Firefox":
  case "Safari":
  case "Opera":
    console.log("Okay we support these browsers too");
    break;

  default:
    console.log("We hope that this page looks ok!");
}
```

### Övning 1.7.2 – Byt if mot switch

Skriv om koden nedan med en enda `switch`-sats:

```js
let a = Number(prompt("Skriv ett tal"));

if (a === 0) {
  console.log(0);
}
if (a === 1) {
  console.log(1);
}
if (a === 2 || a === 3) {
  console.log("2,3");
}
```

## 1.8 Funktioner

Genomgång: [1.8 Funktioner](../README.md#18-funktioner)

### Övning 1.8.1 – Enkel funktion

1. Skapa en funktion `add` som tar in parametern `x` och returnerar `x + x`
2. Anropa funktionen med värdet `5` och skriv ut svaret med `console.log()`

### Övning 1.8.2 – Funktion med if-sats

Funktionen nedan returnerar `true` om `age` är högre än 18. Annars skriver den ut "Du är för ung tyvärr!".

```js
function checkAge(age) {
  if (age > 18) {
    return true;
  } else {
    console.log("Du är för ung tyvärr!");
  }
}
```

1. Fungerar funktionen annorlunda om `else`-delen tas bort, som nedan? Testa båda varianterna med `checkAge(20)` och `checkAge(15)` och förklara.

```js
function checkAge(age) {
  if (age > 18) {
    return true;
  }
  console.log("Du är för ung tyvärr!");
}
```

2. Skriv om funktionen så att den bara har **en rad** inuti: `return age > 18 ? ... : ...;`

### Övning 1.8.3 – Funktionen min(a, b)

Skriv en funktion `min(a, b)` som returnerar det minsta av de två talen `a` och `b`.

```js
console.log(min(2, 5)); // 2
console.log(min(3, -1)); // -1
console.log(min(1, 1)); // 1
```

### Övning 1.8.4 – Funktionen pow(x, n)

Skriv en funktion `pow(x, n)` som returnerar `x` upphöjt till `n`. Det betyder att `x` multipliceras med sig själv `n` gånger.

```js
console.log(pow(2, 3)); // 8  (2 * 2 * 2)
console.log(pow(3, 2)); // 9  (3 * 3)
console.log(pow(5, 1)); // 5
```

**Tips:** Använd en for-loop. Gör det utan operatorn `**`.

## 1.9 Objekt

Genomgång: [1.9 Objekt](../README.md#19-objekt)

### Övning 1.9.1 – Ett djur-objekt

1. Skapa ett objekt för ett valfritt djur med minst 3 egenskaper, t.ex. `cat` med `name`, `color` och `age`
2. Lägg till minst två metoder, t.ex. `sound()` och `sleep()`, som skriver ut något i konsolen
3. Lägg till egenskapen `owner` med värdet `"Smith"` efter att objektet har skapats
4. Skriv ut egenskaperna med `console.log()`
5. Anropa metoderna

### Övning 1.9.2 – Hello objekt

Skriv en rad kod för varje steg:

1. Skapa ett tomt objekt `user`
2. Lägg till egenskapen `name` med värdet `"John"`
3. Lägg till egenskapen `surname` med värdet `"Smith"`
4. Ändra värdet på `name` till `"Pete"`
5. Ta bort egenskapen `name` från objektet
6. Skriv ut `user` med `console.log()`

### Övning 1.9.3 – Är objektet tomt?

Skriv funktionen `isEmpty(obj)` som returnerar `true` om objektet inte har några egenskaper, annars `false`.

```js
let schedule = {};
console.log(isEmpty(schedule)); // true

schedule["8:30"] = "get up";
console.log(isEmpty(schedule)); // false
```

**Tips:** `Object.keys(obj)` ger en array med alla nycklar i objektet. Hur lång är den arrayen om objektet är tomt?

### Övning 1.9.4 – Summera lönerna

Vi har ett objekt med lönerna för ett team:

```js
let salaries = {
  John: 100,
  Ann: 160,
  Pete: 130,
};
```

Skriv kod som summerar alla löner och sparar svaret i variabeln `sum`. I exemplet ska `sum` bli `390`. Om `salaries` är ett tomt objekt ska `sum` bli `0`.

**Tips:** Loopa igenom objektet med `for (const key in salaries)`.

### Övning 1.9.5 – Dubbla alla tal

Skapa en funktion `multiplyNumeric(obj)` som multiplicerar alla egenskaper som är tal med `2`.

```js
// före anropet
let menu = {
  width: 200,
  height: 300,
  title: "My menu",
};

multiplyNumeric(menu);

// efter anropet
// menu = { width: 400, height: 600, title: "My menu" }
```

Funktionen behöver inte returnera något, den ska ändra objektet direkt.

**Tips:** Använd `typeof obj[key] === "number"` för att kontrollera om ett värde är ett tal.

## 1.10 Listor (Arrays)

Genomgång: [1.10 Listor (Arrays)](../README.md#110-listor-arrays)

### Övning 1.10.1 – Namnen i gruppen

1. Skapa en array med namnen på alla i din grupp
2. Använd en for-loop för att gå igenom arrayen
3. Skriv ut varje namn med `console.log()`

### Övning 1.10.2 – Är det en kopia?

Vad skriver koden ut? Gissa först!

```js
let fruits = ["Apples", "Pear", "Orange"];

// Skapa en "kopia"
let shoppingCart = fruits;
shoppingCart.push("Banana");

// Vad finns i fruits nu?
console.log(fruits.length); // ?
```

**Kontroll:** Kör koden och förklara resultatet. Varför blev det så?

### Övning 1.10.3 – Array-metoder

Gör stegen nedan och skriv ut arrayen efter varje steg:

1. Skapa en array `styles` med `"Jazz"` och `"Blues"`
2. Lägg till `"Rock-n-Roll"` sist i arrayen
3. Byt ut värdet i mitten mot `"Classics"`
4. Ta bort det första värdet och skriv ut det
5. Lägg till `"Rap"` och `"Reggae"` först i arrayen

Så här ska utskriften se ut efter varje steg:

```text
Jazz, Blues
Jazz, Blues, Rock-n-Roll
Jazz, Classics, Rock-n-Roll
Classics, Rock-n-Roll
Rap, Reggae, Classics, Rock-n-Roll
```

**Tips:** Mitten-indexet i en array med udda längd är `Math.floor(styles.length / 2)`. `unshift()` kan ta emot flera värden samtidigt.

### Övning 1.10.4 – Object.keys()

`Object.keys(obj)` ger en array med alla **nycklar** (namnen på egenskaperna) i ett objekt. Läs mer på [W3Schools: Object.keys()](https://www.w3schools.com/jsref/jsref_object_keys.asp).

```js
const car = {
  brand: "Volvo",
  model: "XC40",
  year: 2022,
  color: "svart",
};
```

1. Skriv ut `Object.keys(car)` med `console.log()`. Vad får du tillbaka?
2. Skriv ut hur många egenskaper bilen har med hjälp av `.length`
3. Loopa igenom nycklarna med `for...of` och skriv ut både nyckel och värde, så här:

```text
brand: Volvo
model: XC40
year: 2022
color: svart
```

**Tips:** När nyckeln ligger i en variabel använder du hakparenteser för att hämta värdet: `car[key]`. `car.key` fungerar inte här, varför?

### Övning 1.10.5 – Object.values()

`Object.values(obj)` ger en array med alla **värden** i ett objekt. Läs mer på [W3Schools: Object.values()](https://www.w3schools.com/jsref/jsref_object_values.asp).

```js
const points = {
  Anna: 12,
  Karl: 8,
  Sara: 15,
  Erik: 5,
};
```

1. Skriv ut `Object.values(points)` med `console.log()`. Vad är skillnaden mot `Object.keys(points)`?
2. Loopa igenom värdena med `for...of` och räkna ut summan av alla poäng (ska bli `40`)
3. Räkna ut medelvärdet: summan delat med antalet värden (ska bli `10`)
4. Ta reda på det högsta antalet poäng med en loop och en if-sats (ska bli `15`)

**Extra:** Använd `Object.keys()` i stället och skriv ut **vem** som har flest poäng.

## 1.11 Arrow functions (pil-funktioner)

Genomgång: [1.11 Arrow functions](../README.md#111-arrow-functions-pil-funktioner)

### Övning 1.11.1 – Funktionen max(a, b)

Skriv en arrow function `max(a, b)` som returnerar det största av de två talen `a` och `b`.

```js
console.log(max(2, 5)); // 5
console.log(max(3, -1)); // 3
console.log(max(1, 1)); // 1
```

**Tips:** Börja med `const max = (a, b) => { ... }`. Kan du sedan skriva den på en rad med `? :`?

## 1.12 Array filter med arrow functions

Genomgång: [1.12 Array filter](../README.md#112-array-filter-med-arrow-functions)

### Övning 1.12.1 – Filtrera användare efter ålder

Använd `filter()` med en arrow function för att få fram alla användare som är 18 år eller äldre.

```js
const users = [
  { name: "Anna", age: 25 },
  { name: "Karl", age: 16 },
  { name: "Sara", age: 18 },
  { name: "Erik", age: 15 },
];

const adults = users.filter(/* din arrow function här */);
console.log(adults); // Anna och Sara
```

## 1.13 Asynkron JavaScript (Promises)

Genomgång: [1.13 Asynkron JavaScript](../README.md#113-asynkron-javascript-promises). Mer om callbacks, Promises och `fetch` finns i [HTTP och APIer](../../HTTP%20och%20APIer/README.md).

### Övning 1.13.1 – Skapa ett Promise

Skapa en funktion `waitForSeconds(seconds)` som returnerar ett Promise. Promiset ska bli klart (`resolve`) efter det antal sekunder som skickas in.

```js
function waitForSeconds(seconds) {
  // Returnera ett Promise här
}

waitForSeconds(2).then(() => {
  console.log("2 sekunder har gått!");
});
```

**Tips:** Använd `new Promise()` och `setTimeout()`. Kom ihåg att `setTimeout` vill ha millisekunder.

### Övning 1.13.2 – Använd .then()

Skapa en funktion `getRandomNumber()` som returnerar ett Promise. Efter 1 sekund ska det bli klart med ett slumptal mellan 1 och 100.

Använd sedan `.then()` för att:

1. Ta emot talet
2. Skriva ut det i konsolen
3. Skriva ut om talet är större än 50 eller inte

```js
getRandomNumber().then((number) => {
  console.log("Slumptal:", number);
  if (number > 50) {
    console.log("Talet är större än 50!");
  } else {
    console.log("Talet är 50 eller mindre!");
  }
});
```

**Tips:** `Math.floor(Math.random() * 100) + 1` ger ett heltal mellan 1 och 100.

### Övning 1.13.3 – Använd async/await

Funktionen `fetchUserData(userId)` låtsas hämta en användare från en server. Den returnerar ett Promise som blir klart efter 1 sekund.

Skriv klart den `async` funktionen `displayUserInfo(userId)`. Den ska:

1. Hämta användaren med `await fetchUserData(userId)`
2. Skriva ut användarens namn och ålder
3. Fånga fel med `try/catch`

```js
function fetchUserData(userId) {
  return new Promise((resolve) => {
    setTimeout(() => {
      resolve({
        id: userId,
        name: "Anna Andersson",
        age: 25,
      });
    }, 1000);
  });
}

async function displayUserInfo(userId) {
  try {
    // Använd await här
  } catch (error) {
    console.log("Något gick fel:", error);
  }
}

displayUserInfo(1);
```

## 1.14 Klasser (OOP)

Genomgång: [1.14 Klasser (OOP)](../README.md#114-klasser-oop)

Övningarna bygger på varandra, så använd samma fil (`övning1.14.js`) och bygg vidare på koden. Titta på glassexemplet i genomgången om du kör fast.

### Övning 1.14.1 – Din första klass

1. Skapa en klass `Glass` med en `constructor(smak, kulor)`
2. Spara värdena i objektet med `this.smak = smak;` och `this.kulor = kulor;`
3. Skapa ett objekt: `const glass1 = new Glass("Choklad", 2);`
4. Skriv ut `glass1.smak` och `glass1.kulor` med `console.log()`

**Tips:** Glöm inte `new` när du skapar ett objekt från en klass.

### Övning 1.14.2 – Flera objekt

1. Skapa två objekt till, `glass2` och `glass3`, med andra smaker och antal kulor
2. Skriv ut alla tre glassarna med `console.log()`
3. Ändra antalet kulor på `glass2` (`glass2.kulor = 4;`) och skriv ut den igen. Ändrades `glass1` också? Varför inte?

### Övning 1.14.3 – Metoden beskriv()

1. Lägg till metoden `beskriv()` i klassen. Den ska skriva ut t.ex. `Choklad: 2 kulor`
2. Anropa `beskriv()` på alla tre glassarna, t.ex. `glass1.beskriv();`

**Tips:** Inuti klassen når du egenskaperna med `this`, t.ex. `this.smak`.

### Övning 1.14.4 – Metoden pris()

1. Lägg till metoden `pris()` som returnerar priset. En kula kostar 15 kr.
2. Skriv ut priset för varje glass
3. Ändra `beskriv()` så att den också visar priset: `Choklad: 2 kulor, 30 kr`

### Övning 1.14.5 – Metoden laggTillKula()

1. Lägg till metoden `laggTillKula()` som ökar `this.kulor` med 1
2. Anropa den två gånger på `glass1` och anropa sedan `beskriv()`. Vad kostar glassen nu?

### Övning 1.14.6 – Glassar i en array

1. Lägg dina tre glassar i en array: `const glassar = [glass1, glass2, glass3];`
2. Loopa igenom arrayen och anropa `beskriv()` på varje glass
3. Räkna ut vad alla glassar kostar tillsammans och skriv ut summan

### Övning 1.14.7 – Egen klass

Skapa en egen klass om något du gillar, t.ex. `Hund`, `Bil` eller `Spel`:

1. Klassen ska ha en `constructor` med minst 2 egenskaper
2. Klassen ska ha minst 1 metod som skriver ut något
3. Skapa minst 2 objekt med `new` och anropa metoden på båda
