class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        st = set()
        for i in bulbs:
            if i not in st:
                st.add(i)
            else:
                st.remove(i)
        ans = []
        for i in st:
            ans.append(i)
        ans.sort()
        return ans
