# JavaScript

JavaScript är programmeringsspråket som gör webbsidor interaktiva. HTML bestämmer **vad** som finns på sidan, CSS bestämmer **hur det ser ut** och JavaScript bestämmer **vad som händer**, till exempel när någon klickar på en knapp. JavaScript körs direkt i webbläsaren, men används också utanför webbläsaren, till exempel för servrar (Node.js) och mobilappar.

Här lär du dig grunderna i språket. Varje avsnitt har en kort förklaring, ett kodexempel och en länk till övningarna.

## Innehåll

0. [Testmiljö](#0-testmiljö)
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

Alla övningar finns i [övningar/README.md](övningar/README.md). Presentationen [JavaScript](JavaScript.pptx) följer samma ordning.

**Bra resurser:**

- [W3Schools JavaScript](https://www.w3schools.com/js/default.asp)
- [Modern JavaScript – The Net Ninja (video)](https://www.youtube.com/playlist?list=PL4cUxeGkcC9haFPT7J25Q9GRB_ZkFrQAc)

---

## 0. Testmiljö

Du skriver JavaScript i VS Code och kör det i Chrome. Koden ligger i en egen `.js`-fil som HTML-filen hämtar med en `<script>`-tagg. Det du skriver ut med `console.log()` syns i webbläsarens **konsol**.

1. Skapa en mapp, till exempel `C:\programmering\javascript`, och öppna den i VS Code (**File → Open Folder**).
2. Skapa filerna `index.html` och `script.js`.
3. Skriv in koden nedan, spara och öppna `index.html` i Chrome (dubbelklicka på filen).
4. Tryck `F12` (eller `Ctrl+Shift+J`) och välj fliken **Console**.

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <meta charset="UTF-8" />
    <title>JavaScript-test</title>
  </head>
  <body>
    <h1>JavaScript-test</h1>
    <script src="script.js"></script>
  </body>
</html>
```

```js
// script.js
console.log("Hej från JavaScript!");
```

Ändrar du i `script.js` behöver du spara och ladda om sidan (`F5`) för att se resultatet. Vill du bara testa en rad snabbt kan du också skriva direkt i konsolen.

Läs mer: [W3Schools – JavaScript Where To](https://www.w3schools.com/js/js_whereto.asp)

---

## 1.1 Variabler

En variabel är en namngiven "låda" där du sparar ett värde. Du skapar en variabel med `let` och ger den ett värde med `=`. Om värdet aldrig ska ändras använder du `const` i stället. Ett variabelnamn får innehålla bokstäver, siffror, `$` och `_`, men får inte börja med en siffra. Skriv namn som beskriver innehållet, t.ex. `userName` i stället för `x`.

```js
let name = "Kalle Kula";
let age = 17;
age = 18; // en let-variabel får ändras

const pi = 3.14;
// pi = 3; // ger fel: en const får inte ändras

console.log(name, age, pi); // Kalle Kula 18 3.14
```

Läs mer: [W3Schools – JavaScript Variables](https://www.w3schools.com/js/js_variables.asp)

Övningar: [1.1 Variabler](övningar/README.md#11-variabler)

## 1.2 Datatyper

Varje värde i JavaScript har en **datatyp**. Typen bestämmer vad du kan göra med värdet, till exempel räkna med tal eller skriva ut text. Med `typeof` kan du ta reda på vilken typ ett värde har.

| Datatyp     | Exempel                  | Förklaring                     |
| ----------- | ------------------------ | ------------------------------ |
| `string`    | `"Hej"`, `'3.14'`        | Text, alltid inom citattecken  |
| `number`    | `42`, `3.14`             | Heltal och decimaltal          |
| `boolean`   | `true`, `false`          | Sant eller falskt              |
| `undefined` | `undefined`              | Variabeln har inget värde än   |
| `null`      | `null`                   | "Medvetet tomt" värde          |
| `object`    | `{ name: "Kalle" }`      | Flera värden samlade i ett     |

```js
console.log(typeof "Hej"); // "string"
console.log(typeof 42); // "number"
console.log(typeof true); // "boolean"
console.log(typeof undefined); // "undefined"
console.log(typeof null); // "object" (ett känt fel i språket)
```

Läs mer: [W3Schools – JavaScript Data Types](https://www.w3schools.com/js/js_datatypes.asp)

Övningar: [1.2 Datatyper](övningar/README.md#12-datatyper)

## 1.3 Operatorer

Med operatorer räknar du och ändrar värden. `%` ger resten vid division och `**` betyder "upphöjt till". `++` ökar en variabel med 1 och `+=` lägger till ett värde. Om du använder `+` med en sträng slås värdena ihop till text i stället för att adderas. Med **template literals** (backticks `` ` ``) kan du stoppa in variabler direkt i en text med `${ }`.

| Operator | Betydelse        | Exempel  | Resultat |
| -------- | ---------------- | -------- | -------- |
| `+`      | Addition         | `5 + 2`  | `7`      |
| `-`      | Subtraktion      | `5 - 2`  | `3`      |
| `*`      | Multiplikation   | `5 * 2`  | `10`     |
| `/`      | Division         | `5 / 2`  | `2.5`    |
| `%`      | Rest             | `5 % 2`  | `1`      |
| `**`     | Upphöjt till     | `5 ** 2` | `25`     |

```js
let points = 10;
points++; // points är nu 11
points += 5; // points är nu 16

console.log("1" + 2); // "12" (text + tal blir text)
console.log(`Du har ${points} poäng`); // Du har 16 poäng
```

Läs mer: [W3Schools – JavaScript Operators](https://www.w3schools.com/js/js_operators.asp)

Övningar: [1.3 Operatorer](övningar/README.md#13-operatorer)

## 1.4 Jämförelser

En jämförelse ger alltid svaret `true` eller `false`. Ett likhetstecken `=` betyder **tilldelning**, medan tre likhetstecken `===` betyder **lika med**. Använd `===` och `!==`, eftersom `==` först gör om värdena till samma typ och kan ge konstiga resultat. Strängar jämförs bokstav för bokstav, som i en ordlista.

| Operator | Betydelse                | Exempel     | Resultat |
| -------- | ------------------------ | ----------- | -------- |
| `>`      | större än                | `5 > 4`     | `true`   |
| `<`      | mindre än                | `5 < 4`     | `false`  |
| `>=`     | större än eller lika med | `5 >= 5`    | `true`   |
| `===`    | lika med (samma typ)     | `5 === "5"` | `false`  |
| `!==`    | inte lika med            | `5 !== 4`   | `true`   |

```js
const age = 18;
const isAdult = age >= 18;
console.log(isAdult); // true

console.log(5 == "5"); // true  (== gör om "5" till ett tal)
console.log(5 === "5"); // false (olika typer)
console.log("b" > "a"); // true  (b kommer efter a)
```

Läs mer: [W3Schools – JavaScript Comparisons](https://www.w3schools.com/js/js_comparisons.asp)

Övningar: [1.4 Jämförelser](övningar/README.md#14-jämförelser)

## 1.5 If-satser

Med en if-sats kör du kod bara om ett villkor är sant. `else` körs när villkoret är falskt, och med `else if` kan du testa flera villkor efter varandra. För korta val finns villkorsoperatorn `? :` som skriver samma sak på en rad. Funktionen `prompt()` låter användaren skriva in ett värde i webbläsaren. Den ger alltid tillbaka text, så använd `Number()` om du vill räkna med svaret.

```js
const age = Number(prompt("Hur gammal är du?"));

if (age >= 18) {
  console.log("Du får ta körkort");
} else if (age >= 16) {
  console.log("Du får övningsköra");
} else {
  console.log("Du får inte köra bil än");
}

// Samma typ av val med villkorsoperatorn ? :
const message = age >= 18 ? "Vuxen" : "Inte vuxen";
console.log(message);
```

Läs mer: [W3Schools – JavaScript If Else](https://www.w3schools.com/js/js_if_else.asp)

Övningar: [1.5 If-satser](övningar/README.md#15-if-satser)

## 1.6 Loopar: while och for

En loop upprepar samma kod flera gånger. En `while`-loop kör så länge villkoret är sant. En `for`-loop samlar start, villkor och steg på en rad och passar bra när du vet hur många varv loopen ska gå. Glömmer du att ändra variabeln i en while-loop blir loopen oändlig.

```js
// while-loop: skriver ut 1, 2, 3
let i = 1;
while (i <= 3) {
  console.log(i);
  i++;
}

// for-loop: start; villkor; steg
for (let j = 1; j <= 3; j++) {
  console.log(j);
}
```

`i++` ökar variabeln **efter** att värdet har använts, och `++i` ökar den **före**. Det spelar roll när ökningen står inne i ett villkor, till exempel `while (i++ < 5)`.

Läs mer: [W3Schools – For Loop](https://www.w3schools.com/js/js_loop_for.asp) och [While Loop](https://www.w3schools.com/js/js_loop_while.asp)

Övningar: [1.6 Loopar: while och for](övningar/README.md#16-loopar-while-och-for)

## 1.7 Switch-satsen

En `switch` jämför ett värde mot flera möjliga fall (`case`). Koden under det fall som matchar körs, och `break` gör att switchen avslutas. Om inget fall matchar körs `default`. Flera fall kan dela på samma kod om du skriver dem direkt efter varandra.

```js
const day = "lördag";

switch (day) {
  case "lördag":
  case "söndag":
    console.log("Helg!");
    break;
  case "fredag":
    console.log("Snart helg");
    break;
  default:
    console.log("Vardag");
}
```

Läs mer: [W3Schools – JavaScript Switch](https://www.w3schools.com/js/js_switch.asp)

Övningar: [1.7 Switch-satsen](övningar/README.md#17-switch-satsen)

## 1.8 Funktioner

En funktion är ett namngivet kodblock som du kan köra (anropa) många gånger. Värden som skickas in kallas **parametrar**. Med `return` skickar funktionen tillbaka ett svar. Variabler som skapas inuti en funktion finns bara där inne. Funktioner gör att du slipper skriva samma kod flera gånger.

```js
function add(a, b) {
  return a + b;
}

const sum = add(2, 3);
console.log(sum); // 5

function greet(name = "okänd") {
  console.log(`Hej ${name}!`);
}

greet("Anna"); // Hej Anna!
greet(); // Hej okänd! (standardvärde används)
```

Läs mer: [W3Schools – JavaScript Functions](https://www.w3schools.com/js/js_functions.asp)

Övningar: [1.8 Funktioner](övningar/README.md#18-funktioner)

## 1.9 Objekt

Ett objekt samlar flera värden som hör ihop, till exempel allt om en katt. Värdena kallas **egenskaper** och skrivs som `nyckel: värde` inom `{ }`. Du läser och ändrar en egenskap med punkt, t.ex. `cat.name`. En funktion som ligger i ett objekt kallas **metod**. `Object.keys()` ger en lista med alla nycklar, vilket är bra när du vill loopa igenom ett objekt.

```js
const cat = {
  name: "Misse",
  age: 3,
  sound() {
    console.log("Mjau!");
  },
};

console.log(cat.name); // Misse
cat.age = 4; // ändra en egenskap
cat.color = "grå"; // lägg till en egenskap
delete cat.color; // ta bort en egenskap
cat.sound(); // Mjau!

console.log(Object.keys(cat)); // ["name", "age", "sound"]

for (const key in cat) {
  console.log(key, cat[key]); // cat[key] läser egenskapen med namnet i key
}
```

Läs mer: [W3Schools – JavaScript Objects](https://www.w3schools.com/js/js_objects.asp)

Övningar: [1.9 Objekt](övningar/README.md#19-objekt)

## 1.10 Listor (Arrays)

En array är en lista med värden i en bestämd ordning. Du skapar den med `[ ]`. Varje värde har ett nummer, ett **index**, och det första indexet är `0`. `length` ger antalet värden. Med metoderna `push`/`pop` lägger du till och tar bort i slutet, och med `unshift`/`shift` i början. Om du skriver `let b = a` blir det **ingen kopia**: båda variablerna pekar på samma lista.

```js
const fruits = ["äpple", "päron"];

console.log(fruits[0]); // äpple
fruits.push("banan"); // ["äpple", "päron", "banan"]
fruits.shift(); // tar bort "äpple"
console.log(fruits.length); // 2

for (let i = 0; i < fruits.length; i++) {
  console.log(fruits[i]);
}

for (const fruit of fruits) {
  console.log(fruit); // samma sak, kortare
}
```

| Metod        | Vad den gör                           |
| ------------ | ------------------------------------- |
| `push(x)`    | Lägger till `x` sist                  |
| `pop()`      | Tar bort och returnerar sista värdet  |
| `unshift(x)` | Lägger till `x` först                 |
| `shift()`    | Tar bort och returnerar första värdet |

Läs mer: [W3Schools – JavaScript Arrays](https://www.w3schools.com/js/js_arrays.asp) och [Array Methods](https://www.w3schools.com/js/js_array_methods.asp)

Övningar: [1.10 Listor (Arrays)](övningar/README.md#110-listor-arrays)

## 1.11 Arrow functions (pil-funktioner)

En arrow function är ett kortare sätt att skriva en funktion. Du sparar den i en variabel och skriver `=>` mellan parametrarna och koden. Om funktionen bara är ett uttryck kan du skippa `{ }` och `return`, då returneras svaret automatiskt. Behöver du flera rader använder du `{ }` och `return` som vanligt.

```js
// Vanlig funktion
function add(a, b) {
  return a + b;
}

// Samma sak som arrow function
const addArrow = (a, b) => a + b;

// Med flera rader
const describe = (name, age) => {
  const text = `${name} är ${age} år`;
  return text;
};

console.log(addArrow(2, 3)); // 5
console.log(describe("Anna", 17)); // Anna är 17 år
```

Läs mer: [W3Schools – JavaScript Arrow Function](https://www.w3schools.com/js/js_arrow_function.asp)

Övningar: [1.11 Arrow functions](övningar/README.md#111-arrow-functions-pil-funktioner)

## 1.12 Array filter med arrow functions

Metoden `filter()` skapar en **ny** lista med bara de värden som klarar ett test. Du skickar in en funktion, ofta en arrow function, som körs för varje värde. Returnerar funktionen `true` följer värdet med till den nya listan. Den ursprungliga listan ändras inte.

```js
const numbers = [3, 8, 12, 5, 20];
const bigNumbers = numbers.filter((n) => n > 10);
console.log(bigNumbers); // [12, 20]

const pets = [
  { name: "Misse", type: "katt" },
  { name: "Fido", type: "hund" },
  { name: "Smulan", type: "katt" },
];
const cats = pets.filter((pet) => pet.type === "katt");
console.log(cats); // Misse och Smulan
```

Läs mer: [W3Schools – Array Iteration (filter)](https://www.w3schools.com/js/js_array_iteration.asp)

Övningar: [1.12 Array filter](övningar/README.md#112-array-filter-med-arrow-functions)

## 1.13 Asynkron JavaScript (Promises)

Vissa saker tar tid, till exempel att hämta data från internet. **Asynkron** kod betyder att JavaScript inte står och väntar, utan fortsätter med nästa rad och tar hand om svaret när det kommer. `setTimeout()` kör en funktion efter ett visst antal millisekunder. Ett **Promise** är ett "löfte" om ett värde i framtiden: du får svaret med `.then()`, eller väntar på det med `await` inuti en `async`-funktion. Fel fångar du med `.catch()` eller `try/catch`.

```js
function wait(ms) {
  return new Promise((resolve) => {
    setTimeout(() => resolve("Klart!"), ms);
  });
}

// Med .then()
wait(1000).then((result) => console.log(result));

// Med async/await
async function run() {
  try {
    const result = await wait(2000);
    console.log(result);
  } catch (error) {
    console.log("Något gick fel:", error);
  }
}

run();
console.log("Den här raden skrivs ut först!");
```

En längre genomgång av callbacks, Promises och `fetch` finns i [HTTP och APIer](../HTTP%20och%20APIer/README.md).

Läs mer: [W3Schools – JavaScript Promises](https://www.w3schools.com/js/js_promise.asp) och [Async/Await](https://www.w3schools.com/js/js_async.asp)

Övningar: [1.13 Asynkron JavaScript](övningar/README.md#113-asynkron-javascript-promises)

## 1.14 Klasser (OOP)

I objektorienterad programmering (OOP) samlar man data och funktioner som hör ihop i objekt. En **klass** är en mall, som ett recept för en glass. Med `new` skapar du ett **objekt** (en instans) från klassen. `constructor` körs automatiskt när objektet skapas och sätter startvärdena. Inuti klassen betyder `this` "just det här objektet". Funktioner i en klass kallas **metoder**.

```js
class Glass {
  constructor(smak, kulor) {
    this.smak = smak;
    this.kulor = kulor;
  }

  pris() {
    return this.kulor * 15;
  }

  beskriv() {
    console.log(`${this.smak}: ${this.kulor} kulor, ${this.pris()} kr`);
  }
}

const glass1 = new Glass("Choklad", 2);
const glass2 = new Glass("Jordgubb", 3);

glass1.beskriv(); // Choklad: 2 kulor, 30 kr
glass2.beskriv(); // Jordgubb: 3 kulor, 45 kr
```

| Begrepp   | Förklaring                                  | I exemplet               |
| --------- | ------------------------------------------- | ------------------------ |
| Klass     | Mallen som objekt skapas från               | `Glass`                  |
| Objekt    | En instans skapad med `new`                 | `glass1`, `glass2`       |
| Egenskap  | Data som objektet har                       | `smak`, `kulor`          |
| Metod     | Något objektet kan göra                     | `pris()`, `beskriv()`    |

Läs mer: [W3Schools – JavaScript Classes](https://www.w3schools.com/js/js_classes.asp)

Övningar: [1.14 Klasser (OOP)](övningar/README.md#114-klasser-oop)
