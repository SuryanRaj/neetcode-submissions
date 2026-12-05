class PrefixTree {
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
    PrefixTree() {
        root=new node();
    }
    
   void insert(string word) {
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
    
    bool search(string word) {
      node* curr=root;
      for(int i=0;i<word.length();i++)
      {
        int idx=word[i]-'a';
        if(curr->children[idx]==nullptr)
        {
            return false;
        }
        curr=curr->children[idx];
      }  
      return curr->eow;
    }
    
    bool startsWith(string prefix) {
        node* curr=root;
      for(int i=0;i<prefix.length();i++)
      {
        int idx=prefix[i]-'a';
        if(curr->children[idx]==nullptr)
        {
            return false;
        }
        curr=curr->children[idx];
      }  
      return true;
    }
};
