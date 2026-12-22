class Solution {
public:
    int maxDiff(int num) {

        string a = to_string(num);
        string b = to_string(num);

        int n = a.size();

        // Generate maximum number
        for(int i = 0; i < n; i++)
        {
            if(a[i] != '9')
            {
                char ch = a[i];

                for(int j = 0; j < n; j++)
                {
                    if(a[j] == ch)
                        a[j] = '9';
                }

                break;
            }
        }

        // Generate minimum number
        if(b[0] != '1')
        {
            char ch = b[0];

            for(int i = 0; i < n; i++)
            {
                if(b[i] == ch)
                    b[i] = '1';
            }
        }
        else
        {
            for(int i = 1; i < n; i++)
            {
                if(b[i] != '0' && b[i] != '1')
                {
                    char ch = b[i];

                    for(int j = 0; j < n; j++)
                    {
                        if(b[j] == ch)
                            b[j] = '0';
                    }

                    break;
                }
            }
        }

        return stoi(a) - stoi(b);
    }
};