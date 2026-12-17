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