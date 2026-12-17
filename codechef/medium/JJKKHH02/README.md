# JJKKHH02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Best Time to Buy and Sell Stock

You are given an array prices where prices[i] is the price of a given stock on the ith day.

You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.

Return the maximum profit you can achieve from this transaction.

If you cannot achieve any profit, return 0.

### Input Format
- The first line contains an integer N, representing the number of days.
- The following line contains N space-separated integers representing the stock price on each day.
### Output Format
- Print one integer representing the maximum profit that can be achieved.
- If no profit can be achieved, print 0.
### Constraints
- 1 <= prices.length <= 10^5
- 0 <= prices[i] <= 10^4
### Sample 1:
Input
Output
```
6 
7 1 5 3 6 4
```
```
5
```
### Sample 2:
Input
Output
```
5 
7 6 4 3 1
```
```
0
```
### Sample 3:
Input
Output
```
5 
1 2 3 4 5
```
```
4
```
### Sample 4:
Input
Output
```
4 
5 5 5 5
```
```
0
```
### Sample 5:
Input
Output
```
5 
3 2 6 1 4
```
```
4
```

## Solution

**Language:** Python  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T10:09:38.671Z  

```py
# cook your dish here
import sys


def max_profit(prices):
    min_price = float("inf")
    best_profit = 0

    for price in prices:
        if price - min_price > best_profit:
            best_profit = price - min_price
        if price < min_price:
            min_price = price

    return best_profit


def main():
    data = sys.stdin.read().split()
    if not data:
        print(0)
        return

    n = int(data[0])
    prices = [int(x) for x in data[1 : 1 + n]]
    print(max_profit(prices))


if __name__ == "__main__":
    main()
```

---

[View on CodeChef](https://www.codechef.com/problems/JJKKHH02)