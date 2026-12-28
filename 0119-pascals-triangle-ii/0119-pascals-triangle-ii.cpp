class Solution {
public:
    vector<int> getRow(int rowIndex) {
    int size = rowIndex;
    int i=0;
    vector<int> row(size + 1, 1);
    for(i;i<=size;i++){
        
        for(int j=i-1;j>0;j--){
            row[j]=row[j-1]+row[j];
        } 
    }
    return row; 
    }
};