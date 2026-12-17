# week 11 task 1
# count_hashtags(hashtags)

l = ["#aa", "#nice", "#nice"]

def count_hashtags(hashtags: list):
    d = {}

    for hashtag in hashtags:
        if d.get(hashtag):
            d[hashtag] += 1
        else:
            d[hashtag] = 1

    return d

# wrong
def find_tickets_wrong(prices, balance):
    d = {}

    for price in prices:
        d[price] = balance - price

    for price in prices:
        if d.get(d[d[price]]) and d[price] != price:
            return [price, d[price]]

    return []   

# week 11 task 2
# [1, 2, 3, 4, 5]
# balanace = 6
def find_tickets(prices, balance):
    seen = {}

    for i, price in enumerate(prices):
        complement = balance - prices
        if complement in seen:
            return [seen[complement], i]
        seen[price] = i