# DOM (Document Object Model)

Med HTML bygger du en sida och med CSS gör du den snygg. Men sidan står still, inget händer när man klickar. Med **DOM** kan JavaScript läsa och ändra sidan medan den visas. Det är så knappar, menyer, formulär och listor blir interaktiva.

Allt i det här avsnittet bygger på samma tre steg:

1. **Hitta** ett element på sidan
2. **Lyssna** på något som händer, t.ex. ett klick
3. **Ändra** något, t.ex. text, färg eller en lista

## Innehåll

1. [Vad är DOM?](#1-vad-är-dom)
2. [Koppla JavaScript till HTML](#2-koppla-javascript-till-html)
3. [Hitta element](#3-hitta-element)
4. [Ändra text och innehåll](#4-ändra-text-och-innehåll)
5. [Ändra utseende](#5-ändra-utseende)
6. [Attribut](#6-attribut)
7. [Händelser (events)](#7-händelser-events)
8. [Läsa av formulärfält](#8-läsa-av-formulärfält)
9. [Skapa och ta bort element](#9-skapa-och-ta-bort-element)

---

## 1. Vad är DOM?

När webbläsaren läser din HTML-fil bygger den ett **träd** av objekt i minnet. Det trädet kallas DOM. Varje del i trädet kallas en **nod**, t.ex. ett element som `<h1>` eller texten inuti det. Noderna har släktskap: ett element som ligger inuti ett annat är dess **barn** (child), och det yttre elementet är **förälder** (parent).

```html
<html>
  <head>
    <title>Min sida</title>
  </head>
  <body>
    <h1>Välkommen</h1>
    <p>Hej <a href="#">länk</a></p>
  </body>
</html>
```

Trädet för koden ovan ser ut ungefär så här:

```
document
└── html
    ├── head
    │   └── title
    └── body
        ├── h1
        └── p
            └── a
```

JavaScript når hela trädet via objektet `document`. När du ändrar i DOM ändras sidan direkt, utan att den laddas om. HTML-filen på datorn ändras inte.

**Läs mer:** [W3Schools – JavaScript HTML DOM](https://www.w3schools.com/js/js_htmldom.asp)

---

## 2. Koppla JavaScript till HTML

Lägg din JavaScript-kod i en egen fil, t.ex. `script.js`, och länka in den med `<script>`. Lägg `<script>`-taggen **sist i `<body>`**. Då har webbläsaren redan byggt alla element när koden körs, och koden hittar dem.

**index.html**

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <meta charset="UTF-8" />
    <title>DOM-övning</title>
  </head>
  <body>
    <h1 id="rubrik">Välkommen</h1>
    <button id="knapp">Klicka här</button>

    <script src="script.js"></script>
  </body>
</html>
```

**script.js**

```js
const knapp = document.querySelector("#knapp");
const rubrik = document.querySelector("#rubrik");

knapp.addEventListener("click", () => {
  rubrik.textContent = "Du klickade på knappen!";
});
```

Ett annat sätt är att lägga `<script src="script.js" defer></script>` i `<head>`. Ordet `defer` betyder att koden väntar tills hela sidan är inläst. Båda sätten fungerar. Välj ett och håll dig till det.

Om koden ligger i `<head>` **utan** `defer` körs den innan elementen finns. Då får du `null` när du letar efter dem, och felet `Cannot read properties of null`.

**Läs mer:** [W3Schools – JavaScript Where To](https://www.w3schools.com/js/js_whereto.asp)

---

## 3. Hitta element

Innan du kan ändra ett element måste du hitta det. Det gör du med `document.querySelector()`. Den tar en **CSS-selector**, alltså samma sak som du skriver i CSS: `#id`, `.klass` eller ett taggnamn. Du får tillbaka det **första** elementet som passar.

```js
const rubrik = document.querySelector("h1"); // första <h1>
const meny = document.querySelector("#meny"); // elementet med id="meny"
const kort = document.querySelector(".kort"); // första elementet med class="kort"
const lank = document.querySelector("nav a"); // första <a> inuti <nav>
```

Vill du ha **alla** element som passar använder du `querySelectorAll()`. Du får en lista som du kan loopa igenom med `forEach`.

```js
const punkter = document.querySelectorAll("li");

console.log(punkter.length); // hur många <li> det finns

punkter.forEach((punkt) => {
  console.log(punkt.textContent);
});
```

| Selector | Hittar | Exempel |
|----------|--------|---------|
| `"p"` | element med taggnamnet `p` | `querySelector("p")` |
| `"#namn"` | elementet med `id="namn"` | `querySelector("#namn")` |
| `".fel"` | element med `class="fel"` | `querySelectorAll(".fel")` |
| `"ul li"` | `<li>` som ligger inuti en `<ul>` | `querySelectorAll("ul li")` |
| `"[data-farg]"` | element som har attributet `data-farg` | `querySelector("[data-farg]")` |

Hittar `querySelector()` inget element får du `null`. Kontrollera då att du har stavat rätt och inte glömt `#` eller `.`.

Du kommer också att se äldre metoder som `document.getElementById("namn")`. Den gör samma sak som `querySelector("#namn")`. I den här kursen använder vi `querySelector()` eftersom den fungerar med alla CSS-selectors.

**Läs mer:** [MDN – querySelector()](https://developer.mozilla.org/en-US/docs/Web/API/Document/querySelector)

---

## 4. Ändra text och innehåll

Med `textContent` läser eller ändrar du texten i ett element. Med `innerHTML` kan du också skriva HTML-taggar, som webbläsaren sedan ritar upp.

```html
<h1 id="rubrik">Gammal rubrik</h1>
<div id="ruta"></div>
```

```js
const rubrik = document.querySelector("#rubrik");
console.log(rubrik.textContent); // Gammal rubrik
rubrik.textContent = "Ny rubrik";

const ruta = document.querySelector("#ruta");
ruta.innerHTML = "<p>Hej <strong>alla</strong>!</p>";
```

| Egenskap | Används till |
|----------|--------------|
| `textContent` | Bara text. Taggar visas som vanlig text. |
| `innerHTML` | Text **med** HTML-taggar. |

**Tumregel:** Använd `textContent` när du visar något som användaren har skrivit. Då kan ingen lura in egen HTML på sidan.

**Läs mer:** [W3Schools – DOM HTML](https://www.w3schools.com/js/js_htmldom_html.asp)

---

## 5. Ändra utseende

Du kan ändra CSS direkt med `style`. CSS-egenskaper med bindestreck skrivs i **camelCase** i JavaScript: `background-color` blir `backgroundColor` och `font-size` blir `fontSize`.

```js
const ruta = document.querySelector("#ruta");
ruta.style.backgroundColor = "orange";
ruta.style.fontSize = "24px";
```

Ofta är det bättre att lägga stilen i en CSS-klass och låta JavaScript sätta på eller ta bort klassen. Då ligger allt utseende kvar i CSS. Det gör du med `classList`.

```css
.dold {
  display: none;
}
```

```js
const text = document.querySelector("#text");

text.classList.add("dold"); // lägg till klassen
text.classList.remove("dold"); // ta bort klassen
text.classList.toggle("dold"); // lägg till om den saknas, annars ta bort
console.log(text.classList.contains("dold")); // true eller false
```

**Läs mer:** [W3Schools – DOM CSS](https://www.w3schools.com/js/js_htmldom_css.asp)

---

## 6. Attribut

Attribut är det som står inuti starttaggen, t.ex. `href`, `src` och `id`. Med `getAttribute()` läser du ett attribut och med `setAttribute()` ändrar du det.

```html
<img id="lampa" src="lampa-av.png" alt="Lampa" />
<a href="https://www.w3schools.com">W3Schools</a>
```

```js
const lampa = document.querySelector("#lampa");
console.log(lampa.getAttribute("src")); // lampa-av.png
lampa.setAttribute("src", "lampa-pa.png"); // byt bild

const lank = document.querySelector("a");
lank.setAttribute("target", "_blank"); // öppna i ny flik
```

Du kan hitta på egna attribut om de börjar med `data-`. De kallas **data-attribut** och används för att spara extra information på ett element.

```html
<div id="sensor" data-rum="Labbet">21.5 °C</div>
```

```js
const sensor = document.querySelector("#sensor");
console.log(sensor.getAttribute("data-rum")); // Labbet
```

**Läs mer:** [MDN – Använda data-attribut](https://developer.mozilla.org/en-US/docs/Web/HTML/How_to/Use_data_attributes)

---

## 7. Händelser (events)

En **händelse** (event) är något som händer på sidan, t.ex. att någon klickar, skriver eller skickar ett formulär. Med `addEventListener()` säger du: "När den här händelsen händer, kör den här funktionen."

```js
const knapp = document.querySelector("#knapp");

knapp.addEventListener("click", () => {
  console.log("Någon klickade!");
});
```

Du kan också ge funktionen ett namn och skicka in namnet. Skriv det **utan** parenteser. Med parenteser körs funktionen direkt i stället för vid klicket.

```js
function sagHej() {
  console.log("Hej!");
}

knapp.addEventListener("click", sagHej); // rätt
// knapp.addEventListener("click", sagHej()); // fel: körs direkt
```

| Händelse | Händer när |
|----------|------------|
| `click` | någon klickar på elementet |
| `input` | någon skriver i ett fält eller drar i ett reglage |
| `change` | ett fält har ändrats och lämnats, t.ex. en rullgardinsmeny |
| `submit` | ett formulär skickas |
| `mouseover` | musen förs över elementet |
| `keydown` | någon trycker ned en tangent |

Funktionen får ett **event-objekt** som första parameter. I det finns t.ex. `event.target`, alltså elementet som händelsen gällde.

```js
knapp.addEventListener("click", (event) => {
  console.log(event.target.textContent); // texten på knappen
});
```

I äldre kod ser du ofta `onclick="minFunktion()"` direkt i HTML. Det fungerar, men blandar ihop HTML och JavaScript. Vi använder `addEventListener()`. I [Övning 5](Övningar/README.md#övning-5---tre-sätt-att-koppla-en-knapp-till-en-funktion) jämför du de olika sätten.

**Läs mer:** [W3Schools – DOM EventListener](https://www.w3schools.com/js/js_htmldom_eventlistener.asp)

---

## 8. Läsa av formulärfält

Det användaren skriver i ett fält hittar du i `.value`. Läs alltid av värdet **inuti** händelsefunktionen. Läser du det när sidan laddas är fältet fortfarande tomt.

```html
<input type="text" id="namn" />
<input type="number" id="alder" />
<label><input type="checkbox" id="nyhetsbrev" /> Nyhetsbrev</label>
<button id="visa">Visa</button>
<p id="svar"></p>
```

```js
const knapp = document.querySelector("#visa");

knapp.addEventListener("click", () => {
  const namn = document.querySelector("#namn").value;
  const alder = Number(document.querySelector("#alder").value);
  const nyhetsbrev = document.querySelector("#nyhetsbrev").checked;

  document.querySelector("#svar").textContent =
    `${namn} blir ${alder + 1} år nästa år. Nyhetsbrev: ${nyhetsbrev}`;
});
```

| Fält | Så läser du av det |
|------|--------------------|
| Text, e-post, textarea, datum, färg | `.value` (alltid en sträng) |
| Nummer | `Number(falt.value)`, annars blir `"17" + 1` till `"171"` |
| Rullgardinsmeny (`<select>`) | `.value` ger det valda alternativets `value` |
| Kryssruta (checkbox) | `.checked` ger `true` eller `false` |
| Radioknappar | `document.querySelector('input[name="niva"]:checked')` ger den valda, eller `null` |

### Formulär och submit

När ett `<form>` skickas laddar webbläsaren om sidan. Vill du ta hand om formuläret själv med JavaScript stoppar du det med `event.preventDefault()`.

```js
const formular = document.querySelector("#formular");

formular.addEventListener("submit", (event) => {
  event.preventDefault(); // ladda inte om sidan
  const namn = document.querySelector("#namn").value;
  console.log("Namn:", namn);
});
```

**Läs mer:** [W3Schools – JavaScript Forms](https://www.w3schools.com/js/js_validation.asp)

---

## 9. Skapa och ta bort element

Du kan bygga nya element med JavaScript. Först skapar du elementet med `document.createElement()`. Sedan fyller du det med text och klasser. Till sist lägger du in det på sidan med `append()`. Innan dess syns det inte.

```html
<ul id="lista"></ul>
```

```js
const lista = document.querySelector("#lista");

const punkt = document.createElement("li"); // 1. skapa
punkt.textContent = "Köp mjölk"; // 2. fyll med text
punkt.classList.add("uppgift");
lista.append(punkt); // 3. lägg in sist i listan
```

Med `remove()` tar du bort ett element från sidan.

```js
punkt.remove();
```

Varje element känner till sin förälder via `parentElement` och sina barn via `children`. Det är bra när t.ex. en ta bort-knapp ska ta bort raden den ligger i.

```js
const taBort = document.createElement("button");
taBort.textContent = "Ta bort";
punkt.append(taBort);

taBort.addEventListener("click", () => {
  taBort.parentElement.remove(); // tar bort hela <li>
});
```

Du kommer också att se `appendChild()` och `removeChild()` i äldre kod. De gör nästan samma sak som `append()` och `remove()`.

**Läs mer:** [W3Schools – DOM Elements (Nodes)](https://www.w3schools.com/js/js_htmldom_nodes.asp)

---

## Övningar

- [DOM Övningar](Övningar/README.md)
