# CSS-övningar

**Så gör du:**

1. Skapa en ny HTML-fil för varje övning i den här mappen: `css-ovning1.html`, `css-ovning2.html` och så vidare.
2. Skriv CSS:en i en `<style>`-tagg i `<head>`, om inte övningen säger något annat.
3. Öppna filen i Chrome (eller med Live Server) och kontrollera resultatet. Tryck **F12** för
   att se vilken CSS som gäller för ett element.
4. När du är klar: spara, gör en commit och pusha till GitHub.

Teorin finns i [CSS-genomgången](../README.md).

---

## Övning 1 - Selektorer

**Mål:** Använda element-, klass- och id-selektorer.

1. Skapa en HTML-fil och klistra in koden nedan i `<body>`.
2. Lägg till en `<style>`-tagg i `<head>`.
3. Ge **alla** `<p>` en bakgrundsfärg med en **elementselektor** (`p { ... }`).
4. Ge alla `<h2>` samma klass, till exempel `class="underrubrik"`. Ge dem en annan
   bakgrundsfärg med en **klassselektor** (`.underrubrik { ... }`).
5. Ge `<h1>` ett id, till exempel `id="huvudrubrik"`. Ge den en tredje färg med en
   **id-selektor** (`#huvudrubrik { ... }`).
6. **Extra:** gör texten i alla `<strong>` röd och ändra typsnittet på hela sidan.

```html
<h1>Mina favoritgrönsaker</h1>

<h2>Morot</h2>
<p>
  Moroten är orange och växer under jorden. Den går att äta både <strong>rå</strong>
  och kokt.
</p>

<h2>Broccoli</h2>
<p>
  Broccoli ser ut som ett litet träd. Den innehåller mycket <strong>vitaminer</strong>
  och passar bra i en wok.
</p>

<h2>Potatis</h2>
<p>
  Potatis är en av de vanligaste maträtterna i Sverige. Den kan bli pommes frites,
  potatismos eller <em>vanlig kokt potatis</em>.
</p>
```

Teori: [Selektorer](../README.md#3-selektorer)

---

## Övning 2 - Tre sätt att lägga till CSS

**Mål:** Prova inline, intern och extern CSS.

1. Skapa tre `<div>` på sidan.
2. Ge varje `<div>` stil på ett eget sätt:
   - den första med **inline** CSS (`style="..."`)
   - den andra med **intern** CSS (en `<style>`-tagg i `<head>`)
   - den tredje med **extern** CSS (en egen fil `style.css`)
3. Alla tre ska vara **200px breda** och **200px höga**.
4. Den första ska vara **gul**, den andra **röd** och den tredje **grön**.

**Tips:** Ge den andra och tredje `<div>` en klass eller ett id så att du kan välja dem i CSS.
Den externa filen kopplar du in i `<head>` så här:

```html
<link rel="stylesheet" href="style.css" />
```

Teori: [Tre sätt att lägga till CSS](../README.md#2-tre-sätt-att-lägga-till-css)

---

## Övning 3 - Box model

**Mål:** Förstå skillnaden mellan content, padding, border och margin.

Använd koden nedan och skriv CSS för `<div>` så att den ser ut som bilden.

```html
<!DOCTYPE html>
<html lang="sv">
  <head>
    <meta charset="UTF-8" />
    <title>Box model</title>
    <style>
      /* Skriv din CSS här */
    </style>
  </head>
  <body>
    <h2>Box model</h2>
    <p>Varje element är en låda med content, padding, border och margin.</p>

    <div>
      Det här är innehållet i lådan. Lådan har 50px padding, en 15px tjock grön ram och 20px
      margin. Bakgrunden är ljusgrå så att du ser hur stor paddingen är.
    </div>
  </body>
</html>
```

**`<div>` ska ha:**

- [ ] en bredd på 300px
- [ ] ljusgrå bakgrund (`lightgray`)
- [ ] 50px padding på alla sidor
- [ ] en 15px tjock, heldragen, grön ram
- [ ] 20px margin på alla sidor

**Så här ska det se ut** (texten är på engelska i bilden):

![Box model](./box-model.png)

**Testa sedan:** tryck **F12**, markera din `<div>` och titta på box model-rutan under
**Computed**. Hur bred är lådan totalt? Lägg till `box-sizing: border-box;` och se vad som
händer med bredden.

Teori: [Box model](../README.md#9-box-model-margin-border-padding)

---

## Övning 4 - Flexbox Froggy

**Mål:** Lära dig de viktigaste flexbox-egenskaperna genom ett spel.

1. Läs avsnittet [Flexbox](../README.md#13-flexbox) i genomgången.
2. Spela [Flexbox Froggy](https://flexboxfroggy.com/#sv). Spelet finns på svenska.
3. Klara alla 24 nivåer. Du hjälper grodorna till sina näckrosblad med CSS.

**Tips:** Läs texten på varje nivå noga. Den förklarar vilken egenskap du ska använda.

---

## Övning 5 - Layout med flexbox

**Mål:** Bygga en hel sidlayout med `<div>`-element och flexbox.

Du ska bygga grunden till en riktig webbsida. Förlagan är en gammal version av ett
universitets startsida.

**Steg 1 – Titta på förlagan.** Sidan har ett huvud överst, innehåll till vänster och en
navigering till höger.

![Förlagan](./design-flexbox1.png)

**Steg 2 – Dela upp sidan i lådor.** Bilden visar hur sidan kan delas upp i `<div>`-element.

![Sidan uppdelad i div-element](./design-flexbox2.png)

**Steg 3 – Skriv HTML-koden.** Använd den här strukturen. Här ligger `content` och
`navigation` i en gemensam behållare (`wrapper`) så att de kan placeras bredvid varandra.

```html
<div id="header">Huvud</div>

<div id="wrapper">
  <div id="content">
    <div id="banner">Innehåll</div>
    <div id="parts">
      <div class="part">Del</div>
      <div class="part">Del</div>
      <div class="part">Del</div>
    </div>
  </div>
  <div id="navigation">Navigation</div>
</div>
```

**Steg 4 – Ge varje låda en bakgrundsfärg och en ram.** Då ser du var lådorna är. Utan
flexbox hamnar alla lådor under varandra, ungefär som på bilderna nedan.

![Lådorna med färg](./design-flexbox3.png)

![Lådorna med text](./design-flexbox4.png)

**Steg 5 – Använd flexbox.** Lägg `content` och `navigation` bredvid varandra och de tre
delarna bredvid varandra. Så här ska det se ut när du är klar:

![Slutresultat](./design-flexbox5.png)

**Krav:**

- [ ] `#wrapper` och `#parts` har `display: flex`
- [ ] `#content` och `#navigation` har bredd i **procent**, till exempel 75% och 25%
- [ ] De tre delarna är lika breda (`flex: 1`)
- [ ] Alla lådor har en egen bakgrundsfärg
- [ ] Det finns luft mellan lådorna (`margin`, `padding` eller `gap`)

**Tips:** Om procenten plus padding och ram blir mer än 100% hamnar navigeringen på fel
plats. Lägg till `* { box-sizing: border-box; }` överst i din CSS.

**Extra:** byt `<div id="header">` mot `<header>` och `<div id="navigation">` mot `<nav>`.
Se [Layout med semantiska taggar](../../HTML/README.md#15-layout-med-semantiska-taggar).

Teori: [Flexbox](../README.md#13-flexbox)
