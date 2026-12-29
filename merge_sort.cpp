void merge(vector<int>&a, int l, int mid, int r){

        if(a[mid]<=a[mid+1]) return;

    int first = l;
    int second = mid+1;
    int idx = 0;
    int n = r - l+1;
    vector<int>temp(n, 0);

      while(first<=mid && second<=r){
          if(a[first]<=a[second]){
             temp[idx++] = a[first++];
          }
          else temp[idx++] = a[second++];
      }
      while(first<=mid){
          temp[idx++] = a[first++];
      }
      while(second<=r){
           temp[idx++] = a[second++];
      }
      for(int i = l; i<=r; i++){
           a[i] = temp[i-l];
      }
      return;
}
void mergesort(vector<int> &a , int l, int r){
      if(l>=r) return;
      int mid = l + (r - l)/2;
      mergesort(a, l, mid);
      mergesort(a, mid+1, r);
      merge(a, l, mid, r);
}
