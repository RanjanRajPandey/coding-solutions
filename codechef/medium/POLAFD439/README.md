# POLAFD439

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Task - Rendering Dynamic Lists

 **Goal:** Implement the logic to transform an **array of task objects** into a **list of visual components**. You must ensure each component is **uniquely identified** so that React can track it correctly during deletions.

 **Implementation Instructions** 

 **Map the Data** Inside the **TaskList** return, use the **`.map()`** method on the `tasks` array.

 **Return the Component** For every **task object**, return the **`<TaskItem />`** component.

 **Pass the Props** 

- Pass the task's **`name`** to the **`name`** prop
- Pass the **`removeTask`** function (with the **specific `task.id`**) to the **`onDelete`** prop

 **The Critical Key** Set the **key prop** using the **unique ID** of the task (` **task.id** `). **Do not use** the array index.

## Solution

**Language:** JavaScript  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-18T05:59:39.897Z  

```js
                                                                                                             );
                                                                                                                                                                                    };

                                                                                                                                                                                    export default TaskList;

```

---

[View on CodeChef](https://www.codechef.com/problems/POLAFD439)