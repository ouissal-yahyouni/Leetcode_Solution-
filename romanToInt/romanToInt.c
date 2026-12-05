int value(char c){
    if (c == 'I')return (1);
    if (c == 'V')return (5);
    if (c == 'X')return (10);
    if (c == 'L') return (50);
    if (c == 'C')return (100);
    if (c == 'D')return (500);
    if (c == 'M')return (1000);
    return (0);
} 


int romanToInt(char* s) {
    int res = 0;
    int i = 0;
    while(s[i]){
        int current = value(s[i]);
        int next = value(s[i + 1]);
        if(current < next)
             res -= current;
        else
            res += current;
        i++;
    }
     return (res);


}