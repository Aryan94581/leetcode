int addDigits(int num) {
    int addition=0;
    while(num>0){
        addition+=num%10;
        if(num<=9){
            if(addition>9){
            num=addition;
            addition=0;
            }else{
                return addition;
            }
        }else{
        num/=10;
        }
    }
    return 0;
}
