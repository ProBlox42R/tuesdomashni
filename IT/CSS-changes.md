# Пълно обяснение на `assets/styles.css`

Този документ обяснява всяко CSS правило от `IT/assets/styles.css` и начина, по който стилизира Activity таблото. Материалът е пригоден за обяснение пред учител и за разбиране на цялостната структура на CSS.

## 1. Какво е CSS и как работи този файл

CSS контролира външния вид и оформлението на HTML елементите.

```css
селектор {
  свойство: стойност;
}
```

- **Селекторът** намира HTML елемента или елементите, които ще бъдат стилизирани.
- **Свойството** определя какъв аспект се променя — например цвят, шрифт или размер.
- **Стойността** показва конкретното оформление.
- След всяка декларация се поставя `;`.
- Група от декларации в `{ }` се нарича **CSS правило**.

Стиловият файл се свързва с документа така:

```html
<link rel="stylesheet" href="assets/styles.css">
```

Браузърът зарежда HTML документа, намира връзката към CSS и прилага подходящите правила към HTML елементите.

## 2. Универсален box model

```css
* {
  box-sizing: border-box;
}
```

`*` е универсален селектор и избира всички елементи.

`box-sizing: border-box` включва следните промени:

- вътрешната област, `padding` и `border` се включват в зададената ширина;
- елементът не става по-широк, когато му се добави рамка или вътрешно отстояние;
- размерите на оформлението стават по-предсказуеми.

Например елемент с `width: 100%`, рамка и padding остава в границите на родителския контейнер.

## 3. Оформяне на страницата

```css
body {
  margin: 0;
  padding: 20px;
  background-color: #f1f0ff;
  color: #17152e;
  font-family: Arial, sans-serif;
  font-size: 15px;
  line-height: 1.5;
}
```

Това правило стилизира `<body>`, който съдържа цялата страница.

- `margin: 0` премахва браузърното външно отстояние около тялото.
- `padding: 20px` оставя 20 пиксела свободно пространство около таблото от всички страни.
- `background-color: #f1f0ff` задава светло лилав фон на страницата.
- `color: #17152e` задава тъмно лилав цвят на текста по подразбиране.
- `font-family: Arial, sans-serif` използва Arial и, ако той липсва, друг шрифт без засечки.
- `font-size: 15px` задава основен размер на текста.
- `line-height: 1.5` прави височината на реда 1,5 пъти по-голяма от размера на шрифта.

Цвятът и основните шрифтови стойности се наследяват от `body`, освен ако дете елемент има собствено изрично CSS правило.

## 4. Бутони

```css
button {
  padding: 9px 12px;
  background-color: white;
  color: #292832;
  border: 1px solid #deded7;
  border-radius: 8px;
  cursor: pointer;
}
```

Това стилизира всички `<button>` елементи.

- `padding: 9px 12px` задава 9 пиксела отгоре и отдолу и 12 пиксела отляво и отдясно.
- `background-color: white` задава бял фон.
- `color: #292832` задава тъмносив текст.
- `border: 1px solid #deded7` добавя светлосива рамка с дебелина 1 пиксел.
- `border-radius: 8px` закръгля ъглите.
- `cursor: pointer` показва ръка вместо стрелка при посочване на бутона.

### Състояние при посочване

```css
button:hover {
  background-color: #fce8f0;
}
```

`:hover` е псевдоклас. Избира бутона, когато показалецът на мишката е върху него. При това състояние фона става светлорозов.

## 5. Връзки

```css
a {
  color: inherit;
}
```

Това правило избира всички `<a>` елемента.

- `inherit` наследява цвета на текст от родителския елемент.
- По този начин връзките не получават автоматично син цвят от браузъра.
- По-специфичните правила за навигацията или разделите определят останалия им външен вид.

## 6. Основна CSS Grid структура

```css
.dashboard {
  display: grid;
  grid-template-columns: 220px 1fr;
  max-width: 1400px;
  min-height: 90vh;
  margin: 0 auto;
  background-color: white;
  border: 1px solid #deded7;
  border-radius: 16px;
}
```

`.dashboard` избира `<div class="dashboard">`.

- `display: grid` превръща елемента в контейнер на CSS Grid.
- `grid-template-columns: 220px 1fr` създава две колони:
  - първата колона е точно 220 пиксела;
  - `1fr` заема останалото свободно място.
- `max-width: 1400px` ограничава ширината.
- `min-height: 90vh` задава минимална височина от 90% от височината на видимия прозорец.
- `margin: 0 auto` премахва вертикалната външна граница и центрира таблото хоризонтално.
- `background-color: white` задава бял фон.
- `border: 1px solid #deded7` добавя светла рамка.
- `border-radius: 16px` закръгля външните ъгли.

## 7. Странична лента

```css
.sidebar {
  padding: 20px 14px;
  background-color: #f7f6fb;
  border-right: 1px solid #deded7;
}
```

`.sidebar` избира `<aside class="sidebar">`.

- `padding: 20px 14px` задава 20 пиксела вертикално и 14 пиксела хоризонтално.
- `background-color: #f7f6fb` задава светлосиво-лилав фон.
- `border-right: 1px solid #deded7` разделя страничната лента от основното съдържание.

### Име на продукта

```css
.brand {
  margin: 0 8px 24px;
  font-size: 16px;
}
```

`margin: 0 8px 24px` задава последователно горна, дясна, долна и лява граница: 0, 8, 24 и 8 пиксела. `font-size: 16px` прави името малко по-голямо от основния текст.

### Вертикална навигация

```css
.sidebar nav {
  display: flex;
  flex-direction: column;
}
```

Този селектор избира `<nav>`, който се намира в `.sidebar`.

- `display: flex` включва Flexbox.
- `flex-direction: column` подрежда елементите вертикално един под друг.

### Заглавия в навигацията

```css
.nav-heading {
  margin: 18px 8px 6px;
  color: #77747e;
  font-size: 12px;
  font-weight: bold;
  text-transform: uppercase;
}
```

Правилото стилизира “Workspace”, “Popular” и “Your workspace”.

- `margin: 18px 8px 6px` задава горно и странично отстояние.
- `color: #77747e` задава средно сив цвят.
- `font-size: 12px` намалява размера.
- `font-weight: bold` удебелява текста.
- `text-transform: uppercase` го показва с главни букви.

### Връзки в навигацията

```css
nav a {
  display: block;
  padding: 8px;
  border-radius: 8px;
  text-decoration: none;
}
```

- `display: block` прави връзката блоков елемент и използва цялата ширина.
- `padding: 8px` създава вътрешно отстояние.
- `border-radius: 8px` закръгля фона.
- `text-decoration: none` премахва подчертаването.

### Подчертаване при посочване

```css
nav a:hover {
  background-color: #eeedf5;
}
```

Когато курсорът е върху връзка в навигацията, фонът става светлосиво-лилав.

### Активна и избрана връзка

```css
nav a.active,
.tabs a.selected {
  background-color: #fce8f0;
  color: #d61f69;
  font-weight: bold;
}
```

Това групово правило стилизира активната връзка в страничната лента и избрания таб.

- активният елемент има светлорозов фон;
- текстът му е розов;
- текстът е удебелен.

## 8. Основно съдържание

```css
.main-content {
  min-width: 0;
  padding: 28px;
}
```

`.main-content` избира `<main class="main-content">`.

- `min-width: 0` позволява голямо съдържание да не разширява принудително Grid колоната.
- `padding: 28px` оставя вътрешно отстояние около съдържанието.

## 9. Общи Flexbox настройки

```css
.topbar,
.top-actions,
.invite,
.tabs,
.page-heading,
.toolbar,
.table-tools,
.tool-group {
  display: flex;
  align-items: center;
  justify-content: space-between;
  gap: 10px;
}
```

Всички изброени елементи стават flex контейнери.

- `align-items: center` подравнява елементите вертикално по центъра.
- `justify-content: space-between` разпределя свободното място между елементите.
- `gap: 10px` добавя разстояние от 10 пиксела между децата.

Някои конкретни класове променят `justify-content` по-късно в документа.

## 10. Горна лента

```css
.topbar {
  margin-bottom: 18px;
  padding: 10px;
  border: 1px solid #deded7;
}
```

Тази лента получава долна граница от 18 пиксела, вътрешно отстояние и светла рамка.

```css
.breadcrumb {
  font-weight: bold;
}
```

Текстът на навигационния път се показва удебелен.

```css
.muted,
.description,
.footer-note {
  color: #77747e;
}
```

Това общо правило задава сив цвят на второстепенния текст: наклонената черта в пътя, описанието и бележката долу.

## 11. Малки етикети

```css
.tag {
  padding: 5px 10px;
  background-color: #fce8f0;
  color: #d61f69;
  border-radius: 16px;
  font-size: 12px;
  font-weight: bold;
}
```

Етикетите изглеждат като малки розови таблетки.

- фоновият цвят е светлорозов;
- текстът е розов и удебелен;
- размерът е 12 пиксела;
- силно закръгленият ръб е 16 пиксела.

Този стил се използва за `LIVE` и `All events`.

## 12. Покана за екипа

```css
.invite {
  margin-bottom: 18px;
  padding: 12px;
  border: 1px solid #deded7;
  border-radius: 10px;
}
```

Панелът за покана е flex контейнер с долно отстояние, вътрешно отстояние, рамка и закръглени ъгли.

```css
.invite p {
  margin: 0;
}
```

Това премахва стандартната външна граница на абзаца вътре в поканата.

```css
.outline-button {
  color: #d61f69;
}
```

Бутонът за покана получава розов цвят на текста. Общото правило за всички бутони все още задава фон, рамка, padding и закръгляне.

## 13. Раздели на Activity

```css
.tabs {
  justify-content: flex-start;
  margin-bottom: 20px;
  padding-bottom: 8px;
  border-bottom: 1px solid #deded7;
}
```

Разделите се подреждат отляво с `justify-content: flex-start`. Имат долна граница и отделяне от заглавната секция.

```css
.tabs a {
  padding: 7px 10px;
  border-radius: 8px;
  text-decoration: none;
}
```

Връзките на табовете получават собствено padding и закръглен фон. Подчертаването се премахва.

## 14. Заглавие на страницата

```css
.page-heading {
  align-items: flex-end;
  margin-bottom: 18px;
}
```

Елементите в `.page-heading` са подравнени към долния ръб, а секцията има долно отстояние.

```css
.eyebrow {
  margin-bottom: 4px;
  color: #77747e;
  font-size: 12px;
}
```

Надписът `INSIGHTS` е малък, сив и има малко място под себе си.

```css
h1 {
  margin: 0;
  font-size: 36px;
}
```

Основното заглавие има размер 36 пиксела и няма стандартна външна граница.

```css
.description {
  margin-bottom: 0;
}
```

Абзацът с описанието няма долна външна граница.

## 15. Ленти с инструменти

```css
.toolbar,
.table-tools {
  justify-content: flex-start;
  flex-wrap: wrap;
  margin-bottom: 12px;
}
```

Двете ленти подреждат бутоните отляво.

- `flex-wrap: wrap` позволява бутони да преминават на нов ред при недостиг на място.
- `margin-bottom: 12px` разделя лентата от следващата секция.

```css
.toolbar-spacer {
  flex-grow: 1;
}
```

Празният елемент заема цялото останало свободно място. Така следващите бутони се преместят вдясно.

```css
.tool-group {
  flex-wrap: wrap;
}
```

Групата с действия може да прехвърля бутоните си на нов ред.

```css
.filter-button,
.quiet-button,
.row-button {
  background-color: white;
}
```

Тези бутони получават бял фон в допълнение към общото оформление на всички `<button>`.

## 16. Таблица със събития

```css
.events {
  overflow-x: auto;
  border: 1px solid #deded7;
  border-radius: 10px;
}
```

`.events` е контейнерът около таблицата.

- `overflow-x: auto` показва хоризонтална лента за превъртане, ако таблицата е по-широка от контейнера.
- рамката и закръглянето отделят секцията от останалата страница.

```css
table {
  width: 100%;
  border-collapse: collapse;
  text-align: left;
}
```

- таблицата използва цялата налична ширина;
- `border-collapse: collapse` слива съседните граници;
- текстът се подравнява вляво.

```css
th,
td {
  padding: 12px 10px;
  border-bottom: 1px solid #deded7;
}
```

Това правило стилизира заглавни и данни клетки:

- 12 пиксела вертикално padding;
- 10 пиксела хоризонтално padding;
- светла граница под всяка клетка.

```css
th {
  background-color: #f8f7fc;
  color: #77747e;
  font-size: 12px;
}
```

Заглавната редица има светъл фон, сив текст и малък размер на шрифта. `<th>` обикновено е удебелен по подразбиране.

```css
tbody tr:hover {
  background-color: #faf9fd;
}
```

При посочване на ред в тялото на таблицата неговият фон става леко лилав. Заглавието не е засегнато.

## 17. Кръгл индикатор за потребител

```css
.person-dot {
  display: inline-block;
  margin-right: 5px;
  padding: 3px 7px;
  background-color: #555f9e;
  color: white;
  border-radius: 50%;
}
```

- `display: inline-block` позволява padding и остава в една линия с текста.
- `margin-right: 5px` отделя индикатора от потребителския идентификатор.
- `padding: 3px 7px` определя вътрешния размер.
- `background-color: #555f9e` задава синьо-лилав фон.
- `color: white` прави буквите бели.
- `border-radius: 50%` прави елемента кръгъл.

## 18. Бележка долу

```css
.footer-note {
  padding: 10px 4px;
  font-size: 12px;
}
```

Бележката получава:

- сив цвят от общото правило `.muted, .description, .footer-note`;
- 10 пиксела вертикално padding;
- 4 пиксела хоризонтално padding;
- размер на шрифта 12 пиксела.

## 19. Cascade и специфичност

CSS използва каскадния принцип, за да реши кое правило да има приоритет.

- По-конкретният селектор има предимство пред общия.
- При равна специфичност печели по-късното правило.
- Директно зададеното свойство има предимство пред наследеното.
- Елементите могат да съответстват на няколко правила едновременно.

Примерите в този проект са:

1. `button` задава общи стилове за всички бутони.
2. `.filter-button`, `.quiet-button` и `.row-button` задават бял фон.
3. `button:hover` променя фона при посочване.
4. `nav a.active` и `.tabs a.selected` обозначават избрани елементи.
5. `.toolbar` и `.table-tools` заменят общото `justify-content: space-between` с `flex-start`.

## 20. Използваните класове

| CSS клас или елемент | HTML употреба |
|---|---|
| `.dashboard` | Външна Grid структура |
| `.sidebar` | Лява навигационна лента |
| `.brand` | Име на продукта |
| `.nav-heading` | Заглавие на секция в навигацията |
| `.active` | Избраната връзка |
| `.main-content` | Основно съдържание вдясно |
| `.topbar` | Горна лента |
| `.muted` | Второстепенен сив текст |
| `.tag` | Етикетите LIVE и All events |
| `.invite` | Панел за покана |
| `.outline-button` | Бутон за покана |
| `.tabs` | Раздели Events, Live и Sessions |
| `.selected` | Избраният раздел |
| `.page-heading` | Заглавие и описание |
| `.eyebrow` | Надпис INSIGHTS |
| `.toolbar` | Бутони за филтриране |
| `.toolbar-spacer` | Flex област за свободно място |
| `.table-tools` | Действия на таблицата |
| `.tool-group` | Група бутони за таблицата |
| `.events` | Контейнер с таблица |
| `.person-dot` | Кръгъл индикатор |
| `.footer-note` | Бележка в долната част |

## 21. Цялостно оформление

Структурата на страницата е:

```text
body
└── .dashboard
    ├── .sidebar
    │   ├── .brand
    │   └── nav
    └── .main-content
        ├── .topbar
        ├── .invite
        ├── .tabs
        ├── .page-heading
        ├── .toolbar
        ├── .table-tools
        ├── .events
        │   └── table
        └── .footer-note
```

CSS Grid оформя основните две колони. Flexbox подрежда елементите в отделните секции.

## 22. Какво липсва в текущия файл

Текущият `styles.css` не съдържа:

- CSS променливи;
- `:focus` или `:focus-visible` състояния за клавиатура;
- `@media` правила за адаптивен дизайн;
- `@media (prefers-reduced-motion: reduce)`;
- `box-shadow`;
- CSS преходи или анимации.

Тези функции са били споменати в предишно кратко резюме, но не са налични в текущия CSS. Страницата използва Grid и Flexbox, отстояния, рамки, закръглени ъгли, hover състояния, пренасяне на елементи и хоризонтално превъртане на таблицата.
