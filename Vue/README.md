# Vue

Med DOM kan du ändra en sida med JavaScript, men koden blir snabbt lång: hitta elementet, lyssna på klicket, ändra texten. **Vue** är ett JavaScript-ramverk som gör det jobbet åt dig. Du skriver vilken data som ska visas, och Vue ser till att sidan uppdateras när datan ändras.

I kursen använder vi **Vue 3**, verktyget **Vite** för att skapa projekt och skrivsättet **Composition API med `<script setup>`**.

## Innehåll

1. [Vad är Vue?](#1-vad-är-vue)
2. [Testa Vue i webbläsaren](#2-testa-vue-i-webbläsaren)
3. [Skapa ett projekt med Vite](#3-skapa-ett-projekt-med-vite)
4. [En .vue-fil och mappstrukturen](#4-en-vue-fil-och-mappstrukturen)
5. [Reaktiva variabler med ref](#5-reaktiva-variabler-med-ref)
6. [Attributbindning med v-bind](#6-attributbindning-med-v-bind)
7. [Händelser med v-on](#7-händelser-med-v-on)
8. [Tvåvägsbindning med v-model](#8-tvåvägsbindning-med-v-model)
9. [Villkor med v-if](#9-villkor-med-v-if)
10. [Listor med v-for](#10-listor-med-v-for)
11. [Beräknade värden med computed](#11-beräknade-värden-med-computed)
12. [Class- och stylebindning](#12-class--och-stylebindning)
13. [Hämta data från ett API](#13-hämta-data-från-ett-api)
14. [Komponenter](#14-komponenter)
15. [Props: från förälder till barn](#15-props-från-förälder-till-barn)
16. [Emit: från barn till förälder](#16-emit-från-barn-till-förälder)
17. [Vue Router: flera sidor](#17-vue-router-flera-sidor)
18. [Fusklapp och resurser](#18-fusklapp-och-resurser)

Presentationer: [Vue.pptx](Vue.pptx) och [Vue-Router.pptx](Vue-Router.pptx).

---

## 1. Vad är Vue?

Vue är ett gratis ramverk för att bygga användargränssnitt, alltså det användaren ser och klickar på. Det skapades av Evan You och används av många företag. En sida i Vue byggs av **komponenter**, små byggklossar som var och en har sin egen HTML, JavaScript och CSS. Tänk på dem som legobitar.

Det viktigaste med Vue är att det är **reaktivt**. Det betyder att sidan uppdateras automatiskt när en variabel ändras. Du behöver inte skriva `document.querySelector` eller `textContent` själv.

| Begrepp | Betyder |
|---|---|
| Ramverk | Färdig kod och regler som hjälper dig bygga appar snabbare |
| Komponent | En egen del av sidan, t.ex. en meny eller ett kort, i en `.vue`-fil |
| Reaktiv | Sidan uppdateras själv när datan ändras |
| Direktiv | Ett speciellt attribut som börjar med `v-`, t.ex. `v-if` och `v-for` |
| SPA | Single Page Application: en app där man byter "sida" utan att webbläsaren laddar om |

**Läs mer:** [Vue – Introduction](https://vuejs.org/guide/introduction.html)

---

## 2. Testa Vue i webbläsaren

Vue har en egen övningsmiljö där du kan skriva Vue direkt i webbläsaren, utan att installera något. Börja där. Gör stegen och lös uppgifterna i varje steg.

- [Vue Tutorial](https://vuejs.org/tutorial/#step-1)

<img src="./images/vue-hands-on.png" alt="Vue-tutorialen med inställningar och kodfönster">

1. Välj **Composition** och **SFC** längst upp till vänster. Det är samma skrivsätt som vi använder i kursen.
2. Här väljer du steg. Gör alla steg i ordning.
3. Här skriver du din kod.
4. Här ser du resultatet.

Steg 10 (Watchers) och 14 (Slots) behöver du inte kunna i den här kursen, men läs gärna igenom dem.

---

## 3. Skapa ett projekt med Vite

När du ska bygga en riktig app skapar du ett projekt på din dator. Vi använder **Vite** (uttalas "vit"), ett snabbt verktyg som startar en utvecklingsserver och uppdaterar sidan direkt när du sparar.

Du behöver **Node.js**. Ladda ner LTS-versionen från [nodejs.org](https://nodejs.org/en/download) och installera. I VS Code installerar du också tillägget **Vue (Official)**.

Öppna terminalen i VS Code (**Terminal → New Terminal**), gå till mappen där du vill ha dina projekt och skriv:

```bash
npm create vue@latest
```

Programmet ställer några frågor:

| Fråga | Svara |
|---|---|
| Project name | Namnet på din app, t.ex. `min-vue-app` (små bokstäver, inga mellanslag) |
| Select features to include | Tryck bara **Enter** (inga tillägg). Vill du ha Vue Router: markera **Router** med mellanslag och tryck Enter |
| Skip all example code? | **Yes** om du vill ha ett tomt projekt, **No** om du vill se exempel |

Starta sedan projektet:

```bash
cd min-vue-app
npm install
npm run dev
```

Öppna adressen som visas, oftast `http://localhost:5173`, i Chrome. Låt terminalen vara öppen medan du jobbar. Stäng servern med **Ctrl + C**.

**Läs mer:** [Vue – Quick Start](https://vuejs.org/guide/quick-start.html)

---

## 4. En .vue-fil och mappstrukturen

En komponent är en fil som slutar på `.vue`. Den har tre delar: `<script setup>` för JavaScript, `<template>` för HTML och `<style>` för CSS. Ordet `scoped` betyder att CSS:en bara gäller den här komponenten.

```html
<script setup>
const message = 'Hej Vue!'
</script>

<template>
  <h1>{{ message }}</h1>
</template>

<style scoped>
h1 {
  color: green;
}
</style>
```

De viktigaste filerna och mapparna i ett Vite-projekt:

| Fil/mapp | Vad den innehåller |
|---|---|
| `src/App.vue` | Huvudkomponenten. Här börjar du skriva kod |
| `src/components/` | Dina egna komponenter |
| `src/main.js` | Startar appen. Behöver sällan ändras |
| `src/assets/` | Bilder och CSS-filer |
| `index.html` | Den enda HTML-filen. Vue lägger appen i `<div id="app">` |
| `package.json` | Lista över paket som projektet använder |
| `node_modules/` | Installerade paket. Ändra aldrig här |

I exempelprojektet finns färdig CSS i `src/main.js` (`import './assets/main.css'`). Ta bort den raden om du vill börja med en helt tom stil.

**Läs mer:** [Vue – Single-File Components](https://vuejs.org/guide/scaling-up/sfc.html)

---

## 5. Reaktiva variabler med ref

En vanlig variabel ändrar inte sidan när du ändrar den. För att Vue ska hålla koll på en variabel skapar du den med `ref()`. Du visar värdet i HTML med dubbla måsvingar `{{ }}`, det kallas **interpolering**.

I `<script setup>` läser och ändrar du värdet med `.value`. I `<template>` skriver du bara namnet, Vue lägger till `.value` åt dig.

```html
<script setup>
import { ref } from 'vue'

const name = ref('Anna')
const age = ref(16)

name.value = 'Kalle' // i script används .value
</script>

<template>
  <p>Jag heter {{ name }} och är {{ age }} år.</p>
  <p>Om fem år är jag {{ age + 5 }}.</p>
</template>
```

Innanför `{{ }}` kan du skriva enkla uttryck, t.ex. `age + 5` eller `name.toUpperCase()`.

**Läs mer:** [Vue – Reactivity Fundamentals](https://vuejs.org/guide/essentials/reactivity-fundamentals.html)

---

## 6. Attributbindning med v-bind

Måsvingar fungerar bara mellan taggar, inte i attribut. Vill du att ett attribut, t.ex. `src` eller `href`, ska få värdet från en variabel använder du `v-bind`. Det är så vanligt att det har en kortform: bara ett kolon `:`.

```html
<script setup>
import { ref } from 'vue'

const imageUrl = ref('https://picsum.photos/seed/1/300')
const link = ref('https://vuejs.org')
</script>

<template>
  <img v-bind:src="imageUrl" alt="En bild">
  <a :href="link">Till Vue</a>  <!-- : är kortform för v-bind: -->
</template>
```

**Läs mer:** [Vue – Template Syntax](https://vuejs.org/guide/essentials/template-syntax.html#attribute-bindings)

---

## 7. Händelser med v-on

Med `v-on` kör du kod när något händer, t.ex. ett klick. Kortformen är `@`. Det motsvarar `addEventListener` i vanlig JavaScript. Funktionen skriver du i `<script setup>`.

```html
<script setup>
import { ref } from 'vue'

const count = ref(0)

function increase() {
  count.value++
}
</script>

<template>
  <p>Du har klickat {{ count }} gånger.</p>
  <button @click="increase">Klicka</button>
  <button @click="count = 0">Nollställ</button>
</template>
```

Andra vanliga händelser är `@input`, `@submit` och `@keyup.enter` (när man trycker Enter).

**Läs mer:** [Vue – Event Handling](https://vuejs.org/guide/essentials/event-handling.html)

---

## 8. Tvåvägsbindning med v-model

`v-model` kopplar ihop ett inmatningsfält med en variabel åt båda håll. Skriver användaren i fältet ändras variabeln. Ändras variabeln ändras texten i fältet. Det används nästan alltid i formulär.

```html
<script setup>
import { ref } from 'vue'

const firstName = ref('')
</script>

<template>
  <input v-model="firstName" placeholder="Skriv ditt namn">
  <p>Hej {{ firstName }}!</p>
</template>
```

**Läs mer:** [Vue – Form Input Bindings](https://vuejs.org/guide/essentials/forms.html)

---

## 9. Villkor med v-if

`v-if` visar ett element bara om villkoret är sant. Annars tas elementet bort från sidan. Med `v-else-if` och `v-else` gör du som `else if` och `else` i JavaScript. De måste ligga direkt efter elementet med `v-if`.

```html
<script setup>
import { ref } from 'vue'

const age = ref(17)
</script>

<template>
  <input v-model.number="age" type="number">
  <p v-if="age >= 18">Du får ta körkort!</p>
  <p v-else-if="age >= 16">Du får övningsköra.</p>
  <p v-else>Du är för ung för att köra bil.</p>
</template>
```

`.number` efter `v-model` gör om texten i fältet till ett tal.

**Läs mer:** [Vue – Conditional Rendering](https://vuejs.org/guide/essentials/conditional.html)

---

## 10. Listor med v-for

`v-for` upprepar ett element en gång för varje sak i en lista, precis som en `for`-loop. Ge varje element ett unikt `:key`, så att Vue kan hålla isär dem.

```html
<script setup>
import { ref } from 'vue'

const fruits = ref(['Äpple', 'Banan', 'Päron'])

function addFruit() {
  fruits.value.push('Kiwi')
}
</script>

<template>
  <ul>
    <li v-for="fruit in fruits" :key="fruit">{{ fruit }}</li>
  </ul>
  <button @click="addFruit">Lägg till kiwi</button>
</template>
```

Listan uppdateras på sidan direkt när du lägger till något med `push`. Är det en lista med objekt använder du ofta id:t som nyckel: `:key="user.id"`.

**Läs mer:** [Vue – List Rendering](https://vuejs.org/guide/essentials/list.html)

---

## 11. Beräknade värden med computed

Ibland vill du visa något som räknas ut från andra variabler. Då använder du `computed`. Funktionen inuti ska returnera ett värde med `return`. Varje gång en variabel som den använder ändras, räknas värdet om automatiskt.

```html
<script setup>
import { ref, computed } from 'vue'

const firstName = ref('Anna')
const lastName = ref('Svensson')

const fullName = computed(() => {
  return firstName.value + ' ' + lastName.value
})
</script>

<template>
  <input v-model="firstName">
  <input v-model="lastName">
  <p>Fullständigt namn: {{ fullName }}</p>
</template>
```

Använd `computed` när ett värde **beror på** andra värden. Använd en vanlig funktion när något ska **hända**, t.ex. vid ett klick.

**Läs mer:** [Vue – Computed Properties](https://vuejs.org/guide/essentials/computed.html)

---

## 12. Class- och stylebindning

Med `:class` lägger du till en CSS-klass bara när ett villkor är sant. Med `:style` sätter du CSS-värden direkt från en variabel. Båda tar ett objekt med måsvingar.

```html
<script setup>
import { ref } from 'vue'

const isDone = ref(false)
const color = ref('blue')
</script>

<template>
  <p :class="{ done: isDone }">Göra läxan</p>
  <button @click="isDone = !isDone">Klar / inte klar</button>

  <input v-model="color">
  <h2 :style="{ color: color }">Den här rubriken byter färg</h2>
</template>

<style scoped>
.done {
  text-decoration: line-through;
  color: gray;
}
</style>
```

`{ done: isDone }` betyder: lägg till klassen `done` om `isDone` är `true`.

**Läs mer:** [Vue – Class and Style Bindings](https://vuejs.org/guide/essentials/class-and-style.html)

---

## 13. Hämta data från ett API

Ofta ska appen visa data från internet. Du hämtar den med `fetch`, precis som i avsnittet om HTTP och API:er. I Vue gör man det i `onMounted`, en funktion som körs en gång när komponenten har visats på sidan. Spara svaret i en `ref`, så visas det automatiskt.

```html
<script setup>
import { ref, onMounted } from 'vue'

const users = ref([])

onMounted(async () => {
  const response = await fetch('https://jsonplaceholder.typicode.com/users')
  users.value = await response.json()
})
</script>

<template>
  <p v-if="users.length === 0">Laddar...</p>
  <ul>
    <li v-for="user in users" :key="user.id">{{ user.name }} ({{ user.email }})</li>
  </ul>
</template>
```

[JSONPlaceholder](https://jsonplaceholder.typicode.com/) är ett gratis test-API utan nyckel. Där finns bland annat `users`, `todos`, `posts` och `photos`.

**Läs mer:** [Vue – Lifecycle Hooks](https://vuejs.org/guide/essentials/lifecycle.html)

---

## 14. Komponenter

När `App.vue` blir för stor delar du upp sidan i flera komponenter. Varje komponent är en egen `.vue`-fil i mappen `src/components/`. Namnet skrivs med stor bokstav i varje ord, t.ex. `TodoItem.vue`.

Så här använder du en komponent i en annan:

1. **Importera** den i `<script setup>`. `./` betyder "i samma mapp som den här filen".
2. **Använd** den som en HTML-tagg med komponentens namn.

`src/components/HelloCard.vue`:

```html
<template>
  <div class="card">
    <h2>Hej från en komponent!</h2>
  </div>
</template>
```

`src/App.vue`:

```html
<script setup>
import HelloCard from './components/HelloCard.vue'
</script>

<template>
  <HelloCard />
  <HelloCard />
</template>
```

Samma komponent kan användas hur många gånger som helst.

**Läs mer:** [Vue – Components Basics](https://vuejs.org/guide/essentials/component-basics.html)

---

## 15. Props: från förälder till barn

Komponenten som använder en annan kallas **förälder** (parent). Komponenten som används kallas **barn** (child). Med **props** skickar föräldern data till barnet, ungefär som attribut på en HTML-tagg. Barnet talar om vilka props det tar emot med `defineProps`.

`src/components/UserCard.vue` (barn):

```html
<script setup>
const props = defineProps({
  name: String,
  age: Number
})
</script>

<template>
  <div class="card">
    <h3>{{ name }}</h3>
    <p>Ålder: {{ age }}</p>
  </div>
</template>
```

`src/App.vue` (förälder):

```html
<script setup>
import { ref } from 'vue'
import UserCard from './components/UserCard.vue'

const userName = ref('Anna')
</script>

<template>
  <UserCard :name="userName" :age="16" />
  <UserCard name="Kalle" :age="17" />
</template>
```

Använd `:` när värdet är en variabel eller ett tal. I `<script setup>` når du värdena med `props.name`. Ett barn ska inte ändra sina props, det är föräldern som äger datan.

**Läs mer:** [Vue – Props](https://vuejs.org/guide/components/props.html)

---

## 16. Emit: från barn till förälder

Barnet kan inte ändra förälderns data direkt. I stället skickar barnet en **händelse** (event) uppåt med `emit`, och föräldern lyssnar med `@`. Med händelsen kan barnet skicka med ett värde.

`src/components/LikeButton.vue` (barn):

```html
<script setup>
const emit = defineEmits(['like'])

function sendLike() {
  emit('like', 1) // skickar händelsen "like" med värdet 1
}
</script>

<template>
  <button @click="sendLike">Gilla</button>
</template>
```

`src/App.vue` (förälder):

```html
<script setup>
import { ref } from 'vue'
import LikeButton from './components/LikeButton.vue'

const likes = ref(0)

function addLikes(amount) {
  likes.value += amount
}
</script>

<template>
  <p>Gillningar: {{ likes }}</p>
  <LikeButton @like="addLikes" />
</template>
```

Kom ihåg: **props går ner, events går upp.**

**Läs mer:** [Vue – Component Events](https://vuejs.org/guide/components/events.html)

---

## 17. Vue Router: flera sidor

En Vue-app är en enda HTML-sida. **Vue Router** gör att appen ändå kan ha flera "sidor" med egna adresser, t.ex. `/` och `/about`. När man klickar på en länk byts innehållet utan att webbläsaren laddar om.

Lättast är att välja **Router** när du skapar projektet med `npm create vue@latest`. Då får du mappen `src/router/` och mappen `src/views/` för sidorna.

**1. Bestäm adresserna** i `src/router/index.js`. Varje route har en sökväg (`path`) och en komponent:

```js
import { createRouter, createWebHistory } from 'vue-router'
import HomeView from '../views/HomeView.vue'
import AboutView from '../views/AboutView.vue'

const router = createRouter({
  history: createWebHistory(import.meta.env.BASE_URL),
  routes: [
    { path: '/', name: 'home', component: HomeView },
    { path: '/about', name: 'about', component: AboutView }
  ]
})

export default router
```

**2. Lägg in länkar och en plats för sidan** i `App.vue`. `RouterLink` fungerar som en `<a>`-tagg och `RouterView` är platsen där den valda sidan visas:

```html
<script setup>
import { RouterLink, RouterView } from 'vue-router'
</script>

<template>
  <nav>
    <RouterLink to="/">Hem</RouterLink> |
    <RouterLink to="/about">Om oss</RouterLink>
  </nav>

  <RouterView />
</template>
```

**3. Gå till en sida från JavaScript**, t.ex. efter att ett formulär skickats, med `useRouter`:

```html
<script setup>
import { useRouter } from 'vue-router'

const router = useRouter()

function goHome() {
  router.push('/')
}
</script>

<template>
  <button @click="goHome">Till startsidan</button>
</template>
```

En sökväg kan också ha en **parameter**, t.ex. `{ path: '/user/:id', component: UserView }`. På sidan läser du värdet med `useRoute().params.id`. Mer om det finns i presentationen [Vue-Router.pptx](Vue-Router.pptx).

**Läs mer:** [Vue Router – Getting Started](https://router.vuejs.org/guide/)

---

## 18. Fusklapp och resurser

Den här fusklappen visar mallsyntaxen (`{{ }}`, `v-if`, `v-for`, `:`, `@`) och gäller även för Vue 3:

<img src="./images/Vue1.jpg" alt="Fusklapp för Vue-direktiv" width="600">

- [Vue Tutorial](https://vuejs.org/tutorial/#step-1) – övningsmiljön i webbläsaren
- [Vue – Guide](https://vuejs.org/guide/introduction.html) – den officiella dokumentationen
- [Vue Router](https://router.vuejs.org/guide/)

---

## Övningar

- [Vue Övningar](övningar/README.md)
