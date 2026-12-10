class Solution(object):
    def reverse(self, x):
        sign = -1 if x < 0 else 1
        n = abs(x)
        rev = 0

        while n > 0:
            digit = n % 10
            if rev > (2**31 - 1 - digit) // 10:
                return 0

            rev = rev * 10 + digit
            n //= 10

        return rev * sign
x = -123
obj = Solution()
print(obj.reverse(x))
        