
    while(x!=0){
    rem=x%10;
    sum=sum*10+rem;
    x=x/10;
    }
    printf("reverse=%d\n",sum);
    if(sum=n){
        printf("it is a palindrome");
    }
    else{
        printf("it is not a palindrome");
    }
    return 0;
}