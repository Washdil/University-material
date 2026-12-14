const btnSelectors = document.getElementById("btnSelectors");
const selectorOutput = document.getElementById("selectorOutput");

btnSelectors.addEventListener("click", function () {
  const byId = document.getElementById("selectorId");
  const byClass = document.getElementsByClassName("selectorClass");
  const byTag = document.getElementsByTagName("p");
  const qSingle = document.querySelector(".selectorClass");
  const qAll = document.querySelectorAll(".selectorClass");

  console.log("getElementById:", byId);
  console.log("getElementsByClassName:", byClass);
  console.log("getElementsByTagName:", byTag);
  console.log("querySelector:", qSingle);
  console.log("querySelectorAll:", qAll);

  selectorOutput.textContent =
    `getElementById found: "${byId.textContent}" | ` +
    `getElementsByClassName found ${byClass.length} items | ` +
    `getElementsByTagName found ${byTag.length} <p> tags | ` +
    `querySelector first match: "${qSingle.textContent}" | ` +
    `querySelectorAll found ${qAll.length} items`;
});

const contentDiv = document.getElementById("contentDiv");
const valueInput = document.getElementById("valueInput");
const contentOutput = document.getElementById("contentOutput");

document.getElementById("btnInnerHTML").addEventListener("click", function () {
  contentDiv.innerHTML =
    "<strong>Updated using innerHTML</strong> (parses HTML tags).";
});

document.getElementById("btnInnerText").addEventListener("click", function () {
  contentDiv.innerText = "Updated using innerText (respects CSS visibility).";
});

document
  .getElementById("btnTextContent")
  .addEventListener("click", function () {
    contentDiv.textContent =
      "Updated using textContent (ignores styling, gets all text).";
  });

document.getElementById("btnReadValue").addEventListener("click", function () {
  contentOutput.textContent = "Input value: " + valueInput.value;
});

const traversalOutput = document.getElementById("traversalOutput");

document.getElementById("btnTraversal").addEventListener("click", function () {
  const list = document.getElementById("traversalList");
  const middle = document.getElementById("itemMiddle");

  const parentEl = middle.parentElement;
  const parentN = middle.parentNode;
  const childrenEls = list.children;
  const childNodesList = list.childNodes;
  const firstChild = list.firstElementChild;
  const lastChild = list.lastElementChild;
  const nextSibling = middle.nextElementSibling;
  const prevSibling = middle.previousElementSibling;

  traversalOutput.innerHTML =
    `parentElement of #itemMiddle: &lt;${parentEl.tagName.toLowerCase()}&gt;<br>` +
    `parentNode of #itemMiddle: &lt;${parentN.tagName.toLowerCase()}&gt;<br>` +
    `list.children count: ${childrenEls.length}<br>` +
    `list.childNodes count (includes text nodes): ${childNodesList.length}<br>` +
    `firstElementChild: "${firstChild.textContent}"<br>` +
    `lastElementChild: "${lastChild.textContent}"<br>` +
    `nextElementSibling of middle: "${nextSibling.textContent}"<br>` +
    `previousElementSibling of middle: "${prevSibling.textContent}"`;
});

const creationContainer = document.getElementById("creationContainer");
const anchorParagraph = document.getElementById("anchorParagraph");

document
  .getElementById("btnCreateElement")
  .addEventListener("click", function () {
    const newPara = document.createElement("p");
    newPara.textContent = "Created with createElement() + appendChild().";
    creationContainer.appendChild(newPara);
  });

document
  .getElementById("btnCreateTextNode")
  .addEventListener("click", function () {
    const textNode = document.createTextNode(" [Text node appended] ");
    creationContainer.appendChild(textNode);
  });

document.getElementById("btnAppend").addEventListener("click", function () {
  const span = document.createElement("span");
  span.textContent = " (added with append())";
  creationContainer.append(span);
});

document.getElementById("btnPrepend").addEventListener("click", function () {
  const span = document.createElement("span");
  span.textContent = "(prepended) ";
  creationContainer.prepend(span);
});

document.getElementById("btnBefore").addEventListener("click", function () {
  const p = document.createElement("p");
  p.textContent =
    "Inserted with before() -- placed right before the anchor paragraph.";
  anchorParagraph.before(p);
});

document.getElementById("btnAfter").addEventListener("click", function () {
  const p = document.createElement("p");
  p.textContent =
    "Inserted with after() -- placed right after the anchor paragraph.";
  anchorParagraph.after(p);
});

document
  .getElementById("btnInsertBefore")
  .addEventListener("click", function () {
    const p = document.createElement("p");
    p.textContent = "Inserted with insertBefore() (classic DOM method).";
    creationContainer.insertBefore(p, anchorParagraph);
  });

document.getElementById("btnRemove").addEventListener("click", function () {
  const el = document.getElementById("removeMeOne");
  if (el) el.remove();
});

document
  .getElementById("btnRemoveChild")
  .addEventListener("click", function () {
    const el = document.getElementById("removeMeTwo");
    if (el && el.parentNode) el.parentNode.removeChild(el);
  });

document
  .getElementById("btnReplaceWith")
  .addEventListener("click", function () {
    const el = document.getElementById("replaceMeOne");
    if (el) {
      const newEl = document.createElement("p");
      newEl.textContent = "Replaced using replaceWith().";
      el.replaceWith(newEl);
    }
  });

document
  .getElementById("btnReplaceChild")
  .addEventListener("click", function () {
    const el = document.getElementById("replaceMeTwo");
    if (el && el.parentNode) {
      const newEl = document.createElement("p");
      newEl.textContent = "Replaced using replaceChild().";
      el.parentNode.replaceChild(newEl, el);
    }
  });

const demoImage = document.getElementById("demoImage");
const attributeOutput = document.getElementById("attributeOutput");

document
  .getElementById("btnGetAttribute")
  .addEventListener("click", function () {
    attributeOutput.textContent =
      "src attribute: " + demoImage.getAttribute("src");
  });

document
  .getElementById("btnSetAttribute")
  .addEventListener("click", function () {
    demoImage.setAttribute("alt", "Updated alt text");
    attributeOutput.textContent = "alt attribute updated.";
  });

document
  .getElementById("btnRemoveAttribute")
  .addEventListener("click", function () {
    demoImage.removeAttribute("data-info");
    attributeOutput.textContent = "data-info attribute removed.";
  });

document
  .getElementById("btnHasAttribute")
  .addEventListener("click", function () {
    attributeOutput.textContent =
      "Has data-info attribute? " + demoImage.hasAttribute("data-info");
  });

const styleBox = document.getElementById("styleBox");

document
  .getElementById("btnColor")
  .addEventListener("click", () => (styleBox.style.color = "crimson"));
document
  .getElementById("btnBg")
  .addEventListener(
    "click",
    () => (styleBox.style.backgroundColor = "#a0e7e5"),
  );
document
  .getElementById("btnFontSize")
  .addEventListener("click", () => (styleBox.style.fontSize = "24px"));
document
  .getElementById("btnFontFamily")
  .addEventListener(
    "click",
    () => (styleBox.style.fontFamily = "Georgia, serif"),
  );
document
  .getElementById("btnFontWeight")
  .addEventListener("click", () => (styleBox.style.fontWeight = "bold"));
document
  .getElementById("btnTextAlign")
  .addEventListener("click", () => (styleBox.style.textAlign = "right"));
document
  .getElementById("btnBorder")
  .addEventListener(
    "click",
    () => (styleBox.style.border = "3px solid #2c3e50"),
  );
document
  .getElementById("btnBorderRadius")
  .addEventListener("click", () => (styleBox.style.borderRadius = "20px"));
document
  .getElementById("btnMargin")
  .addEventListener("click", () => (styleBox.style.margin = "30px"));
document
  .getElementById("btnPadding")
  .addEventListener("click", () => (styleBox.style.padding = "40px"));
document
  .getElementById("btnWidth")
  .addEventListener("click", () => (styleBox.style.width = "250px"));
document
  .getElementById("btnHeight")
  .addEventListener("click", () => (styleBox.style.height = "150px"));

let displayToggle = true;
document.getElementById("btnDisplay").addEventListener("click", function () {
  styleBox.style.display = displayToggle ? "none" : "block";
  displayToggle = !displayToggle;
});

document
  .getElementById("btnPosition")
  .addEventListener("click", () => (styleBox.style.position = "relative"));
document
  .getElementById("btnTransform")
  .addEventListener(
    "click",
    () => (styleBox.style.transform = "rotate(8deg) scale(1.05)"),
  );
document
  .getElementById("btnBoxShadow")
  .addEventListener(
    "click",
    () => (styleBox.style.boxShadow = "4px 4px 12px rgba(0,0,0,0.4)"),
  );
document
  .getElementById("btnOpacity")
  .addEventListener("click", () => (styleBox.style.opacity = "0.5"));

let visibilityToggle = true;
document.getElementById("btnVisibility").addEventListener("click", function () {
  styleBox.style.visibility = visibilityToggle ? "hidden" : "visible";
  visibilityToggle = !visibilityToggle;
});

document
  .getElementById("btnCursor")
  .addEventListener("click", () => (styleBox.style.cursor = "pointer"));

const classOutput = document.getElementById("classOutput");

document.getElementById("btnClassAdd").addEventListener("click", function () {
  styleBox.classList.add("highlight");
  classOutput.textContent = "Class 'highlight' added.";
});

document
  .getElementById("btnClassRemove")
  .addEventListener("click", function () {
    styleBox.classList.remove("highlight");
    classOutput.textContent = "Class 'highlight' removed.";
  });

document
  .getElementById("btnClassToggle")
  .addEventListener("click", function () {
    styleBox.classList.toggle("big-text");
    classOutput.textContent = "Class 'big-text' toggled.";
  });

document
  .getElementById("btnClassContains")
  .addEventListener("click", function () {
    classOutput.textContent =
      "Contains 'highlight'? " + styleBox.classList.contains("highlight");
  });

document.getElementById("btnClassName").addEventListener("click", function () {
  styleBox.className = "style-box highlight";
  classOutput.textContent = "className overwritten to 'style-box highlight'.";
});

const eventBox = document.getElementById("eventBox");
const eventInput = document.getElementById("eventInput");
const eventOutput = document.getElementById("eventOutput");

function logEvent(message) {
  eventOutput.textContent = message;
}

eventBox.addEventListener("click", () => logEvent("click event fired"));
eventBox.addEventListener("dblclick", () => logEvent("dblclick event fired"));
eventBox.addEventListener("mouseover", () => logEvent("mouseover event fired"));
eventBox.addEventListener("mouseout", () => logEvent("mouseout event fired"));
eventBox.addEventListener("mousedown", () => logEvent("mousedown event fired"));
eventBox.addEventListener("mouseup", () => logEvent("mouseup event fired"));
eventBox.addEventListener("mousemove", () => logEvent("mousemove event fired"));

eventInput.addEventListener("keydown", (e) => logEvent("keydown: " + e.key));
eventInput.addEventListener("keyup", (e) => logEvent("keyup: " + e.key));
eventInput.addEventListener("keypress", (e) => logEvent("keypress: " + e.key));
eventInput.addEventListener("input", (e) =>
  logEvent("input event, current value: " + e.target.value),
);
eventInput.addEventListener("change", (e) =>
  logEvent("change event, final value: " + e.target.value),
);
eventInput.addEventListener("focus", () =>
  logEvent("focus event fired on text field"),
);
eventInput.addEventListener("blur", () =>
  logEvent("blur event fired on text field"),
);

document
  .getElementById("btnChangeHeading")
  .addEventListener("click", function () {
    document.getElementById("mainHeading").textContent =
      "Heading Changed Dynamically!";
  });
document
  .getElementById("btnChangeParagraph")
  .addEventListener("click", function () {
    document.getElementById("mainParagraph").textContent =
      "This paragraph content was changed by a button click.";
  });

document.getElementById("btnBgRandom").addEventListener("click", function () {
  const colors = ["#dff9fb", "#ffeaa7", "#fab1a0", "#a29bfe", "#55efc4"];
  document.body.style.backgroundColor =
    colors[Math.floor(Math.random() * colors.length)];
});
document.getElementById("btnFontSizeUp").addEventListener("click", function () {
  let currentSize = parseFloat(window.getComputedStyle(document.body).fontSize);
  document.body.style.fontSize = currentSize + 2 + "px";
});

document.getElementById("btnHideShow").addEventListener("click", function () {
  const el = document.getElementById("toggleTarget");
  el.style.display = el.style.display === "none" ? "block" : "none";
});

const addRemoveContainer = document.getElementById("addRemoveContainer");
document.getElementById("btnAddElement").addEventListener("click", function () {
  const div = document.createElement("div");
  div.textContent =
    "Dynamically added element #" + (addRemoveContainer.children.length + 1);
  div.style.padding = "6px";
  addRemoveContainer.appendChild(div);
});
document
  .getElementById("btnRemoveElement")
  .addEventListener("click", function () {
    if (addRemoveContainer.lastElementChild) {
      addRemoveContainer.removeChild(addRemoveContainer.lastElementChild);
    }
  });

document
  .getElementById("btnChangeImage")
  .addEventListener("click", function () {
    const img = document.getElementById("dynamicImage");
    img.src = "https";
    img.width = 200;
    img.height = 200;
  });

document
  .getElementById("btnAddHighlight")
  .addEventListener("click", function () {
    document.getElementById("classDemoBox").classList.add("highlight");
  });
document
  .getElementById("btnRemoveHighlight")
  .addEventListener("click", function () {
    document.getElementById("classDemoBox").classList.remove("highlight");
  });

const dynamicList = document.getElementById("dynamicList");
const listItemInput = document.getElementById("listItemInput");
let selectedListItem = null;

document
  .getElementById("btnAddListItem")
  .addEventListener("click", function () {
    const li = document.createElement("li");
    li.textContent = listItemInput.value || "New item";
    li.addEventListener("click", function () {
      if (selectedListItem) selectedListItem.classList.remove("selected");
      selectedListItem = li;
      li.classList.add("selected");
    });
    dynamicList.appendChild(li);
    listItemInput.value = "";
  });

document
  .getElementById("btnDeleteListItem")
  .addEventListener("click", function () {
    if (selectedListItem) {
      dynamicList.removeChild(selectedListItem);
      selectedListItem = null;
    }
  });

document.getElementById("btnChangeAttr").addEventListener("click", function () {
  const link = document.getElementById("dynamicLink");
  link.setAttribute("href", "https");
  link.setAttribute("target", "_blank");
  link.textContent = "Link now points to example.com";
});

document
  .getElementById("btnReplaceElement")
  .addEventListener("click", function () {
    const target = document.getElementById("replaceTarget");
    if (target) {
      const newHeading = document.createElement("h4");
      newHeading.id = "replaceTarget";
      newHeading.textContent =
        "This element was replaced entirely with a new <h4>.";
      target.replaceWith(newHeading);
    }
  });

let moved = false;
document.getElementById("btnMoveBox").addEventListener("click", function () {
  const box = document.getElementById("positionBox");
  if (!moved) {
    box.style.left = "150px";
    box.style.top = "10px";
    box.style.backgroundColor = "#6c5ce7";
  } else {
    box.style.left = "0px";
    box.style.top = "0px";
    box.style.backgroundColor = "#e67e22";
  }
  moved = !moved;
});

const demoForm = document.getElementById("demoForm");
const formOutput = document.getElementById("formOutput");

demoForm.addEventListener("submit", function (e) {
  e.preventDefault();

  const textValue = document.getElementById("textField").value;
  const dropdownValue = document.getElementById("dropdown").value;
  const dropdownText =
    document.getElementById("dropdown").selectedOptions[0].textContent;

  const checkboxes = document.querySelectorAll('input[name="hobby"]:checked');
  const hobbies = Array.from(checkboxes).map((cb) => cb.value);

  const radio = document.querySelector('input[name="gender"]:checked');
  const genderValue = radio ? radio.value : "Not selected";

  if (!textValue.trim()) {
    formOutput.textContent = "Validation Error: Text field cannot be empty.";
    formOutput.style.color = "red";
    return;
  }

  formOutput.style.color = "green";
  formOutput.innerHTML =
    `<strong>Form submitted successfully (default submission prevented):</strong><br>` +
    `Text Field: ${textValue}<br>` +
    `Dropdown: ${dropdownText} (${dropdownValue})<br>` +
    `Hobbies: ${hobbies.length ? hobbies.join(", ") : "None selected"}<br>` +
    `Gender: ${genderValue}`;
});

document.getElementById("btnStyleAll").addEventListener("click", function () {
  const items = document.querySelectorAll(".multi-item");
  items.forEach(function (item) {
    item.style.backgroundColor = "#dfe6e9";
    item.style.padding = "10px";
    item.style.marginBottom = "5px";
    item.style.borderRadius = "5px";
  });
});

document
  .getElementById("btnUpdateAllText")
  .addEventListener("click", function () {
    const items = document.querySelectorAll(".multi-item");
    items.forEach(function (item, index) {
      item.textContent = "Updated Item " + (index + 1);
    });
  });

document
  .getElementById("btnAddClassAll")
  .addEventListener("click", function () {
    const items = document.querySelectorAll(".multi-item");
    items.forEach((item) => item.classList.add("highlight"));
  });

document
  .getElementById("btnRemoveClassAll")
  .addEventListener("click", function () {
    const items = document.querySelectorAll(".multi-item");
    items.forEach((item) => item.classList.remove("highlight"));
  });
