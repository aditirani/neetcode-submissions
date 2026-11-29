class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        s_word = {}
        t_word = {}
        for char_s in s:
            s_word[char_s] = 0
        for char_t in t:
            t_word[char_t] = 0
        for char_s in s:
            s_word[char_s]+=1
        for char_t in t:
            t_word[char_t]+=1
        print(s_word,t_word)
        if s_word == t_word:
            return True
        else:
            return False
        