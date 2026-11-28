# Objektorienterad programmering

**Objektorienterad programmering** (OOP) är ett sätt att ordna sin kod. I stället för en lång rad variabler och funktioner samlar man allt som hör ihop i **objekt**. Ett objekt kan vara en bil, en spelare eller ett bankkonto. Nästan alla stora program byggs så här.

Vi skriver koden i **JavaScript**, samma språk som i resten av webbdelen. Samma tankesätt finns i C#, Java, Python och C++, som vi använder på ESP8266.

## Innehåll

1. [Vad är objektorienterad programmering?](#1-vad-är-objektorienterad-programmering)
2. [Objekt i JavaScript](#2-objekt-i-javascript)
3. [Klasser och new](#3-klasser-och-new)
4. [Konstruktorn](#4-konstruktorn)
5. [Metoder och this](#5-metoder-och-this)
6. [Arv med extends](#6-arv-med-extends)
7. [De fyra grundstenarna](#7-de-fyra-grundstenarna)
8. [Konsolapplikationer med Node.js](#8-konsolapplikationer-med-nodejs)
9. [Övningar](#9-övningar)
10. [Projekt: en egen konsolapplikation](#10-projekt-en-egen-konsolapplikation)

Presentation: [OOP.pptx](OOP.pptx).

---

## 1. Vad är objektorienterad programmering?

OOP handlar om att dela upp en del av verkligheten i objekt. Tänk dig att du ska göra ett program som simulerar en go-kartbana. Vilka saker finns där? En **bana**, några **bilar** och **personer** som kör. De blir objekten i programmet.

Varje objekt beskrivs med tre saker:

| Del | Betyder | Exempel för en bil |
|---|---|---|
| Namn | Vad det är för sorts objekt | `Bil` |
| Egenskaper | Vad objektet **har** (data) | märke, färg, hastighet |
| Metoder | Vad objektet **kan göra** (funktioner) | gasa, bromsa, visa info |

En **klass** är ritningen. Ett **objekt** är en sak som byggts från ritningen. Från en ritning för en bil kan man bygga hur många bilar som helst, och varje bil kan ha sin egen färg.

---

## 2. Objekt i JavaScript

Du har redan använt objekt i JavaScript. Ett objekt har egenskaper och kan också ha metoder:

```js
const bil = {
  marke: "Volvo",
  farg: "röd",
  hastighet: 0,
  gasa() {
    this.hastighet += 10;
  }
};

bil.gasa();
console.log(bil.hastighet); // 10
```

Det fungerar bra för en bil. Men om du behöver tio bilar måste du skriva samma kod tio gånger. Då är det bättre att skapa en **klass**.

**Läs mer:** [W3Schools – JavaScript Objects](https://www.w3schools.com/js/js_objects.asp)

---

## 3. Klasser och new

En klass skapas med ordet `class` och ett namn som börjar med stor bokstav. Sedan skapar du objekt från klassen med ordet `new`. Ett objekt som skapats från en klass kallas också en **instans**.

```js
class Bil {
  marke = "okänt";
  hastighet = 0;
}

const bil1 = new Bil();
const bil2 = new Bil();

bil1.marke = "Volvo";
bil2.marke = "Saab";

console.log(bil1.marke); // Volvo
console.log(bil2.marke); // Saab
```

`bil1` och `bil2` är två olika objekt som är byggda från samma ritning.

**Läs mer:** [W3Schools – JavaScript Classes](https://www.w3schools.com/js/js_classes.asp)

---

## 4. Konstruktorn

Det blir krångligt att sätta alla egenskaper en och en efter att objektet skapats. En **konstruktor** är en speciell metod som heter `constructor`. Den körs automatiskt när du skriver `new`, och tar emot startvärden. Med `this` menas "det här objektet".

```js
class Bil {
  constructor(marke, farg) {
    this.marke = marke;
    this.farg = farg;
    this.hastighet = 0;
  }
}

const bil1 = new Bil("Volvo", "röd");
const bil2 = new Bil("Saab", "blå");

console.log(bil1.farg); // röd
console.log(bil2.farg); // blå
```

`this.marke = marke` betyder: spara värdet som skickades in i objektets egenskap `marke`.

**Läs mer:** [MDN – constructor](https://developer.mozilla.org/en-US/docs/Web/JavaScript/Reference/Classes/constructor)

---

## 5. Metoder och this

En **metod** är en funktion som ligger i en klass. Den skrivs utan ordet `function`. Inuti metoden når du objektets egenskaper med `this`. Metoden anropar du med en punkt: `bil1.gasa()`.

```js
class Bil {
  constructor(marke, farg) {
    this.marke = marke;
    this.farg = farg;
    this.hastighet = 0;
  }

  gasa() {
    this.hastighet += 10;
  }

  bromsa() {
    this.hastighet = 0;
  }

  info() {
    return `En ${this.farg} ${this.marke} som kör i ${this.hastighet} km/h`;
  }
}

const bil1 = new Bil("Volvo", "röd");
bil1.gasa();
bil1.gasa();
console.log(bil1.info()); // En röd Volvo som kör i 20 km/h
```

Varje objekt har sin egen hastighet. Om `bil1` gasar påverkas inte `bil2`.

**Läs mer:** [MDN – Classes](https://developer.mozilla.org/en-US/docs/Web/JavaScript/Reference/Classes)

---

## 6. Arv med extends

Ibland är flera klasser nästan likadana. Då kan en klass **ärva** från en annan med `extends`. Den nya klassen får alla egenskaper och metoder från den gamla och kan lägga till egna. Den gamla klassen kallas **förälder** (parent) och den nya **barn** (child).

I barnets konstruktor måste du först anropa `super(...)`. Det kör förälderns konstruktor.

```js
class Djur {
  constructor(namn) {
    this.namn = namn;
  }

  presentera() {
    return `Jag heter ${this.namn}.`;
  }

  prata() {
    return "...";
  }
}

class Hund extends Djur {
  constructor(namn, ras) {
    super(namn); // kör konstruktorn i Djur
    this.ras = ras;
  }

  prata() {
    return "Voff!";
  }
}

class Katt extends Djur {
  prata() {
    return "Mjau!";
  }
}

const hund = new Hund("Fido", "labrador");
const katt = new Katt("Misse");

console.log(hund.presentera()); // Jag heter Fido.
console.log(hund.prata());      // Voff!
console.log(katt.prata());      // Mjau!
```

`Hund` och `Katt` har ingen egen `presentera()`, de ärver den från `Djur`. `Katt` har ingen egen konstruktor, då används förälderns automatiskt.

**Läs mer:** [W3Schools – Class Inheritance](https://www.w3schools.com/js/js_class_inheritance.asp)

---

## 7. De fyra grundstenarna

OOP brukar beskrivas med fyra grundstenar. Du har redan sett de flesta.

| Grundsten | Betyder | I JavaScript |
|---|---|---|
| Inkapsling (encapsulation) | Data och metoder som hör ihop ligger i samma klass. Viss data göms så att den bara kan ändras via metoder | Egenskaper med `#` är privata |
| Arv (inheritance) | En klass får egenskaper och metoder från en annan | `extends` och `super` |
| Polymorfism (polymorphism) | Samma metodnamn gör olika saker i olika klasser | `hund.prata()` och `katt.prata()` |
| Abstraktion (abstraction) | Man använder ett objekt utan att behöva veta hur det fungerar inuti | Man anropar `konto.taUt(100)` utan att se koden |

Exempel på inkapsling: saldot på ett bankkonto ska inte kunna ändras hur som helst. Med `#` blir egenskapen privat och kan bara ändras av klassens egna metoder.

```js
class Bankkonto {
  #saldo = 0; // privat, syns bara inne i klassen

  sattIn(belopp) {
    if (belopp > 0) {
      this.#saldo += belopp;
    }
  }

  taUt(belopp) {
    if (belopp <= this.#saldo) {
      this.#saldo -= belopp;
      return true;
    }
    return false; // för lite pengar
  }

  visaSaldo() {
    return this.#saldo;
  }
}

const konto = new Bankkonto();
konto.sattIn(500);
konto.taUt(200);
console.log(konto.visaSaldo()); // 300
// konto.#saldo = 1000000;  ger fel, saldot går inte att ändra utifrån
```

**Läs mer:** [MDN – Private elements](https://developer.mozilla.org/en-US/docs/Web/JavaScript/Reference/Classes/Private_elements)

---

## 8. Konsolapplikationer med Node.js

En **konsolapplikation** är ett program utan grafiskt gränssnitt. Det skriver text i terminalen och läser in det användaren skriver. Vi kör JavaScript utanför webbläsaren med **Node.js** (samma program som du installerade för Vue).

1. Skapa en mapp och en fil `app.js` i VS Code.
2. Öppna terminalen (**Terminal → New Terminal**).
3. Kör programmet med `node app.js`.

För att läsa in text från användaren använder vi modulen `readline`. `await rl.question(...)` väntar tills användaren skrivit något och tryckt Enter.

```js
import * as readline from "node:readline/promises";

const rl = readline.createInterface({ input: process.stdin, output: process.stdout });

const namn = await rl.question("Vad heter du? ");
console.log(`Hej ${namn}!`);

rl.close(); // avslutar inläsningen
```

Kontrollera att du har en ny version av Node.js (22 eller senare) med `node -v`. Äldre versioner klarar inte `import` och `await` direkt i en `.js`-fil. Det är vanligt att konsolappar har en `while`-loop som fortsätter tills användaren väljer att avsluta.

**Läs mer:** [Node.js – Readline](https://nodejs.org/api/readline.html)

---

## 9. Övningar

Gör övningarna i en fil `ovningar.js` och kör med `node ovningar.js`.

1. **Person:** Skapa en klass `Person` med `namn` och `alder` i konstruktorn. Lägg till en metod `halsa()` som returnerar "Hej, jag heter ... och är ... år". Skapa tre personer och skriv ut deras hälsningar.
2. **Födelsedag:** Lägg till en metod `fyllAr()` i `Person` som ökar åldern med 1. Testa den.
3. **Bil:** Skapa klassen `Bil` från avsnitt 5. Lägg till en egenskap `bransle` som börjar på 100. Varje gång man gasar ska bränslet minska med 10. Är bränslet slut ska bilen inte kunna gasa.
4. **Arv:** Skapa en klass `Elbil` som ärver från `Bil` och har en egen metod `ladda()` som sätter bränslet till 100.
5. **Polymorfism:** Skapa klasserna `Djur`, `Hund`, `Katt` och ett eget djur. Lägg alla djur i en lista och skriv ut vad de säger med en `for...of`-loop.
6. **Konsol:** Skapa ett `Bankkonto` som i avsnitt 7. Låt användaren skriva hur mycket den vill sätta in och ta ut med `readline`, och skriv ut saldot.

---

## 10. Projekt: en egen konsolapplikation

När vi har gått igenom grunderna bygger du en egen konsolapplikation i JavaScript. Du väljer själv vad den ska göra. Här är några idéer:

| Idé | Klasser du kan ha |
|---|---|
| Gissa talet | `Spel`, `Spelare` |
| Quiz | `Fraga`, `Quiz`, `Spelare` |
| Bank | `Konto`, `Sparkonto extends Konto` |
| Sten, sax, påse | `Spelare`, `Dator extends Spelare` |
| Hänga gubbe | `Ord`, `Spel` |
| Temperaturomvandlare | `Temperatur` med metoder som `tillFahrenheit()` |
| Lösenordsgenerator | `Generator` med inställningar för längd och tecken |
| Djurpark | `Djur`, `Hund extends Djur`, `Katt extends Djur` |
| Kortspelet 21 | `Kort`, `Kortlek`, `Hand` |
| Väderapp | `VaderTjanst` som hämtar väder från ett API |

### Kriterier för projektet

1. Det ska vara en konsolapplikation som körs med `node`.
2. Den ska läsa in något som användaren skriver i konsolen.
3. Den ska skriva ut information i konsolen.
4. Den ska använda objektorienterad programmering:
   - **Inkapsling:** egna klasser där data och metoder hör ihop.
   - **Arv:** minst en klass som ärver från en annan med `extends`.
   - **Polymorfism:** samma metod gör olika saker i olika klasser.
   - **Abstraktion:** resten av programmet använder objekten via deras metoder.

Börja med att tänka ut vilka objekt som finns i din app och vad de **har** och **kan göra**. Rita gärna upp klasserna på papper innan du kodar.

### Exempelapplikation

Här är en liten "Gissa talet" som använder en klass och en `while`-loop. Spara den som `gissa.js` och kör `node gissa.js`.

```js
import * as readline from "node:readline/promises";

class GissaSpel {
  #hemligt;

  constructor(max) {
    this.max = max;
    this.forsok = 0;
    this.#hemligt = Math.floor(Math.random() * max) + 1;
  }

  gissa(tal) {
    this.forsok++;
    if (tal < this.#hemligt) return "För lågt!";
    if (tal > this.#hemligt) return "För högt!";
    return "Rätt!";
  }
}

const rl = readline.createInterface({ input: process.stdin, output: process.stdout });
const spel = new GissaSpel(100);
let svar = "";

console.log(`Jag tänker på ett tal mellan 1 och ${spel.max}.`);

while (svar !== "Rätt!") {
  const text = await rl.question("Din gissning: ");
  svar = spel.gissa(Number(text));
  console.log(svar);
}

console.log(`Du klarade det på ${spel.forsok} försök!`);
rl.close();
```

Testa att bygga vidare: lägg till en klass `Spelare` som sparar namn och bästa resultat, eller en svår nivå som ärver från `GissaSpel`.
