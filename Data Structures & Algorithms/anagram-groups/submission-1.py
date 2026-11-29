class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        from collections import defaultdict
        dict_alpha = {}
        str_all = 'abcdefghijklmnopqrstuvwxyz'
        list_dict = []
        result_ana = {}
        groups = {}
        for char in str_all:
            dict_alpha[char] = 0
        for words in strs:
            dict_alpha_l = dict_alpha.copy()
            for chars in words:
                dict_alpha_l[chars]+=1
            list_dict.append(dict_alpha_l)
        # for i,v in enumerate(list_dict):
        #     result_ana[strs[i]] = v
        for i, v in enumerate(list_dict):
            print(i,v)
            key = tuple(v.items())
            if key not in groups:
                groups[key] =[]
            groups[key].append(strs[i])

        return list(groups.values())

                
                
        