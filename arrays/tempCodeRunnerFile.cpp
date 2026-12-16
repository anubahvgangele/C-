int singleElement(vector<int>&arr){
    int maxElement = 0;
    for (size_t i = 0; i < arr.size()-1; i++)
    {
        if(maxElement < arr[i]){
            maxElement = arr[i];
        }
    }
    vector<int>hs(maxElement + 1,0);
    for (size_t i = 0; i < arr.size(); i++)
    {
        hs[arr[i]] += 1; 
    }
    for (size_t i = 1; i <= maxElement + 1; i++)
    {
        if(hs[i] == 1){
            return i;
        }
    }
}