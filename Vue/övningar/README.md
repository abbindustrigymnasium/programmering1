# Vue Övningar

Övningarna bygger på genomgången i [Vue/README.md](../README.md). Gör dem i ordning. Alla övningar skrivs med `<script setup>` och `ref`, som i genomgången.

## Innehåll

- [Övning 0 - Skapa ett nytt Vue-projekt med Vite](#övning-0---skapa-ett-nytt-vue-projekt-med-vite)
  - [0.1 Interpolering](#övning-01---interpolering)
  - [0.2 Attributbindning](#övning-02---attributbindning)
  - [0.3 Villkor med v-if](#övning-03---villkor-med-v-if)
  - [0.4 Loopar med v-for](#övning-04---loopar-med-v-for)
  - [0.5 Hämta ett objekt från ett API](#övning-05---hämta-ett-objekt-från-ett-api)
  - [0.6 Hämta en lista från ett API](#övning-06---hämta-en-lista-från-ett-api)
  - [0.7 Knappar och händelser](#övning-07---knappar-och-händelser)
  - [0.8 Tvåvägsbindning med v-model](#övning-08---tvåvägsbindning-med-v-model)
  - [0.9 Computed](#övning-09---computed)
  - [0.10 Classbindning](#övning-010---classbindning)
  - [0.11 Stylebindning](#övning-011---stylebindning)
- [Övning 1 - Hello From Group X](#övning-1---hello-from-group-x)
  - [1.1 Formulär](#övning-11---formulär)
  - [1.2 Flera komponenter](#övning-12---flera-komponenter)
- [Övning 2 - En komponent som visar data](#övning-2---en-komponent-som-visar-data)
  - [2.2 Hämta valfri data från ett API](#övning-22---hämta-valfri-data-från-ett-api)
- [Övning 3 - Props: förälder till barn](#övning-3---props-förälder-till-barn)
- [Övning 4 - Emit: barn till förälder](#övning-4---emit-barn-till-förälder)
- [Övning 5 - Stylebindning på rubriken](#övning-5---stylebindning-på-rubriken)
- [Övning 6 - Meddelande för favoritfärgen](#övning-6---meddelande-för-favoritfärgen)
- [Övning 7 - Dölj rubriken med v-if](#övning-7---dölj-rubriken-med-v-if)
- [Övning 8 - Classbindning och computed](#övning-8---classbindning-och-computed)

---

## Övning 0 - Skapa ett nytt Vue-projekt med Vite

1. Öppna terminalen i VS Code och skriv `npm create vue@latest`.
2. Döp projektet till `vue-ovningar`. Tryck **Enter** på frågan om features (inga tillägg) och svara **Yes** på frågan om att hoppa över exempelkoden.
3. Kör `cd vue-ovningar`, `npm install` och `npm run dev`.
4. Öppna `http://localhost:5173` i Chrome.

Minns du inte hur man gör? Läs [Skapa ett projekt med Vite](../README.md#3-skapa-ett-projekt-med-vite).

Övningarna 0.1–0.11 gör du i `src/App.vue`. Börja varje övning med en tom fil som ser ut så här:

```html
<script setup>
import { ref } from 'vue'

</script>

<template>

</template>
```

Vill du spara dina lösningar kan du kopiera `App.vue` till en ny fil innan du börjar nästa övning, t.ex. `Ovning01.vue`.

### Övning 0.1 - Interpolering

1. Skapa en variabel `message` med `ref('Hello Vue!')` och visa den i en `<h1>` med `{{ message }}`.
2. Skapa fler variabler med olika typer: ett tal, en boolean (`true`/`false`) och en lista. Visa dem också.
3. Visa `message` med bara stora bokstäver med hjälp av `toUpperCase()` inne i `{{ }}`.

### Övning 0.2 - Attributbindning

1. Skapa en variabel `link` med adressen till en valfri Youtube-video. Skapa en `<a>`-tagg vars `href` binds till `link` med `:href`. Kontrollera att länken fungerar.
2. Skapa en variabel `image` med adressen till en bild, t.ex. `https://picsum.photos/seed/vue/300`. Skapa en `<img>`-tagg vars `src` binds till `image` och visa bilden.

### Övning 0.3 - Villkor med v-if

1. Skapa en variabel `age` med en ålder som du själv bestämmer.
2. Visa texten "Du får ta körkort!" med `v-if` om `age` är 18 eller mer. Annars ska texten "Tyvärr, du får inte ta körkort!" visas med `v-else`.
3. Ändra värdet på `age` och kontrollera att rätt text visas.

### Övning 0.4 - Loopar med v-for

1. Skapa en variabel som är en lista med talen 1 till 10.
2. Använd `v-for` på en `<li>` inuti en `<ul>` för att skriva ut alla tal. Glöm inte `:key`.
3. Extra: skriv ut talet gånger två bredvid varje tal.

### Övning 0.5 - Hämta ett objekt från ett API

1. Skapa en variabel `photo` med `ref(null)`.
2. Importera `onMounted` från `'vue'`. Hämta ett foto med `fetch` och `await` och spara svaret i `photo.value`:

   <https://jsonplaceholder.typicode.com/photos/1>

   ```js
   onMounted(async () => {
     // fetch här
   })
   ```

3. Visa fotots `title` i en `<h2>` och bilden med `<img :src="photo.url">`.
4. Lägg `v-if="photo"` på en `<div>` runt innehållet, så att inget visas innan datan har kommit.

### Övning 0.6 - Hämta en lista från ett API

1. Skapa en variabel `photos` med `ref([])`.
2. Hämta tio foton i `onMounted` och spara dem i `photos.value`:

   <https://jsonplaceholder.typicode.com/photos?_limit=10>

3. Visa alla foton med `v-for`. Visa titeln och den lilla bilden (`thumbnailUrl`) för varje foto. Använd `photo.id` som `:key`.

### Övning 0.7 - Knappar och händelser

1. Skapa en variabel `name` med ditt förnamn och visa den på sidan.
2. Skapa en knapp med texten "Byt namn". Skapa en funktion `changeName()` som ändrar `name` till ditt efternamn.
3. Koppla funktionen till knappen med `@click`.

### Övning 0.8 - Tvåvägsbindning med v-model

1. Skapa två variabler: `firstName` och `lastName`.
2. Skapa två `<input>`-fält som kopplas till variablerna med `v-model`.
3. Visa för- och efternamn bredvid varandra med `{{ firstName }} {{ lastName }}`. Kontrollera att texten ändras när du skriver.

### Övning 0.9 - Computed

Fortsätt på övning 0.8.

1. Importera `computed` från `'vue'`.
2. Skapa en computed `fullName` som returnerar för- och efternamn med ett mellanslag emellan. Visa `fullName` på sidan.
3. Skapa en computed `nameLength` som returnerar hur många bokstäver `fullName` har (tips: `.length`). Visa den också.

### Övning 0.10 - Classbindning

1. Skapa en `<div>`.
2. Skapa två CSS-klasser i `<style>`: `green-background` och `red-background`. Båda ska ha samma storlek men olika färg:

   ```css
   .green-background {
     width: 200px;
     height: 200px;
     background-color: green;
   }
   ```

3. Skapa en variabel `isGreen` med värdet `true`. Använd `:class` så att diven får klassen `green-background` när `isGreen` är `true` och `red-background` när den är `false`.

   Tips: `:class="{ 'green-background': isGreen, 'red-background': !isGreen }"`

4. Skapa en knapp som byter värde på `isGreen` (`isGreen = !isGreen`). Färgen ska ändras när du klickar.

### Övning 0.11 - Stylebindning

1. Skapa en variabel `boxColor` med värdet `'orange'` och en variabel `boxSize` med värdet `100`.
2. Skapa en `<div>` och använd `:style` så att bakgrundsfärgen kommer från `boxColor` och bredd och höjd från `boxSize`:

   ```html
   <div :style="{ backgroundColor: boxColor, width: boxSize + 'px', height: boxSize + 'px' }"></div>
   ```

3. Skapa ett `<input>` med `v-model` för färgen och en knapp som gör rutan 20 px större varje gång man klickar.

---

## Övning 1 - Hello From Group X

1. Skapa en ny komponent `src/components/HelloGroup.vue`.
2. Skapa en variabel med rubriken "Hello From Group X" (byt X mot din grupp) och en lista med namnen på alla i gruppen.
3. Visa rubriken i en `<h1>` och namnen i en lista med `v-for`.
4. Importera `HelloGroup` i `App.vue` och visa den.

### Övning 1.1 - Formulär

1. Skapa fyra `<input>`-fält för adress, postnummer, stad och land.
2. Skapa fyra variabler och koppla dem till fälten med `v-model`.
3. Skapa en knapp. När man klickar ska allt som skrivits in visas med `alert()`.

### Övning 1.2 - Flera komponenter

Dela upp sidan från övning 1.1 i komponenter.

1. Skapa `src/components/PageHeader.vue` med en rubrik och en kort text om sidan.
2. Flytta formuläret från övning 1.1 till en egen komponent `src/components/AddressForm.vue`.
3. Skapa `src/components/PageFooter.vue` med t.ex. ditt namn.
4. I `App.vue`: importera de tre komponenterna och visa dem i ordningen header, formulär, footer.

---

## Övning 2 - En komponent som visar data

Skapa en komponent som visar information om ett event.

1. Skapa komponenten `src/components/EventDetails.vue`.
2. Skapa en variabel `event` med `ref()` och lägg in datat nedan.
3. Använd HTML-koden nedan och lägg till `{{ }}` så att datat visas.
4. Importera `EventDetails` i `App.vue` och visa den.

**Datat:**

```js
const event = ref({
  name: 'Smarta System 2020',
  date: '24/8/2020',
  time: '13:00',
  location: {
    address: 'Robotvägen 4',
    zipcode: '721 36',
    city: 'Västerås',
    country: 'Sverige'
  }
})
```

**HTML att börja med:**

```html
<div>
  <h1>Event:</h1>
  <div>Date:</div>
  <div>Time:</div>
  <div>Address:</div>
</div>
```

Tips: adressen når du med `event.location.address`.

**Resultat:**

> **Event: Smarta System 2020**<br>
> Date: 24/8/2020<br>
> Time: 13:00<br>
> Address: Robotvägen 4, 721 36 Västerås, Sverige

### Övning 2.2 - Hämta valfri data från ett API

Hämta data från ett gratis API med `fetch` i `onMounted` och visa den snyggt på sidan med `v-for`. Exempel på adresser som fungerar utan nyckel:

| Adress | Vad du får |
|---|---|
| <https://jsonplaceholder.typicode.com/users> | Tio användare med namn, e-post och adress |
| <https://jsonplaceholder.typicode.com/todos?_limit=20> | En att göra-lista med `title` och `completed` |
| <https://dog.ceo/api/breeds/image/random> | En slumpad hundbild i fältet `message` |

Extra: lägg till en knapp som hämtar en ny hundbild varje gång man klickar.

---

## Övning 3 - Props: förälder till barn

`EventDetails` visar ett event med en adress. Nu ska adressen visas av en egen barnkomponent.

1. Skapa `src/components/AddressInfo.vue`. Den ska ta emot en prop `location` (typ `Object`) med `defineProps`.
2. Flytta raden "Address: ..." från `EventDetails` till `AddressInfo`.
3. Importera `AddressInfo` i `EventDetails` och skicka in adressen: `<AddressInfo :location="event.location" />`.

Tips: döp inte komponenten till `Address`. `<address>` är redan en HTML-tagg.

**Resultat:** sidan ska se likadan ut som i övning 2.

---

## Övning 4 - Emit: barn till förälder

Nu ska man kunna ändra adressen från `AddressInfo`. Datan finns i `EventDetails` (föräldern), så barnet måste skicka ändringen uppåt med `emit`.

1. Lägg till fyra `<input>` och fyra knappar i `AddressInfo`, en för varje del: adress, postnummer, stad och land. Koppla varje fält till en egen variabel med `v-model`.
2. Skapa en emit i `AddressInfo`: `const emit = defineEmits(['update'])`.
3. När man klickar på en knapp ska barnet skicka vilken del som ändras och det nya värdet, t.ex. `emit('update', 'city', newCity.value)`.
4. I `EventDetails`: lyssna med `<AddressInfo :location="event.location" @update="updateLocation" />` och skapa funktionen:

   ```js
   function updateLocation(field, value) {
     event.value.location[field] = value
   }
   ```

**Resultat:**

![Adressen uppdateras från barnkomponenten](./SmartaSystemExercise4.PNG)

---

## Övning 5 - Stylebindning på rubriken

1. Lägg till ett `<input>` bredvid rubriken i `EventDetails`.
2. Koppla fältet till en ny variabel `titleColor` med `v-model`.
3. Använd `:style` så att rubrikens färg blir den färg man skriver in, t.ex. `green` eller `red`.

**Resultat:**

![Rubriken blir grön](./style-binding.PNG)

---

## Övning 6 - Meddelande för favoritfärgen

1. Skapa en computed `isFavorite` som är `true` när `titleColor` är din favoritfärg, t.ex. `'green'`.
2. Visa texten "Jippy, min favoritfärg!" med `v-if="isFavorite"` under rubriken.
3. Skriv olika färger och kontrollera att texten bara syns för din favoritfärg.

---

## Övning 7 - Dölj rubriken med v-if

1. Använd `v-if` på rubriken så att den inte syns när färgen är `brown`.

**Resultat:**

![Rubriken syns inte när färgen är brown](./v-if-brown.PNG)

---

## Övning 8 - Classbindning och computed

1. Skapa en computed `isBrown` som är `true` när `titleColor` är `brown`.
2. Skapa en CSS-klass `brown-text` i `<style>` med `color: brown;`.
3. Använd `:class="{ 'brown-text': isBrown }"` på den yttersta `<div>`:en så att all text blir brun när man skriver `brown`.
4. Använd gärna `isBrown` i `v-if` från övning 7 också.

**Resultat:**

![All text blir brun](./isBrown.PNG)

---

## Vill du ha mer?

- Gör färdigt alla steg i [Vue Tutorial](https://vuejs.org/tutorial/#step-1).
- Bygg en egen liten app: en att göra-lista, en quiz eller en räknare för poäng i en match.
