class Solution:

    def encode(self, strs: List[str]) -> str:
        res = ""
        for s in strs:
            m = len(s)
            res += f"{m}#" + s
        return res

    def decode(self, s: str) -> List[str]:
        res = []
        i = 0
        while(i < len(s)):
            j = i
            while (s[j] != '#'):
                print(j)
                j += 1
            length = int(s[i:j])
            subres = s[j + 1 : j + length + 1]
            print(subres)
            res.append(subres)
            i = j + length + 1
        return res

