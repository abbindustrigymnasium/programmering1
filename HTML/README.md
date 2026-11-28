# HTML

HTML står för **HyperText Markup Language**. Det är språket som bygger upp alla webbsidor.
HTML bestämmer **vad** som finns på sidan och i vilken ordning: rubriker, text, bilder,
länkar och formulär. Hur sidan **ser ut** (färger, typsnitt, layout) bestäms senare med CSS.

HTML är inget programmeringsspråk. Det är ett **märkspråk**: du "märker" delar av texten med
taggar, till exempel "det här är en rubrik" eller "det här är en länk". Webbläsaren läser
taggarna och visar innehållet.

**Du behöver:** VS Code och Chrome. Skriv koden i VS Code, spara filen och öppna den i Chrome.
Tips: installera tillägget **Live Server** i VS Code. Då uppdateras sidan i webbläsaren
varje gång du sparar.

## Innehåll

1. [HTML-dokument](#1-html-dokument)
2. [Element och taggar](#2-element-och-taggar)
3. [Attribut](#3-attribut)
4. [Rubriker](#4-rubriker)
5. [Stycken och text](#5-stycken-och-text)
6. [Länkar](#6-länkar)
7. [Bilder](#7-bilder)
8. [Listor](#8-listor) – [Övning 1](Övningar/README.md#övning-1---en-enkel-webbsida)
9. [Tabeller](#9-tabeller)
10. [Formulär](#10-formulär) – [Övning 2](Övningar/README.md#övning-2---ett-formulär)
11. [Block och inline](#11-block-och-inline) – [Övning 3](Övningar/README.md#övning-3---block-och-inline)
12. [Class och id](#12-class-och-id)
13. [Sökvägar till filer](#13-sökvägar-till-filer)
14. [Head-delen](#14-head-delen)
15. [Layout med semantiska taggar](#15-layout-med-semantiska-taggar)
16. [Responsiv webbsida](#16-responsiv-webbsida)
17. [Ljud och video](#17-ljud-och-video)
18. [Skriv snygg HTML](#18-skriv-snygg-html)

## 1. HTML-dokument

En webbsida är en vanlig textfil som slutar på `.html`. Startsidan brukar heta `index.html`.
Alla HTML-dokument har samma grundstruktur:

- `<!DOCTYPE html>` berättar för webbläsaren att det är modern HTML (HTML5).
- `<html>` omsluter hela sidan.
- `<head>` innehåller information **om** sidan, till exempel titeln. Det syns inte på sidan.
- `<body>` innehåller allt som **syns** på sidan.

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <meta charset="UTF-8" />
    <title>Min första sida</title>
  </head>
  <body>
    <h1>Hej världen!</h1>
    <p>Det här är min första webbsida.</p>
  </body>
</html>
```

Tips: skriv `!` och tryck **Tab** i en tom `.html`-fil i VS Code. Då får du grundstrukturen direkt.
Undvik å, ä, ö och mellanslag i filnamn, till exempel `min-sida.html` i stället för `min sida.html`.

Läs mer: [W3Schools – HTML Basic](https://www.w3schools.com/html/html_basic.asp)

## 2. Element och taggar

Ett **element** består oftast av en **starttagg**, ett **innehåll** och en **sluttagg**.
Sluttaggen har ett snedstreck `/` före namnet. Vissa element saknar innehåll och sluttagg,
till exempel `<br>` (radbrytning) och `<img>` (bild). De kallas **tomma element**.

Element kan ligga inuti andra element. Då säger man att de är **nästlade**. Stäng alltid det
inre elementet först.

```html
<p>Det här är ett <strong>viktigt</strong> stycke.</p>
<br />
<!-- Det här är en kommentar. Den syns inte på sidan. -->
```

| Begrepp | Exempel | Betyder |
|---|---|---|
| Starttagg | `<p>` | Här börjar elementet |
| Sluttagg | `</p>` | Här slutar elementet |
| Element | `<p>Hej</p>` | Hela paketet: taggar + innehåll |
| Kommentar | `<!-- ... -->` | Anteckning till dig själv, syns inte |

Läs mer: [W3Schools – HTML Elements](https://www.w3schools.com/html/html_elements.asp)

## 3. Attribut

Ett **attribut** ger extra information till ett element. Attribut skrivs alltid i
**starttaggen** och har formen `namn="värde"`. Ett element kan ha flera attribut.

```html
<a href="https://www.google.com">Gå till Google</a>
<img src="katt.jpg" alt="En grå katt som sover" />
<html lang="sv">
```

| Attribut | Används till |
|---|---|
| `href` | Adressen en länk går till |
| `src` | Filen som en bild (eller video) hämtas från |
| `alt` | Text som beskriver en bild |
| `lang` | Språket på sidan |
| `class`, `id` | Namn så att CSS och JavaScript hittar elementet |

Läs mer: [W3Schools – HTML Attributes](https://www.w3schools.com/html/html_attributes.asp)

## 4. Rubriker

Det finns sex nivåer av rubriker, från `<h1>` (störst och viktigast) till `<h6>` (minst).
Använd **en** `<h1>` per sida för huvudrubriken. Använd sedan `<h2>`, `<h3>` och så vidare
i ordning, som rubriker och underrubriker i en uppsats. Välj rubriknivå efter betydelse,
inte efter storlek. Storleken kan du ändra med CSS.

```html
<h1>Recept</h1>
<h2>Pannkakor</h2>
<h3>Ingredienser</h3>
```

Läs mer: [W3Schools – HTML Headings](https://www.w3schools.com/html/html_headings.asp)

## 5. Stycken och text

Vanlig text skrivs i `<p>` (paragraph = stycke). Webbläsaren bryr sig inte om extra mellanslag
eller radbrytningar i koden. Vill du ha en ny rad använder du `<br>`, och vill du ha ett nytt
stycke gör du ett nytt `<p>`. Med `<strong>` och `<em>` kan du betona ord.

```html
<p>Det här är första stycket.</p>
<p>Det här är andra stycket.<br />Den här texten hamnar på en ny rad.</p>
<p>Det här är <strong>viktigt</strong> och det här är <em>betonat</em>.</p>
```

| Tagg | Betyder | Visas oftast som |
|---|---|---|
| `<p>` | Stycke | Text med luft över och under |
| `<br>` | Radbrytning | Ny rad |
| `<strong>` | Viktig text | **Fet** |
| `<em>` | Betonad text | *Kursiv* |
| `<hr>` | Avdelare | En vågrät linje |

Läs mer: [W3Schools – HTML Paragraphs](https://www.w3schools.com/html/html_paragraphs.asp)

## 6. Länkar

Länkar skapas med `<a>` (anchor). Attributet `href` talar om vart länken går. Texten mellan
taggarna är det man klickar på. Med `target="_blank"` öppnas länken i en ny flik.

```html
<a href="https://www.w3schools.com">W3Schools</a>
<a href="kontakt.html">Kontakta oss</a>
<a href="https://developer.mozilla.org" target="_blank">MDN (öppnas i ny flik)</a>
```

En länk till en annan webbplats har en hel adress (`https://...`). En länk till en egen sida
räcker med filnamnet, läs mer i [Sökvägar till filer](#13-sökvägar-till-filer).

Läs mer: [W3Schools – HTML Links](https://www.w3schools.com/html/html_links.asp)

## 7. Bilder

Bilder visas med `<img>`. Det är ett tomt element utan sluttagg. Attributet `src` säger var
bilden finns och `alt` beskriver bilden. `alt`-texten visas om bilden inte kan laddas och
läses upp för personer som använder skärmläsare. Med `width` kan du ändra storleken.

```html
<img src="bilder/hund.jpg" alt="En brun hund som springer på en strand" width="300" />
```

Läs mer: [W3Schools – HTML Images](https://www.w3schools.com/html/html_images.asp)

## 8. Listor

Det finns två vanliga sorters listor:

- `<ul>` (unordered list) är en **punktlista**. Ordningen spelar ingen roll.
- `<ol>` (ordered list) är en **numrerad lista**. Ordningen spelar roll.

Varje sak i listan skrivs i ett `<li>` (list item).

```html
<h2>Att handla</h2>
<ul>
  <li>Mjölk</li>
  <li>Bröd</li>
</ul>

<h2>Så gör du</h2>
<ol>
  <li>Skaffa ett GitHub-konto</li>
  <li>Installera VS Code</li>
  <li>Skapa din första fil</li>
</ol>
```

Läs mer: [W3Schools – HTML Lists](https://www.w3schools.com/html/html_lists.asp)

**Nu kan du göra [Övning 1 – En enkel webbsida](Övningar/README.md#övning-1---en-enkel-webbsida).**

## 9. Tabeller

En tabell byggs med `<table>`. Varje rad är ett `<tr>` (table row). I raderna finns celler:
`<th>` för rubrikceller och `<td>` för vanliga celler. Använd tabeller för data som passar i
rader och kolumner, till exempel ett schema. Använd dem inte för att göra layout.

```html
<table>
  <tr>
    <th>Dag</th>
    <th>Lektion</th>
  </tr>
  <tr>
    <td>Måndag</td>
    <td>Programmering</td>
  </tr>
  <tr>
    <td>Tisdag</td>
    <td>Matematik</td>
  </tr>
</table>
```

Läs mer: [W3Schools – HTML Tables](https://www.w3schools.com/html/html_tables.asp)

## 10. Formulär

Med formulär kan användaren skriva in information, till exempel i en inloggning eller en
anmälan. Allt ligger i ett `<form>`. Det vanligaste fältet är `<input>`. Attributet `type`
bestämmer vilken sorts fält det blir. `<label>` är texten som hör till fältet. Kopplingen sker
genom att `for` i `<label>` har samma värde som `id` i fältet.

```html
<form>
  <label for="namn">Namn:</label>
  <input type="text" id="namn" name="namn" />

  <label for="epost">E-post:</label>
  <input type="email" id="epost" name="epost" />

  <p>Årskurs:</p>
  <input type="radio" id="ak1" name="arskurs" value="1" />
  <label for="ak1">1</label>
  <input type="radio" id="ak2" name="arskurs" value="2" />
  <label for="ak2">2</label>

  <button type="submit">Skicka</button>
</form>
```

| Fält | Används till |
|---|---|
| `<input type="text">` | En rad text |
| `<input type="email">` | E-postadress |
| `<input type="password">` | Lösenord (visas som prickar) |
| `<input type="number">` | Ett tal |
| `<input type="date">` | Ett datum |
| `<input type="radio">` | Välj **ett** alternativ (samma `name` i gruppen) |
| `<input type="checkbox">` | Kryssa i ett eller flera alternativ |
| `<select>` + `<option>` | Rullgardinsmeny |
| `<textarea>` | Flera rader text |
| `<button>` | Knapp |

Läs mer: [W3Schools – HTML Forms](https://www.w3schools.com/html/html_forms.asp)

**Nu kan du göra [Övning 2 – Ett formulär](Övningar/README.md#övning-2---ett-formulär).**

## 11. Block och inline

Alla element är antingen **block** eller **inline**.

- Ett **blockelement** börjar alltid på en ny rad och tar upp hela bredden. Exempel: `<h1>`,
  `<p>`, `<ul>`, `<div>`.
- Ett **inline-element** ligger kvar i raden och är bara så brett som sitt innehåll.
  Exempel: `<a>`, `<strong>`, `<em>`, `<img>`, `<span>`.

`<div>` och `<span>` betyder ingenting i sig själva. De används för att gruppera saker så
att man kan ge dem stil med CSS. `<div>` är block och `<span>` är inline.

```html
<div>Jag är en div och tar hela bredden.</div>
<div>Jag hamnar på en ny rad.</div>
<p>Här är ett stycke med <span>en span</span> och <a href="#">en länk</a> i samma rad.</p>
```

Läs mer: [W3Schools – HTML Block and Inline](https://www.w3schools.com/html/html_blocks.asp)

**Nu kan du göra [Övning 3 – Block och inline](Övningar/README.md#övning-3---block-och-inline).**

## 12. Class och id

`class` och `id` är attribut som ger ett element ett namn. Namnet används av CSS och
JavaScript för att hitta elementet.

- **class** kan användas på **många** element. Ett element kan ha flera klasser, separerade
  med mellanslag.
- **id** måste vara **unikt**. Samma id får bara finnas en gång på sidan.

```html
<p class="viktig">Kom ihåg läxan!</p>
<p class="viktig rod">Prov på fredag!</p>
<div id="meny">...</div>
```

I CSS väljer du en klass med punkt (`.viktig`) och ett id med brädgård (`#meny`), se
[CSS – Selektorer](../CSS/README.md#3-selektorer).

Läs mer: [W3Schools – HTML Classes](https://www.w3schools.com/html/html_classes.asp) och
[W3Schools – HTML id](https://www.w3schools.com/html/html_id.asp)

## 13. Sökvägar till filer

En **sökväg** talar om var en fil finns, till exempel en bild eller en annan sida. En
**relativ** sökväg utgår från filen du står i. En **absolut** sökväg är en hel webbadress.
Använd relativa sökvägar för dina egna filer. Då fungerar sidan även när du flyttar mappen
eller laddar upp den på nätet.

Tänk dig den här mappen:

```text
min-webbplats/
├── index.html
├── om.html
├── bilder/
│   └── logga.png
└── sidor/
    └── kontakt.html
```

| Från | Till | Sökväg |
|---|---|---|
| `index.html` | `om.html` | `om.html` |
| `index.html` | `logga.png` | `bilder/logga.png` |
| `sidor/kontakt.html` | `index.html` | `../index.html` |
| `sidor/kontakt.html` | `logga.png` | `../bilder/logga.png` |

`../` betyder "gå upp en mapp".

```html
<img src="bilder/logga.png" alt="Vår logga" />
<a href="sidor/kontakt.html">Kontakt</a>
```

Läs mer: [W3Schools – HTML File Paths](https://www.w3schools.com/html/html_filepaths.asp)

## 14. Head-delen

Det som står i `<head>` syns inte på sidan, men är viktigt ändå. Här finns sidans titel
(texten på fliken i webbläsaren), teckenkodningen så att å, ä och ö fungerar, inställningar
för mobiler och länkar till CSS-filer.

```html
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <title>Min sida</title>
  <link rel="stylesheet" href="style.css" />
</head>
```

| Tagg | Gör |
|---|---|
| `<title>` | Texten på fliken och i sökresultat |
| `<meta charset="UTF-8">` | Gör att å, ä, ö visas rätt |
| `<meta name="viewport" ...>` | Gör att sidan fungerar på mobil |
| `<link rel="stylesheet">` | Kopplar in en CSS-fil |

Läs mer: [W3Schools – HTML Head](https://www.w3schools.com/html/html_head.asp)

## 15. Layout med semantiska taggar

De flesta webbsidor har samma delar: ett huvud överst, en meny, huvudinnehåll och en fot
längst ner. I HTML5 finns **semantiska** taggar för de delarna. Semantisk betyder att taggen
berättar vad innehållet **är**. Det gör koden lättare att läsa och hjälper sökmotorer och
skärmläsare. Var delarna hamnar på skärmen bestämmer du sedan med CSS, till exempel med
[Flexbox](../CSS/README.md#13-flexbox).

```html
<body>
  <header>
    <h1>Skolans café</h1>
    <nav>
      <a href="index.html">Hem</a>
      <a href="meny.html">Meny</a>
    </nav>
  </header>
  <main>
    <article>
      <h2>Veckans fika</h2>
      <p>Kanelbullar för 10 kr!</p>
    </article>
  </main>
  <footer>
    <p>Öppet måndag–fredag 8–15</p>
  </footer>
</body>
```

| Tagg | Används för |
|---|---|
| `<header>` | Sidans huvud, ofta logga och rubrik |
| `<nav>` | Menyn med länkar |
| `<main>` | Sidans huvudinnehåll (bara en per sida) |
| `<section>` | En del av sidan med ett eget tema |
| `<article>` | Något som står för sig självt, t.ex. ett inlägg |
| `<aside>` | Extra information vid sidan om |
| `<footer>` | Sidans fot, t.ex. kontaktuppgifter |

Läs mer: [W3Schools – HTML Layout](https://www.w3schools.com/html/html_layout.asp)

## 16. Responsiv webbsida

En **responsiv** webbsida anpassar sig efter skärmen, så att den går att använda både på
mobil och dator. Två saker i HTML hjälper till: `viewport`-raden i `<head>` (se
[Head-delen](#14-head-delen)) och att bilder inte får bli bredare än skärmen. Resten görs med
CSS, till exempel med [media queries](../CSS/README.md#14-responsiv-design-med-media-queries).

```html
<meta name="viewport" content="width=device-width, initial-scale=1.0" />

<img src="bilder/strand.jpg" alt="En sandstrand" style="max-width: 100%; height: auto;" />
```

Testa: öppna sidan i Chrome, tryck **F12** och klicka på mobilikonen. Då ser du hur sidan ser
ut på en telefon.

Läs mer: [W3Schools – HTML Responsive](https://www.w3schools.com/html/html_responsive.asp)

## 17. Ljud och video

Med `<video>` och `<audio>` kan du spela upp film och ljud direkt på sidan. Attributet
`controls` visar knappar för play, paus och volym. I `<source>` anger du filen och vilken typ
den har. Texten inuti visas bara om webbläsaren inte kan spela upp filen.

```html
<video width="400" controls>
  <source src="film.mp4" type="video/mp4" />
  Din webbläsare kan inte visa videon.
</video>

<audio controls>
  <source src="ljud.mp3" type="audio/mpeg" />
  Din webbläsare kan inte spela upp ljudet.
</audio>
```

Vill du visa en YouTube-video använder du `<iframe>`. Koden får du på YouTube under
**Dela → Bädda in**.

Läs mer: [W3Schools – HTML Video](https://www.w3schools.com/html/html5_video.asp) och
[W3Schools – HTML Audio](https://www.w3schools.com/html/html5_audio.asp)

## 18. Skriv snygg HTML

Koden blir lättare att läsa, och fel blir lättare att hitta, om du följer några enkla regler:

- Skriv taggar och attribut med **små bokstäver**.
- **Indentera**: flytta in element som ligger inuti andra element (2 mellanslag per nivå).
- Stäng alla element som ska stängas.
- Sätt alltid citattecken runt attributvärden: `class="meny"`.
- Ge alla bilder en `alt`-text.
- Använd **Format Document** i VS Code (**Shift + Alt + F**) för att snygga till koden.

```html
<!-- Svårläst -->
<UL><LI><A HREF=index.html>Hem</A></LI></UL>

<!-- Lättläst -->
<ul>
  <li><a href="index.html">Hem</a></li>
</ul>
```

Läs mer: [W3Schools – HTML Style Guide](https://www.w3schools.com/html/html5_syntax.asp)

---

**Övningar:** [HTML-övningar](Övningar/README.md)
