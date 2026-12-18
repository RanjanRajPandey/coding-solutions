# MONGOPROJ03

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Recipe Book - Insert Operations

The cooking blog wants its recipe page live. The engineering team has already built the entire backend API and the frontend page that displays whatever's in the database - every route, every query, all of it. The one piece missing is the data itself: nobody has written the code that actually gets the recipes into MongoDB.

That's the whole job here. This exercise is deliberately narrow: you will write exactly two operations, `insertOne` and `insertMany`, and the real skill being tested is whether you structure the documents correctly while doing it. Once your inserts run, the page should populate itself - you won't touch routing, querying, or any frontend code at all.

 **Your task: `db.js`** 

Open `db.js`. You'll find it already handles connecting to MongoDB, switching to the `recipebook` database, and clearing out the `recipes` collection on every server start (so re-running the server always gives you a clean slate). Two `TODO` blocks are left for you to fill in.

 **Task 1 - `insertOne`** Insert a single recipe document with exactly these fields:

Field	Type
`title`	String
`prep_time_minutes`	Number
`servings`	Number
`ingredients`	Array of `{ name, quantity, unit }` objects
`tags`	Array of Strings

 **Task 2 - `insertMany`** Insert **at least four more** recipes in a single `insertMany` call, using the identical document shape from Task 1. To make sure your batch has real variety rather than four near-duplicates:

- Every recipe needs all five fields, with `ingredients` having at least 3 items and `tags` having at least 2.
- At least one recipe should be tagged `"vegetarian"`.
- At least one recipe should have `prep_time_minutes` of 15 or less.
- `servings` shouldn't be identical across every recipe — include some spread.

 **Note:** After completing the `insertOne()` and `insertMany()` tasks, start (or restart) the backend server so that `initDB()` runs and populates the database with your recipe documents. Once the data has been inserted correctly, the frontend should display the recipes.

 **Expected output**

## Solution

**Language:** JavaScript  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-18T06:24:26.004Z  

```js
                                                                                                              return db;
                                                                                                                                                                                                                                                                                                                                                                                          }

```

---

[View on CodeChef](https://www.codechef.com/problems/MONGOPROJ03)