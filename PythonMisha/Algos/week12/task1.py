from heapq import heappop, heappush

orders = [
    ("Order101", 3),
    ("Order102", 1),
    ("Order103", 2),
    ("Order104", 1),
    ("Order105", 4)
]

def process_orders(orders):
    heap = []

    for idx, value in enumerate(orders):
        heappush(heap, (value[1], idx, value[0]))

    res = []
    while heap:
        res.append(heappop(heap)[2])

    return res

print(process_orders(orders))
# ['Order102', 'Order104', 'Order103', 'Order101', 'Order105'] expected