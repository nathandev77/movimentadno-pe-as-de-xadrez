// Incluímos a biblioteca "stdio.h" (Standard Input/Output)
// Ela é essencial para usarmos funções de entrada e saída, como printf() e scanf().
#include <stdio.h>

// A função main() é o ponto de partida de todo programa em C.
// O código dentro dela é executado quando rodamos o programa.
int main() {
    // --- 1. Declaração de Variáveis ---
    // Vamos guardar aqui todas as informações que precisamos.

    // Posição inicial da Rainha. Usamos números (coordenadas) porque é mais fácil para fazer contas.
    // Coluna 'd' = 3, Linha '4' = 3 (lembrando que começamos a contar do 0)
    int posX = 3; // Posição X (coluna)
    int posY = 3; // Posição Y (linha)

    // Variáveis para guardar a escolha do usuário.
    int direcao; // O número da direção que o usuário vai digitar.
    int casas;   // A quantidade de casas que o usuário quer andar.

    // --- 2. Interação com o Usuário ---
    // Vamos mostrar informações na tela e pedir dados.

    // printf() é usado para mostrar mensagens na tela.
    printf("==================================\n");
    printf("   Movimento da Rainha (Versao Simples) \n");
    printf("==================================\n\n");

    // Mostramos a posição inicial da Rainha de forma amigável (ex: d4).
    // ('a' + 3) resulta em 'd'. (1 + 3) resulta em 4.
    printf("A Rainha comeca na posicao: %c%d\n\n", 'a' + posX, 1 + posY);

    // Mostra o menu de opções.
    printf("Escolha a direcao do movimento:\n");
    printf("  1. Para Cima\n");
    printf("  2. Para Baixo\n");
    printf("  3. Para a Direita\n");
    printf("  4. Para a Esquerda\n");
    printf("  5. Diagonal Superior Direita\n");
    printf("  6. Diagonal Superior Esquerda\n");
    printf("  7. Diagonal Inferior Direita\n");
    printf("  8. Diagonal Inferior Esquerda\n\n");

    // Pede ao usuário para digitar a direção.
    printf("Digite o numero da direcao: ");
    // scanf() lê o que o usuário digitou e guarda na variável 'direcao'.
    scanf("%d", &direcao);

    // Pede ao usuário para digitar o número de casas.
    printf("Digite a quantidade de casas: ");
    // scanf() lê e guarda na variável 'casas'.
    scanf("%d", &casas);

    // --- 3. Lógica do Movimento ---
    // Agora vamos calcular a nova posição da peça.

    // Criamos variáveis temporárias para a nova posição.
    // Isso é importante para checar se o movimento é válido ANTES de mover a peça.
    int novaPosX = posX;
    int novaPosY = posY;

    // O 'switch' é como uma série de 'if's. Ele verifica o valor de 'direcao'
    // e executa o bloco de código correspondente.
    switch (direcao) {
        case 1: // Se direcao for 1...
            novaPosY = posY + casas; // Move para cima (aumenta a linha Y)
            break; // 'break' encerra o switch.
        case 2:
            novaPosY = posY - casas; // Move para baixo (diminui a linha Y)
            break;
        case 3:
            novaPosX = posX + casas; // Move para a direita (aumenta a coluna X)
            break;
        case 4:
            novaPosX = posX - casas; // Move para a esquerda (diminui a coluna X)
            break;
        case 5:
            novaPosX = posX + casas; // Aumenta X e Y
            novaPosY = posY + casas;
            break;
        case 6:
            novaPosX = posX - casas; // Diminui X e aumenta Y
            novaPosY = posY + casas;
            break;
        case 7:
            novaPosX = posX + casas; // Aumenta X e diminui Y
            novaPosY = posY - casas;
            break;
        case 8:
            novaPosX = posX - casas; // Diminui X e Y
            novaPosY = posY - casas;
            break;
        default: // 'default' é executado se nenhuma das opções acima for escolhida.
            printf("\nOpcao de direcao invalida!\n");
            break;
    }

    // --- 4. Validação e Resultado Final ---
    // Verificamos se a nova posição está dentro do tabuleiro (de 0 a 7).
    
    // O 'if' checa se a nova posição X está entre 0 e 7 E (&&) se a posição Y também está.
    if (novaPosX >= 0 && novaPosX <= 7 && novaPosY >= 0 && novaPosY <= 7) {
        // Se o movimento for válido...
        posX = novaPosX; // Atualizamos a posição final da Rainha.
        posY = novaPosY;
        printf("\n--> Movimento valido! A nova posicao da Rainha e: %c%d\n", 'a' + posX, 1 + posY);
    } else {
        // Se o movimento for inválido...
        printf("\n--> Movimento invalido! A Rainha sairia do tabuleiro.\n");
    }

    printf("\nFim do programa.\n");

    // 'return 0' indica que o programa terminou com sucesso.
    return 0;
}