void reverseString(char* s, int sSize) {
  int a=0;
  while(a<sSize){
    char temp =s[a];
    s[a]= s[sSize-1];
    s[sSize-1]=temp;
    a++;sSize--;
  }  
}
