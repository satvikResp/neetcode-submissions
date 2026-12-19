class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string>words;
        for(auto it:wordList){
            words.insert(it);
        }
        vector<vector<string>>adj;
        queue<string>q;
        q.push(beginWord);
        int turns=1;
        words.erase(beginWord);
        while(!q.empty()){
            int n=q.size();
            while(n--){
            string word=q.front();
            if(word==endWord) return turns;
            q.pop();

            //check what neghbours are present 
            for(int i=0;i<word.size();i++){
                string temp_word=word;
                for(int l=1;l<=26;l++){
                    temp_word[i] =  ((word[i] - 'a' + l) % 26) +'a' ;
                    if(words.find(temp_word)!=words.end()){
                        q.push(temp_word);
                        words.erase(temp_word);
                    }
                }
            }
            
            }//n
            turns++;
        }
        return 0;
    }
};
