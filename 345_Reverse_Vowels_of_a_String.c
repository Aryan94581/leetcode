char* reverseVowels(char* s) {
    int a=0;
    int b=strlen(s)-1;
    int flag1=0;
    int flag2=0;
    while(a<b){
        if(s[a]=='a' || s[a]=='e' || s[a]=='i' || s[a]=='o' || s[a]=='u' || s[a]=='A' || s[a]=='E' || s[a]=='I' || s[a]=='O' || s[a]=='U'){
            flag1=1;
        }else{
            a++;
            }
        if(s[b]=='a' || s[b]=='e' || s[b]=='i' || s[b]=='o' || s[b]=='u' || s[b]=='A' || s[b]=='E' || s[b]=='I' || s[b]=='O' || s[b]=='U'){
            flag2=1;
        }else{
            b--;
            }
        if(flag1==1 && flag2==1){
            char temp = s[a];
            s[a]=s[b];
            s[b]=temp;
            flag1=0;flag2=0;
            a++;b--;
        }
    }
    return s;
}
