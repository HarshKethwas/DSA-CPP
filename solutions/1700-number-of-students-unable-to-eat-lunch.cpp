class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        deque<int> ans;
        int j=0;
    for(int i=0;i<students.size();i++)
{
ans.push_back(students[i]);
}

while(ans.size()!=0){
    int k =ans.size();

    while(k>0){
    if(ans.front()==sandwiches[j]){
        ans.pop_front();
        j++;
        break;
    }
    else{
    ans.push_back(ans.front());
    ans.pop_front();
    k--;
    continue;
    }
    }
    
    if(k==0){
        return ans.size();
    }

}


return ans.size();
    }
};
