class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        vector<string> res;
        int ac=0,bc=0;
        int n=rain.size();
        for(int i=0;i<n;i++){
            if(rain[i]==1)
            {
                if(ac==bc)
                {
                    if(i<n-1&&rain[i]==rain[i+1])
                    {
                        res.push_back("Alice");
                        ac++;
                    }
                    else{
                        res.push_back("Bob");
                        bc++;
                    }
                }
                else if(ac<bc)
                {
                    if(i<n-1&&rain[i]==rain[i+1])
                    {
                        res.push_back("Alice");
                        ac++;
                    }
                    else{
                        res.push_back("Bob");
                        bc++;
                    }
                }
                else{
                    res.push_back("Bob");
                    bc++;
                }
            }
            else{
                res.push_back("None");
            }
        }
        return res;
    }
};