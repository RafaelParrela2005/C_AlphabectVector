#include <stdio.h>

int main(void) {
	int letter;
    char alphabet[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K',
                       'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V',
                       'W', 'X', 'Y', 'Z'};
    printf("Digite um valor correspondente à uma letra do alfabeto: ");
    scanf("%d", &letter);
    if(letter < 0 || letter > 25) {
    	printf("Valor invalido...");
    } else {
    	printf("%c", alphabet[letter]);
    }

    return 0;
}
