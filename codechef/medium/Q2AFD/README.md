# Q2AFD

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Build Your Own Mini Netflix Navigator

Imagine you are building a mini version of Netflix called FunFlix. But here’s the catch: instead of showing everything on one page, you want users to browse different pages smoothly without refreshing the browser.\

 **Your task is to set up browser routing so users can move around the app like this:** 

- Home component should be rendered when `/` endpoint is hit.
- Movies component should be rendered when `/movies` endpoint is hit.
- Series component should be rendered when `/series` endpoint is hit.
- About component should be rendered when `/about` endpoint is hit.

## Solution

**Language:** JavaScript  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-18T06:05:11.227Z  

```js
                    <nav className="nav">
                              <NavLink to="/" end>Home</NavLink>
                                        <NavLink to="/movies">Movies</NavLink>
                                                  <NavLink to="/series">Series</NavLink>
                                                            <NavLink to="/about">About</NavLink>
                                                                    </nav>
                                                                          </header>
                                                                                <main>
                                                                                        <Rou
```

---

[View on CodeChef](https://www.codechef.com/problems/Q2AFD)