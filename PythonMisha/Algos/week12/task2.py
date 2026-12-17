from heapq import heapify, heappop, heappush

videos = [10, 20, 5, 15]

def minimum_merge_cost(videos):
    heapify(videos)
    total_sum = 0

    while len(videos) > 1:
        first = heappop(videos)
        second = heappop(videos)

        total_sum += first + second
        heappush(videos, first + second)
    return total_sum


print(minimum_merge_cost(videos)) # 95 expected