# Complete explanation of `assets/styles.css`

This document explains every CSS rule in `IT/assets/styles.css` and how it changes the Activity dashboard. It is written to help explain the design to a teacher and to understand CSS as a complete system.

## 1. What CSS is in this file

CSS controls the presentation of HTML:

```css
selector {
  property: value;
}
```

- The **selector** finds the HTML element or elements to style.
- The **property** is the visual feature being changed.
- The **value** describes how the property should look.
- A declaration ends with `;`.
- A group of declarations inside `{ }` is called a **CSS rule**.

The stylesheet is connected to the page by this line in `IT/index.html`:

```html
<link rel="stylesheet" href="assets/styles.css">
```

The browser reads the HTML, finds this link, downloads `styles.css`, and applies its rules to matching elements.

## 2. Universal box model

```css
* {
  box-sizing: border-box;
}
```

`*` is the universal selector. It selects every element on the page.

`box-sizing: border-box` changes the width and height calculation for every element. With this value:

- `width` includes the content, padding, and border.
- The element does not become wider by adding padding or borders.
- It makes layout sizing more predictable.

For example, an element with `width: 100%`, padding, and borders stays inside its container instead of becoming wider than its declared size.

## 3. Page body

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

This rule styles the `<body>`, which contains the complete dashboard.

- `margin: 0` removes the browser's default outer margin around the body.
- `padding: 20px` creates 20 pixels of space around the dashboard. This is on all four sides.
- `background-color: #f1f0ff` gives the page a very light purple background.
- `color: #17152e` sets dark purple as the inherited default text color.
- `font-family: Arial, sans-serif` uses Arial when available. If Arial is unavailable, the browser uses any available sans-serif font.
- `font-size: 15px` sets the default text size.
- `line-height: 1.5` gives each line a height equal to 1.5 times the font size. It improves readability.

Many child elements inherit `color`, `font-family`, `font-size`, and `line-height` from the body unless they have an overriding rule.

## 4. Buttons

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

This rule styles every `<button>` in the HTML.

- `padding: 9px 12px` adds 9 pixels of vertical and 12 pixels of horizontal space inside each button.
- `background-color: white` makes the button white.
- `color: #292832` makes the text dark gray.
- `border: 1px solid #deded7` adds a 1-pixel, solid, light-gray border.
- `border-radius: 8px` rounds all four corners.
- `cursor: pointer` changes the mouse cursor to a hand when it is over a button.

### Button hover state

```css
button:hover {
  background-color: #fce8f0;
}
```

`:hover` is a **pseudo-class**. It selects a button while the user's pointer is over it.

Only the background changes for this state. The existing text color, border, padding, and dimensions remain the same.

## 5. Links

```css
a {
  color: inherit;
}
```

This rule applies to every anchor `<a>` element.

- `color: inherit` makes a link use the text color of its parent instead of the browser's default blue link color.
- Most links are later given more specific styling using `nav a`, `.tabs a`, or an active/selected rule.

For example, a link inside an element with dark text will normally inherit that dark text color.

## 6. Main dashboard grid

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

`.dashboard` matches the outer `<div class="dashboard">`.

- `display: grid` changes the element into a CSS Grid container.
- `grid-template-columns: 220px 1fr` creates two columns:
  - the first column is exactly 220 pixels wide;
  - `1fr` uses all remaining horizontal space.
- `max-width: 1400px` prevents the dashboard from becoming wider than 1,400 pixels.
- `min-height: 90vh` makes the dashboard at least 90% of the viewport height. `vh` means viewport height.
- `margin: 0 auto` removes top and bottom margin and horizontally centers the dashboard. `auto` is possible because the element has a maximum width.
- `background-color: white` makes the dashboard white.
- `border: 1px solid #deded7` creates a light border around it.
- `border-radius: 16px` rounds the outer corners.

The only direct grid items are the sidebar and the main content. The 220-pixel first column contains the sidebar, and the flexible second column contains the main content.

## 7. Sidebar

```css
.sidebar {
  padding: 20px 14px;
  background-color: #f7f6fb;
  border-right: 1px solid #deded7;
}
```

`.sidebar` matches `<aside class="sidebar">`.

- `padding: 20px 14px` adds 20 pixels above and below and 14 pixels left and right.
- `background-color: #f7f6fb` gives the sidebar a very light purple/gray background.
- `border-right: 1px solid #deded7` adds a border separating the sidebar from the main content.

### Brand name

```css
.brand {
  margin: 0 8px 24px;
  font-size: 16px;
}
```

`.brand` matches the `<div class="brand">`.

- `margin: 0 8px 24px` uses four-side shorthand:
  - 0 top;
  - 8 pixels right;
  - 24 pixels bottom;
  - 8 pixels left.
- `font-size: 16px` makes the brand text larger than the 15-pixel body default.
- The `<strong>` element inside it continues to use strong semantic/bold rendering.

### Sidebar navigation layout

```css
.sidebar nav {
  display: flex;
  flex-direction: column;
}
```

This selects a `<nav>` that is a descendant of `.sidebar`.

- `display: flex` creates a Flexbox container.
- `flex-direction: column` places the navigation items vertically instead of horizontally.

The `<p>` headings and `<a>` links become flex items and therefore appear in document order in a column.

### Navigation section headings

```css
.nav-heading {
  margin: 18px 8px 6px;
  color: #77747e;
  font-size: 12px;
  font-weight: bold;
  text-transform: uppercase;
}
```

This styles every element with `class="nav-heading"`: “Workspace,” “Popular,” and “Your workspace.”

- `margin: 18px 8px 6px` means 18 pixels top, 8 pixels right, 6 pixels bottom, and 8 pixels left.
- `color: #77747e` makes the labels medium gray.
- `font-size: 12px` makes them small.
- `font-weight: bold` makes them bold.
- `text-transform: uppercase` changes the visual text to uppercase even though the HTML remains in title case.

### Navigation links

```css
nav a {
  display: block;
  padding: 8px;
  border-radius: 8px;
  text-decoration: none;
}
```

This rule applies to every `<a>` inside a `<nav>`. It affects both sidebar links and tab links.

- `display: block` makes each link fill the available width rather than behave only as inline text.
- `padding: 8px` creates spacing around its text.
- `border-radius: 8px` rounds the link's background area.
- `text-decoration: none` removes the browser's underline.

### Navigation hover

```css
nav a:hover {
  background-color: #eeedf5;
}
```

When the pointer is over a navigation link, its background becomes light gray-purple.

This rule does not remove the general `nav a` styles. It adds or replaces the background declaration for the hovered state.

### Active and selected links

```css
nav a.active,
.tabs a.selected {
  background-color: #fce8f0;
  color: #d61f69;
  font-weight: bold;
}
```

This is a selector list. The rule applies to:

- `<a class="active">`, when the link is inside a `<nav>`; and
- `<a class="selected">`, when the link is inside `.tabs`.

The shared declarations make it visually clear which item is active:

- the background is a light pink;
- the text is pink;
- the text is bold.

Because both selectors are in one rule, changes to active and selected navigation states can be maintained in one place.

## 8. Main content

```css
.main-content {
  min-width: 0;
  padding: 28px;
}
```

`.main-content` matches `<main class="main-content">`.

- `min-width: 0` prevents a long table or wide child content from forcing the grid column wider than intended.
- `padding: 28px` creates 28 pixels of space around all content in the main column.

The `overflow-x: auto` rule on `.events` can then allow the table to scroll inside its panel instead of breaking the grid.

## 9. Shared Flexbox layout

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

This selector list groups elements that share Flexbox settings.

- `display: flex` makes every selected element a flex container.
- `align-items: center` vertically centers flex items in a row.
- `justify-content: space-between` distributes items across the main axis, leaving free space between them.
- `gap: 10px` adds 10 pixels of space between flex items.

Several of these elements override `justify-content` later:

- `.tabs` changes it to `flex-start`.
- `.toolbar` and `.table-tools` change it to `flex-start`.

The latest matching rule wins for that property.

## 10. Top bar

```css
.topbar {
  margin-bottom: 18px;
  padding: 10px;
  border: 1px solid #deded7;
}
```

`.topbar` matches the `<header class="topbar">`.

- `margin-bottom: 18px` adds space below the bar.
- `padding: 10px` adds 10 pixels inside the bar.
- `border: 1px solid #deded7` gives it a light border.

### Breadcrumb

```css
.breadcrumb {
  font-weight: bold;
}
```

The breadcrumb text is bold. It is also the first flex item in the top bar.

### Muted text

```css
.muted,
.description,
.footer-note {
  color: #77747e;
}
```

This selector list gives three kinds of text a muted gray color:

- elements with `.muted`, such as the slash in the breadcrumb;
- `.description`, below the page heading;
- `.footer-note`, at the bottom of the event table.

## 11. Live tag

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

Every element with `class="tag"` uses a small, pill-shaped pink label.

- `padding: 5px 10px` creates vertical 5-pixel and horizontal 10-pixel spacing.
- `background-color: #fce8f0` makes a pale-pink background.
- `color: #d61f69` makes the text pink.
- `border-radius: 16px` gives the label strongly rounded ends.
- `font-size: 12px` makes it small.
- `font-weight: bold` makes it prominent.

The HTML uses this style for the “LIVE” label and “All events” label.

## 12. Team invitation area

```css
.invite {
  margin-bottom: 18px;
  padding: 12px;
  border: 1px solid #deded7;
  border-radius: 10px;
}
```

`.invite` matches `<section class="invite panel">`.

- It is a flex container because `.invite` was included in the shared Flexbox selector list.
- `margin-bottom: 18px` separates it from the tabs below.
- `padding: 12px` creates space inside the box.
- `border: 1px solid #deded7` gives it a light border.
- `border-radius: 10px` rounds its corners.

```css
.invite p {
  margin: 0;
}
```

This selects paragraphs that are descendants of `.invite`. It removes the browser's default paragraph margin so the paragraph aligns cleanly with the button.

### Outline button

```css
.outline-button {
  color: #d61f69;
}
```

This rule only changes the text color of elements with `class="outline-button"`. It is used by the team-invitation button.

It does not remove the general button border or change the button's padding, because `.outline-button` and `button` both match the same element.

## 13. Activity tabs

```css
.tabs {
  justify-content: flex-start;
  margin-bottom: 20px;
  padding-bottom: 8px;
  border-bottom: 1px solid #deded7;
}
```

`.tabs` matches `<nav class="tabs">`.

- `justify-content: flex-start` places the tab links at the start instead of spreading them across the row.
- `margin-bottom: 20px` separates tabs from the page heading.
- `padding-bottom: 8px` creates space above the bottom border.
- `border-bottom: 1px solid #deded7` adds a divider below all tabs.

```css
.tabs a {
  padding: 7px 10px;
  border-radius: 8px;
  text-decoration: none;
}
```

This styles the tab links.

- `padding: 7px 10px` provides vertical 7-pixel and horizontal 10-pixel spacing.
- `border-radius: 8px` rounds the link background.
- `text-decoration: none` removes underlines.

The shared `nav a` rule also applies, but the `.tabs a` rule provides tab-specific padding.

## 14. Page heading

```css
.page-heading {
  align-items: flex-end;
  margin-bottom: 18px;
}
```

`.page-heading` already inherits Flexbox declarations from the shared selector list.

- `align-items: flex-end` aligns the heading and tag to the bottom of the flex row instead of their vertical centers.
- `margin-bottom: 18px` separates the heading area from the toolbar.

```css
.eyebrow {
  margin-bottom: 4px;
  color: #77747e;
  font-size: 12px;
}
```

The `INSIGHTS` label:

- has 4 pixels of space below it;
- uses muted gray text;
- uses 12-pixel text.

```css
h1 {
  margin: 0;
  font-size: 36px;
}
```

This styles the main `<h1>`.

- `margin: 0` removes browser-added heading margin.
- `font-size: 36px` makes “Activity” large.

```css
.description {
  margin-bottom: 0;
}
```

This removes the default bottom margin from the description paragraph.

The `.description` element already receives muted gray from the shared muted-text rule.

## 15. Toolbars

```css
.toolbar,
.table-tools {
  justify-content: flex-start;
  flex-wrap: wrap;
  margin-bottom: 12px;
}
```

Both `<section>` toolbars use this rule.

- `justify-content: flex-start` puts buttons at the left.
- `flex-wrap: wrap` allows buttons to move to a new row when the available width is not enough.
- `margin-bottom: 12px` separates them from the next section.

They also receive `display: flex`, `align-items: center`, and `gap: 10px` from the shared flex selector list.

```css
.toolbar-spacer {
  flex-grow: 1;
}
```

The element with `.toolbar-spacer` takes any remaining free horizontal space inside `.toolbar`.

It pushes the following buttons toward the right while leaving a flexible empty area between controls.

```css
.tool-group {
  flex-wrap: wrap;
}
```

The `.tool-group` flex container can wrap its buttons onto additional lines.

### Tool buttons

```css
.filter-button,
.quiet-button,
.row-button {
  background-color: white;
}
```

This rule sets a white background for:

- filter toolbar buttons;
- the quiet Help button;
- buttons at the right side of table rows.

The general `button` rule supplies their common padding, text color, border, rounded corners, and cursor. The hover rule also remains active for these buttons.

## 16. Event table panel

```css
.events {
  overflow-x: auto;
  border: 1px solid #deded7;
  border-radius: 10px;
}
```

`.events` matches `<section class="events panel">`.

- `overflow-x: auto` allows horizontal scrolling when the table is wider than the panel.
- `border: 1px solid #deded7` puts a light border around the table area.
- `border-radius: 10px` rounds the outer corners.

The scroll behavior is needed for small screens or wide table content.

```css
table {
  width: 100%;
  border-collapse: collapse;
  text-align: left;
}
```

This rule styles every `<table>`.

- `width: 100%` makes the table use the full available width of `.events`.
- `border-collapse: collapse` combines adjacent borders into one shared border instead of drawing separate doubled borders.
- `text-align: left` aligns all table text to the left.

### Table cells

```css
th,
td {
  padding: 12px 10px;
  border-bottom: 1px solid #deded7;
}
```

This rule applies to both table headers (`<th>`) and table data cells (`<td>`).

- `padding: 12px 10px` creates 12 pixels above and below and 10 pixels left and right.
- `border-bottom: 1px solid #deded7` draws a divider under every row.

The padding gives text more readable space, while the border visually separates rows.

### Table headers

```css
th {
  background-color: #f8f7fc;
  color: #77747e;
  font-size: 12px;
}
```

This rule styles the header row:

- the background is very light purple/gray;
- the text is medium gray;
- the text is 12 pixels tall.

It does not set `font-weight: bold`, because browsers use bold by default for `<th>` elements.

### Hovered table row

```css
tbody tr:hover {
  background-color: #faf9fd;
}
```

This rule selects a table body row (`tr`) while the pointer is over it.

`tbody` limits the effect to data rows, not the header row. It changes the full row background to very light purple.

The row's content, text color, and border remain unchanged.

## 17. Person identifier dot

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

This rule styles each `<span class="person-dot">`, currently containing “0.”

- `display: inline-block` allows width and padding while keeping the element in the line of text.
- `margin-right: 5px` adds space after the dot and before the user ID.
- `padding: 3px 7px` creates its interior size.
- `background-color: #555f9e` gives it muted blue-purple.
- `color: white` makes the `0` text white.
- `border-radius: 50%` makes its corners fully elliptical/circular.

## 18. Footer

```css
.footer-note {
  padding: 10px 4px;
  font-size: 12px;
}
```

The footer:

- receives muted gray text from the shared `.muted, .description, .footer-note` rule;
- has 10 pixels of vertical padding;
- has 4 pixels of horizontal padding;
- uses 12-pixel text.

## 19. Cascade and specificity

CSS rules do not always act independently. The browser uses the **cascade** to decide which matching declaration wins.

The current stylesheet demonstrates specificity and source-order in several places:

1. A general `button` rule defines white buttons.
2. `.filter-button`, `.quiet-button`, and `.row-button` match the same buttons and set the same white background.
3. `button:hover` has greater relevance for hover because it is a hover pseudo-class.
4. `nav a.active` and `.tabs a.selected` override normal link styling with pink active colors.
5. `.toolbar` and `.table-tools` override `justify-content: space-between` from the shared flex selector with `justify-content: flex-start`.

In general:

- an inline style would have the highest priority;
- a more specific selector wins over a less specific one;
- later declarations can win when specificity is equal;
- inheritance supplies values from ancestors, but direct declarations take priority.

## 20. HTML classes used by this stylesheet

The most important matching relationships are:

| CSS class or element | HTML usage |
|---|---|
| `.dashboard` | Outer dashboard grid |
| `.sidebar` | Left navigation area |
| `.brand` | Product name |
| `.nav-heading` | Sidebar section title |
| `.active` | Currently selected sidebar link |
| `.main-content` | Right-hand page content |
| `.topbar` | Top breadcrumb and status row |
| `.muted` | Muted slash and small text |
| `.tag` | LIVE and All events labels |
| `.invite` | Team invitation panel |
| `.outline-button` | Pink-text invitation button |
| `.tabs` | Events, Live, and Sessions navigation |
| `.selected` | Currently selected tab |
| `.page-heading` | Activity title and description |
| `.eyebrow` | INSIGHTS label |
| `.toolbar` | Main event filter buttons |
| `.toolbar-spacer` | Flexible empty space before final filter buttons |
| `.table-tools` | Reload and table actions |
| `.tool-group` | Right-hand table action buttons |
| `.events` | Scrollable table container |
| `.person-dot` | Circular person identifier |
| `.footer-note` | Recent-events footer text |

## 21. Layout behavior

The complete layout has a clear structure:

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

The dashboard uses CSS Grid for the broad two-column structure. It uses Flexbox inside sections for one-dimensional rows and columns:

- the sidebar navigation is a vertical Flexbox column;
- the top bar distributes items horizontally;
- the toolbar wraps controls;
- the page heading aligns content and label;
- the tab navigation starts from the left.

## 22. Important accuracy note

The current `styles.css` does not include:

- CSS custom properties or variables;
- `:focus` or `:focus-visible` keyboard states;
- `@media` responsive rules;
- `@media (prefers-reduced-motion: reduce)`;
- `box-shadow`;
- CSS transitions or keyframe animations.

Those features were mentioned in an earlier short summary, but they are not present in the current stylesheet. The current page instead relies on grid layout, flex layout, spacing, borders, border radius, hover states, wrapping, and horizontal table overflow.
