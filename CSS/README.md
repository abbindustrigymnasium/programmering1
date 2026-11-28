# CSS

CSS står för **Cascading Style Sheets**. HTML bestämmer **vad** som finns på en webbsida.
CSS bestämmer hur det **ser ut**: färger, typsnitt, storlekar, avstånd och var saker hamnar
på skärmen. Bilden visar samma HTML-sida utan CSS (till vänster) och med CSS (till höger).

![Samma sida utan och med CSS](./CSS_Example.png)

En stor fördel med CSS är att samma CSS-fil kan styra utseendet på **många** sidor. Vill du
byta färg på alla rubriker på hela webbplatsen ändrar du på ett enda ställe.

## Innehåll

1. [CSS-syntax](#1-css-syntax)
2. [Tre sätt att lägga till CSS](#2-tre-sätt-att-lägga-till-css) – [Övning 2](Övningar/README.md#övning-2---tre-sätt-att-lägga-till-css)
3. [Selektorer](#3-selektorer) – [Övning 1](Övningar/README.md#övning-1---selektorer)
4. [Vilken regel vinner?](#4-vilken-regel-vinner)
5. [Färger](#5-färger)
6. [Bakgrunder](#6-bakgrunder)
7. [Text och typsnitt](#7-text-och-typsnitt)
8. [Länkar och hover](#8-länkar-och-hover)
9. [Box model: margin, border, padding](#9-box-model-margin-border-padding) – [Övning 3](Övningar/README.md#övning-3---box-model)
10. [Display](#10-display)
11. [Position](#11-position)
12. [Kombinatorer](#12-kombinatorer)
13. [Flexbox](#13-flexbox) – [Övning 4](Övningar/README.md#övning-4---flexbox-froggy) och [Övning 5](Övningar/README.md#övning-5---layout-med-flexbox)
14. [Responsiv design med media queries](#14-responsiv-design-med-media-queries)
15. [CSS Grid](#15-css-grid)

## 1. CSS-syntax

En CSS-regel består av en **selektor** och ett **block** med en eller flera **deklarationer**.
Selektorn väljer vilka HTML-element regeln gäller. Varje deklaration är en **egenskap** och ett
**värde** med kolon emellan, och den slutar med semikolon. Hela blocket står inom `{ }`.

```css
h1 {
  color: blue;
  font-size: 32px;
}
```

| Del | I exemplet | Betyder |
|---|---|---|
| Selektor | `h1` | Vilka element som påverkas |
| Egenskap | `color` | Vad som ska ändras |
| Värde | `blue` | Vad det ska ändras till |
| Deklaration | `color: blue;` | Egenskap + värde |

Kommentarer skrivs mellan `/*` och `*/`: `/* Det här är en kommentar */`

Läs mer: [W3Schools – CSS Syntax](https://www.w3schools.com/css/css_syntax.asp)

## 2. Tre sätt att lägga till CSS

Det finns tre sätt att koppla CSS till en HTML-sida:

- **Inline:** direkt på elementet med attributet `style`. Bra för snabba test, men blir rörigt.
- **Intern:** i en `<style>`-tagg i `<head>`. Gäller bara den sidan.
- **Extern:** i en egen fil, till exempel `style.css`, som kopplas in med `<link>`. Det är så
  man oftast gör, eftersom flera sidor kan dela på samma fil.

```html
<!-- Inline -->
<p style="color: red;">Röd text</p>

<!-- Intern (i head) -->
<style>
  p {
    color: green;
  }
</style>

<!-- Extern (i head) -->
<link rel="stylesheet" href="style.css" />
```

Filen `style.css` innehåller bara CSS, inga HTML-taggar:

```css
p {
  color: blue;
}
```

Läs mer: [W3Schools – How To Add CSS](https://www.w3schools.com/css/css_howto.asp)

**Nu kan du göra [Övning 2 – Tre sätt att lägga till CSS](Övningar/README.md#övning-2---tre-sätt-att-lägga-till-css).**

## 3. Selektorer

Selektorn bestämmer **vilka** element en regel gäller. De tre viktigaste är element-, klass- och
id-selektorn. Med kommatecken kan du ge flera selektorer samma stil.

```css
/* Alla <p> på sidan */
p {
  color: gray;
}

/* Alla element med class="viktig" */
.viktig {
  font-weight: bold;
}

/* Elementet med id="meny" */
#meny {
  background-color: black;
}

/* Både h1 och h2 */
h1,
h2 {
  font-family: Arial, sans-serif;
}
```

```html
<p class="viktig">Kom ihåg läxan!</p>
<nav id="meny">...</nav>
```

| Selektor | Skrivs | Väljer |
|---|---|---|
| Element | `p` | Alla `<p>` |
| Klass | `.viktig` | Alla element med `class="viktig"` |
| Id | `#meny` | Det enda elementet med `id="meny"` |
| Gruppering | `h1, h2` | Alla `<h1>` och alla `<h2>` |
| Alla | `*` | Alla element på sidan |

Läs mer: [W3Schools – CSS Selectors](https://www.w3schools.com/css/css_selectors.asp)

**Nu kan du göra [Övning 1 – Selektorer](Övningar/README.md#övning-1---selektorer).**

## 4. Vilken regel vinner?

Ibland säger två regler olika saker om samma element. Då gäller de här reglerna:

- **Ordningen:** om två regler är lika starka vinner den som står **sist**.
- **Specificitet:** en mer exakt selektor vinner. Id är starkare än klass, och klass är
  starkare än element.
- **Arv:** vissa egenskaper, till exempel `color` och `font-family`, ärvs från föräldern. Sätter
  du en färg på `body` får all text den färgen, om inget annat sägs.

Det är därför det heter **Cascading** (ungefär "rinnande") Style Sheets.

```css
p {
  color: black;
}
.varning {
  color: orange;
}
p {
  color: blue; /* vinner över den första p-regeln eftersom den står sist */
}
```

```html
<p class="varning">Den här texten blir orange, eftersom klass är starkare än element.</p>
```

Läs mer: [W3Schools – CSS Specificity](https://www.w3schools.com/css/css_specificity.asp)

## 5. Färger

Färger kan skrivas på flera sätt. Alla tre exemplen nedan ger samma blå färg. `color` ändrar
textens färg och `background-color` ändrar bakgrundens färg.

```css
h1 {
  color: dodgerblue; /* färgnamn */
}
h2 {
  color: #1e90ff; /* hex: röd, grön, blå i två tecken var */
}
h3 {
  color: rgb(30, 144, 255); /* rgb: röd, grön, blå från 0 till 255 */
}
p {
  background-color: rgba(30, 144, 255, 0.3); /* sista talet är genomskinlighet, 0–1 */
}
```

Tips: klicka på färgrutan bredvid ett färgvärde i VS Code eller i Chromes utvecklarverktyg
(**F12**). Då får du en färgväljare.

Läs mer: [W3Schools – CSS Colors](https://www.w3schools.com/css/css_colors.asp)

## 6. Bakgrunder

Ett element kan ha en bakgrundsfärg eller en bakgrundsbild. Med `background-size: cover`
fyller bilden hela elementet, och med `background-repeat: no-repeat` upprepas den inte.

```css
body {
  background-color: #f0f0f0;
}

header {
  background-image: url("bilder/himmel.jpg");
  background-size: cover;
  background-repeat: no-repeat;
  height: 200px;
}
```

Läs mer: [W3Schools – CSS Backgrounds](https://www.w3schools.com/css/css_background.asp)

## 7. Text och typsnitt

Med CSS kan du ändra typsnitt, storlek, tjocklek och hur texten placeras. I `font-family`
skriver du flera typsnitt. Om det första inte finns på datorn används nästa. Avsluta med
`sans-serif` eller `serif` som reserv.

```css
body {
  font-family: Arial, Helvetica, sans-serif;
  font-size: 16px;
  line-height: 1.5;
}

h1 {
  font-weight: bold;
  text-align: center;
  text-transform: uppercase;
}
```

| Egenskap | Gör | Exempel på värden |
|---|---|---|
| `font-family` | Typsnitt | `Arial, sans-serif` |
| `font-size` | Storlek | `16px`, `1.5rem` |
| `font-weight` | Tjocklek | `normal`, `bold` |
| `font-style` | Kursiv | `normal`, `italic` |
| `text-align` | Placering | `left`, `center`, `right` |
| `line-height` | Radavstånd | `1.5` |
| `text-decoration` | Linjer | `none`, `underline` |

Vill du ha fler typsnitt kan du hämta dem gratis från [Google Fonts](https://fonts.google.com).

Läs mer: [W3Schools – CSS Text](https://www.w3schools.com/css/css_text.asp) och
[W3Schools – CSS Fonts](https://www.w3schools.com/css/css_font.asp)

## 8. Länkar och hover

En **pseudoklass** väljer ett element när det är i ett visst läge. Den skrivs med kolon efter
selektorn. Den vanligaste är `:hover`, som gäller när muspekaren är över elementet. Den
fungerar på alla element, inte bara länkar.

```css
a {
  color: darkblue;
  text-decoration: none;
}

a:hover {
  color: orange;
  text-decoration: underline;
}

a:visited {
  color: purple;
}
```

| Pseudoklass | Gäller när |
|---|---|
| `:hover` | Muspekaren är över elementet |
| `:visited` | Länken har besökts |
| `:active` | Man klickar på elementet |
| `:focus` | Elementet är markerat, t.ex. ett textfält man skriver i |

Läs mer: [W3Schools – CSS Links](https://www.w3schools.com/css/css_link.asp)

## 9. Box model: margin, border, padding

Varje element på en webbsida är en **låda** (box). Lådan har fyra lager, inifrån och ut:

| Lager | Betyder |
|---|---|
| **content** | Innehållet, t.ex. texten. Storleken sätts med `width` och `height` |
| **padding** | Luft **innanför** ramen |
| **border** | Ramen runt elementet |
| **margin** | Luft **utanför** ramen, avståndet till andra element |

```css
.ruta {
  width: 300px;
  padding: 20px;
  border: 5px solid green;
  margin: 30px;
  box-sizing: border-box;
}
```

`border` skrivs med tre värden: tjocklek, stil (`solid`, `dashed`, `dotted`) och färg.

`padding` och `margin` kan skrivas på flera sätt:

```css
margin: 10px; /* alla fyra sidor */
margin: 10px 20px; /* uppe/nere 10px, vänster/höger 20px */
margin: 10px 20px 30px 40px; /* uppe, höger, nere, vänster (medurs) */
margin-top: 10px; /* bara en sida */
margin: 0 auto; /* centrerar ett block som har en bredd */
```

Normalt räknas `width` bara på innehållet, och padding och border läggs till utanför. Med
`box-sizing: border-box` räknas padding och border in i bredden. Det är oftast lättare.
`border-radius: 10px` ger rundade hörn.

Tips: tryck **F12** i Chrome och välj ett element. Längst ner under **Styles** (eller fliken
**Computed**) ser du elementets box model med alla mått.

Läs mer: [W3Schools – CSS Box Model](https://www.w3schools.com/css/css_boxmodel.asp)

**Nu kan du göra [Övning 3 – Box model](Övningar/README.md#övning-3---box-model).**

## 10. Display

Egenskapen `display` bestämmer hur ett element placeras. Du har redan sett **block** och
**inline** i [HTML-genomgången](../HTML/README.md#11-block-och-inline). Med CSS kan du ändra det.

| Värde | Betyder |
|---|---|
| `block` | Ny rad, tar hela bredden |
| `inline` | Ligger i raden, bredd och höjd går inte att ändra |
| `inline-block` | Ligger i raden, men bredd och höjd går att ändra |
| `none` | Elementet döljs helt |
| `flex` | Barnen placeras med flexbox, se [Flexbox](#13-flexbox) |

```css
/* Gör länkarna i menyn till knappar som ligger bredvid varandra */
nav a {
  display: inline-block;
  padding: 10px 20px;
  background-color: navy;
  color: white;
}

.dold {
  display: none;
}
```

Läs mer: [W3Schools – CSS Display](https://www.w3schools.com/css/css_display_visibility.asp)

## 11. Position

Med `position` kan du flytta ett element från sin vanliga plats. Sedan anger du var det ska
hamna med `top`, `right`, `bottom` och `left`. För vanlig layout ska du hellre använda
flexbox. `position` passar för saker som ska ligga ovanpå annat, till exempel en meny som
alltid syns.

| Värde | Betyder |
|---|---|
| `static` | Standard. Elementet ligger där det hamnar |
| `relative` | Flyttas en bit från sin vanliga plats |
| `absolute` | Placeras i förhållande till närmaste förälder som har `position: relative` |
| `fixed` | Ligger kvar på samma plats på skärmen när man scrollar |
| `sticky` | Följer med när man scrollar, men "fastnar" vid en viss plats |

```css
header {
  position: sticky;
  top: 0;
}

.kort {
  position: relative;
}

.kort .etikett {
  position: absolute;
  top: 10px;
  right: 10px;
}
```

Läs mer: [W3Schools – CSS Position](https://www.w3schools.com/css/css_positioning.asp)

## 12. Kombinatorer

En **kombinator** kombinerar två selektorer, så att du kan välja element utifrån var de
ligger. Den vanligaste är ett mellanslag: `nav a` betyder "alla `<a>` som ligger någonstans
inuti en `<nav>`". Då slipper du sätta en klass på varje länk.

```css
/* Alla länkar inuti nav */
nav a {
  color: white;
}

/* Bara <li> som är direkta barn till .meny */
.meny > li {
  display: inline-block;
}
```

| Kombinator | Exempel | Väljer |
|---|---|---|
| Mellanslag | `nav a` | Alla `<a>` inuti `<nav>`, hur djupt som helst |
| `>` | `ul > li` | `<li>` som ligger direkt i `<ul>` |
| `+` | `h2 + p` | Det `<p>` som kommer direkt efter ett `<h2>` |
| `~` | `h2 ~ p` | Alla `<p>` som kommer efter ett `<h2>` på samma nivå |

Läs mer: [W3Schools – CSS Combinators](https://www.w3schools.com/css/css_combinators.asp)

## 13. Flexbox

**Flexbox** är det vanligaste sättet att göra layout. Du sätter `display: flex` på en
**behållare** (container). Då placeras alla barn i behållaren bredvid varandra på en rad.
Med några få egenskaper bestämmer du sedan riktning, avstånd och hur barnen ska linjeras.

```html
<div class="behallare">
  <div class="ruta">1</div>
  <div class="ruta">2</div>
  <div class="ruta">3</div>
</div>
```

```css
.behallare {
  display: flex;
  justify-content: space-between; /* i sidled */
  align-items: center; /* i höjdled */
  gap: 10px; /* avstånd mellan rutorna */
}

.ruta {
  flex: 1; /* alla rutor delar lika på bredden */
}
```

| Egenskap (på behållaren) | Gör | Vanliga värden |
|---|---|---|
| `display` | Slår på flexbox | `flex` |
| `flex-direction` | Rad eller kolumn | `row`, `column` |
| `justify-content` | Fördelning längs raden | `flex-start`, `center`, `space-between`, `space-around` |
| `align-items` | Placering på tvären | `stretch`, `center`, `flex-start`, `flex-end` |
| `flex-wrap` | Får barnen byta rad? | `nowrap`, `wrap` |
| `gap` | Avstånd mellan barnen | `10px` |

På **barnen** använder du oftast `flex: 1` (dela lika på platsen) eller en fast bredd, till
exempel `width: 25%`.

Läs mer: [W3Schools – CSS Flexbox](https://www.w3schools.com/css/css3_flexbox.asp) och
[CSS-Tricks – A Guide to Flexbox](https://css-tricks.com/snippets/css/a-guide-to-flexbox/)

**Träna med spel:** [Flexbox Froggy](https://flexboxfroggy.com/#sv) (finns på svenska) och
[Flexbox Defense](http://www.flexboxdefense.com/).

**Nu kan du göra [Övning 4 – Flexbox Froggy](Övningar/README.md#övning-4---flexbox-froggy)
och [Övning 5 – Layout med flexbox](Övningar/README.md#övning-5---layout-med-flexbox).**

## 14. Responsiv design med media queries

En **responsiv** sida ser bra ut både på mobil och dator. Med en **media query** kan du skriva
CSS som bara gäller när skärmen har en viss storlek. Ett vanligt mönster är att lägga saker
bredvid varandra på datorn och under varandra på mobilen. Glöm inte `viewport`-raden i
`<head>` (se [HTML – Head-delen](../HTML/README.md#14-head-delen)).

```css
.behallare {
  display: flex;
}

/* Gäller bara när skärmen är 600px bred eller smalare */
@media (max-width: 600px) {
  .behallare {
    flex-direction: column;
  }
}

img {
  max-width: 100%; /* bilder blir aldrig bredare än sin förälder */
  height: auto;
}
```

Testa: tryck **F12** i Chrome och klicka på mobilikonen. Ändra bredden och se hur sidan ändras.

Läs mer: [W3Schools – CSS Media Queries](https://www.w3schools.com/css/css3_mediaqueries.asp)

## 15. CSS Grid

**Grid** är ett annat sätt att göra layout. Flexbox är bäst för saker på **en** rad eller i
**en** kolumn. Grid är bäst när du vill ha både rader och kolumner, som ett rutnät. Med
`grid-template-columns` bestämmer du kolumnerna. Enheten `fr` betyder "en del av den lediga
platsen".

```css
.galleri {
  display: grid;
  grid-template-columns: 1fr 1fr 1fr; /* tre lika breda kolumner */
  gap: 10px;
}
```

```html
<div class="galleri">
  <img src="bild1.jpg" alt="Bild 1" />
  <img src="bild2.jpg" alt="Bild 2" />
  <img src="bild3.jpg" alt="Bild 3" />
  <img src="bild4.jpg" alt="Bild 4" />
</div>
```

Den fjärde bilden hamnar automatiskt på en ny rad.

Läs mer: [W3Schools – CSS Grid](https://www.w3schools.com/css/css_grid.asp) och
spelet [Grid Garden](https://cssgridgarden.com/#sv)

---

**Övningar:** [CSS-övningar](Övningar/README.md). Vill du träna mer finns korta övningar på
[W3Schools – CSS Exercises](https://www.w3schools.com/css/css_exercises.asp).
