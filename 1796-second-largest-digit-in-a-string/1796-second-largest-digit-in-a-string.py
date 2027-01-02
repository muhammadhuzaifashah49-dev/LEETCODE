class Solution:
    def secondHighest(self, s: str) -> int:
        lar=-1
        slar=-1

        for c in s:
            if c.isdigit():
                num=int(c)
                if num>lar:
                    slar=lar
                    lar=num
                elif num<lar and num>slar:
                    slar=num

        return slar