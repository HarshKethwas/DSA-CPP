class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> ans;
        for(auto ast:asteroids){
            if(ast>=0){
                ans.push_back(ast);
            }
            else if(ans.size()==0){
                ans.push_back(ast);
            }
            else if(ast<0){
                if(ast<0 && ans.back()<0){
                    ans.push_back(ast);
                }
                else if(abs(ast)==ans.back()){
                    ans.pop_back();
                }
                else if(abs(ast)>ans.back()&&ans.back()>=0){
                    while(abs(ast)>ans.back()&&ans.back()>=0){
                        ans.pop_back();
                        if(ans.size()==0){
                            ans.push_back(ast);
                            break;
                        }
                        else if(ans.back()==abs(ast)&&ans.back()>0){
                            ans.pop_back();
                            break;
                        }
                        else if(ans.back()<0){
                            ans.push_back(ast);
                            break;
                        }
                    }
                }else if(abs(ast)<ans.back()){

                }
                else {
                    ans.pop_back();
                }
            }
        }
        return ans;
    }
};