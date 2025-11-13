#include <stdio.h>
#include <string.h>
#include <ctype.h> 

int main() {
    char str[] = "Lap trinh C 2025!"; 
    int chuCai = 0, chuSo = 0, kyTuDacBiet = 0;

    printf("Chuoi: %s\n", str);

    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {          
            chuCai++;
        } else if (isdigit(str[i])) {   
            chuSo++;
        } else {                        
            kyTuDacBiet++;
        }
    }

    printf("So chu cai: %d\n", chuCai);
    printf("So chu so: %d\n", chuSo);
    printf("So ky tu dac biet: %d\n", kyTuDacBiet);

    return 0;
}

