class FreqStack {     //Approach hashmap + multiple stacks   (you are stack for each freq)
public:

    unordered_map<int,int>freq;
    unordered_map<int,stack<int>>group;
    int maxfreq;

    FreqStack() {
        maxfreq =0;
    }
    
    void push(int val) {
        freq[val]++;
        maxfreq = max(maxfreq,freq[val]);

        group[freq[val]].push(val);
        
    }
    
    int pop() {

        int val = group[maxfreq].top();

        group[maxfreq].pop();

        freq[val]--;

        if(group[maxfreq].empty())
        {
            group.erase(maxfreq);
            maxfreq--;
        }

        if(freq[val]==0)
        freq.erase(val);

        return val;
        
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */