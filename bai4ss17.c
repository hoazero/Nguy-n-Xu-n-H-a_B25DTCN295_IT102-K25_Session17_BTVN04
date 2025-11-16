#include <stdio.h>
#include <string.h>

int main(){
	char str[100];
	int chr;
	printf("moi nhap chuoi\n");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	
	
	printf("nhap ki tu can xoa\n");
	scanf(" %c", &chr);
	int len = strlen(str);
	for(int i = 0; i < len; i++){
		if(str[i] == chr){
			for(int j = 0; j < len; j++){
				str[j] = str[j + 1];
			}
			len--;
		    i--;
		}
	}
	printf("%s", str);
	return 0;
}
