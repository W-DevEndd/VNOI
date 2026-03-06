
import sys

stdin = sys.stdin.read().split()
n = int(stdin[0])
nums = [*map(float, stdin[1:])]

arvg = sum(nums) / n
nums.sort()

start = 0
end = n - 1

i = (end + start) // 2
closest = -1

# print(i)
while end - start > 1:

    if nums[i] < arvg:
        start = i
    elif nums[i] > arvg:
        end = i
    else:
        closest = i
        break

    i = (end + start) // 2

if closest == -1:
    if arvg - nums[start] < nums[end] - arvg:
        closest = start
    else:
        closest = end

print(n)
print(arvg)
print(nums)
print(start, end)
print(nums[closest])
