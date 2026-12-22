class Solution:
    def longestCommonPrefix(self, strs: list[str]) -> str:
        compare=strs[0]
        tostring=""
        for i in range(len(compare)):
            for str in strs[1:]:
                if i==len(str) or str[i]!=compare[i]:
                    
                    return tostring
            tostring=tostring+compare[i]

        return tostring