class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        

        stack<int> st;

        for(int current : asteroids){

            bool alive = true;
            while(!st.empty() && st.top() > 0 && current < 0){
                if(abs(st.top()) == abs(current)){
                    st.pop();
                    alive = false;
                    break;
                }else if(abs(st.top()) < abs(current)){
                    st.pop();
                }else{
                    alive = false;
                    break;
                }
            }

            if(alive){
                st.push(current);
            }
        }

        vector<int> res;
        int size = st.size();
        for(int i = 0; i < size; i++ ){
            int el = st.top();
            res.push_back(el);
            st.pop();
        }

        reverse(res.begin(), res.end());

        return res;
        
        
    }
};