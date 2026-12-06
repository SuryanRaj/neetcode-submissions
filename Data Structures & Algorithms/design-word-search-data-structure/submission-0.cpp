class WordDictionary {
public:
struct node
{
    node* children[26];
    bool eow;

    node()
    {
        for(int i=0;i<26;i++)
        {
            children[i]=NULL;
        }
        eow=false;
    }
};
node* root;
    WordDictionary() {
        root=new node();
    }
    
    void addWord(string word) {
       node* curr=root;
        for(int i=0;i<word.length();i++)
        {
            int idx=word[i]-'a';
            if(curr->children[idx]==nullptr)
            {
                curr->children[idx]=new node();
            }
            curr=curr->children[idx];
        }
        curr->eow=true; 
    }
    bool dfs(int i,node* curr,string &word)
    {
       if(i==word.length())
       {
        return curr->eow;
       }
       if(word[i]=='.')
       {
        for(int c=0;c<26;c++)
        {
            if(curr->children[c]!=nullptr)
            {
                if(dfs(i+1,curr->children[c],word))
                {
                    return true;
                }
            }
        }
        return false;
       }
       else
       {
        int idx=word[i]-'a';
        if(curr->children[idx]==nullptr)
        {
            return false;
        }
        return dfs(i+1,curr->children[idx],word);
       }
    }
    bool search(string word) {
     return dfs(0,root,word);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */