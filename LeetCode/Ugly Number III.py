import math

class Solution:
    def f(self, n, a, b, c, ab, bc, ac, abc):
        cnt = n // a + n // b + n // c

        cnt -= n // ab
        cnt -= n // bc
        cnt -= n // ac

        cnt += n // abc

        return cnt

    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
        ab = math.lcm(a, b)
        bc = math.lcm(b, c)
        ac = math.lcm(a, c)
        abc = math.lcm(ab, c)

        l, r = 1, 2 * 10**9
        result = r

        while l <= r:
            mid = (l + r) >> 1

            if self.f(mid, a, b, c, ab, bc, ac, abc) >= n:
                result = mid
                r = mid - 1
            else:
                l = mid + 1

        return result