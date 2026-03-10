// QUESTÃO 1)

int main() {
int a = 1, b = 2, c = 3, d = 4, e = 5;
printf("a * b / c = %.3f\n", (float)a * b / c);
printf("a * b %% c + 1 = %d\n", a * b % c + 1);
printf("++a * b - c-- = %d\n", ++a * b - c--);
printf("7 - - b * ++d = %d\n", 7 - - b * ++d);
printf("a / b / c = %.3f\n", (float)a / b / c);
printf("7 + c * --d / e = %.3f\n", 7 + c * --d / (float)e);
printf("2 * a %% - b + c + 1 = %d\n", 2 * a % - b + c + 1);
printf("39 / - ++e - + 29 %% c = %.3f\n", 39.0 / - ++e - + 29 % c);
printf("7 - + ++a %% (3+b) = %d\n", 7 - + ++a % (3+b));
    
    return 0;
     }

    //QUESTÃO 2)

    #include <stdio.h>
        #include <string.h>
        
        #define MAX_NOME 100
        
        int main() {
            char nome[MAX_NOME];
            float nota;
            float frequencia;
        
            // Entrada de dados
            printf("Digite o nome do estudante: ");
            if (fgets(nome, sizeof(nome), stdin) == NULL) {
                printf("Erro ao ler o nome.\n");
                return 1;
            }
            // Remove o '\n' do final, se existir
            nome[strcspn(nome, "\n")] = '\0';
        
            printf("Digite a nota do estudante (0 a 10): ");
            if (scanf("%f", &nota) != 1 || nota < 0 || nota > 10) {
                printf("Entrada inválida para nota.\n");
                return 1;
            }
        
            printf("Digite a frequência do estudante (0 a 100%%): ");
            if (scanf("%f", &frequencia) != 1 || frequencia < 0 || frequencia > 100) {
                printf("Entrada inválida para frequência.\n");
                return 1;
            }
        
            // Avaliação
            if (nota >= 7.0 && frequencia >= 75.0) {
                printf("Estudante: %s\nStatus: APROVADO\n", nome);
            } else {
                printf("Estudante: %s\nStatus: REPROVADO\n", nome);
            }
        
            return 0;
        }


        //QUESTÃO 3)

        int main() {
             int a = 5;
             int b = 11;
             float c;
            
             scanf("%d %d", &a, &b);
            
             if(a > b || !(a > 0)) {
             c = (float)(b / a);
             } else {
             c = (float)(a / b);
             }
             printf("%.2f\n", c);
             return 0

        //QUESTÃO 4)
        
        
 int main() {
     int y = 5;
     int z = 11;
     int w;
     w = y + z;
     if (y > z) {
     w = y * z;
     }
     printf("%d", w);
     return 0;
     }

     //QUESTÃO 5)

     a)Os vetores são estruturas de dados que agrupam coleções de itens, todos com o mesmo tipo.
     b)A Cadeia em C nada mais é do que uma coleção de caracteres em uma sequência linear.

     //QUESTÃO 6)

     a)A construção "repita até" (também chamada "repetição pós-testada") é uma variação da construção anterior, e difere pois a verificação
     da condição é feita após uma execução do bloco.
     b)Estruturas de repetição são fundamentais na programação.
     c)Se você já viu o filme "Tempos Modernos" (1936), de Charles Chaplin, deve se lembrar 
     da cena icônica em que ele aperta parafusos repetidamente em uma linha de montagem.
     d)O for é usado quando você já sabe exatamente quantas vezes quer repetir uma ação ou quando
     deseja percorrer todos os itens de uma lista ou de uma sequência de números.
     O while (que significa "enquanto") é utilizado quando você não sabe de antemão quantas vezes a repetição vai acontecer. 
     Ele depende de uma condição ser verdadeira para continuar rodando.
         
     //QUESTÃO 7)

     a)O gerenciamento de arquivos em C permite leitura e escrita persistentes, 
     essenciais para armazenar dados além da execução do programa.
     b)A única diferença entre leitura e escrita, é a posição do arquivos que vamos ler.
     Quando estávamos escrevendo, se usássemos o modo de abertura "w", escrevíamos desde o início do arquivo.

     //QUESTÃO 8)

     a)O método da função grátis() na biblioteca C permite liberar ou desalocar os blocos de memória 
     que foram previamente alocados pelas funções calloc(), malloc() ou realloc().
     b)Um ponteiro é um tipo de variavel utilizado para se referir a uma variável de outro tipo ou função.
     c)Memory Leak, ou vazamento de memória, é um problema comum em sistemas de computadores e dispositivos eletrônicos.
     d)No tutorial passado de nossa apostila de C, vimos a importância da alocação dinâmica da memória, técnica contrária
      a que vínhamos fazendo, que era declarando tudo estaticamente.

      //QUESTÃO 9) 

      #include <stdio.h>
        #include <stdlib.h>
        #include <string.h>
        
        // Estrutura para armazenar os dados de um aluno
        typedef struct {
            char nome[100];
            int idade;
            float nota;
        } Aluno;
        
        int main() {
            // Ponteiro para Aluno
            Aluno *novoAluno = NULL;
        
            // Alocação dinâmica de memória
            novoAluno = (Aluno *)malloc(sizeof(Aluno));
            if (novoAluno == NULL) {
                fprintf(stderr, "Erro: Falha ao alocar memória.\n");
                return 1;
            }
        
            // Leitura dos dados do aluno
            printf("Digite o nome do aluno: ");
            if (fgets(novoAluno->nome, sizeof(novoAluno->nome), stdin) == NULL) {
                fprintf(stderr, "Erro ao ler o nome.\n");
                free(novoAluno);
                return 1;
            }
            // Remover o '\n' do final, se existir
            novoAluno->nome[strcspn(novoAluno->nome, "\n")] = '\0';
        
            printf("Digite a idade do aluno: ");
            if (scanf("%d", &novoAluno->idade) != 1) {
                fprintf(stderr, "Idade inválida.\n");
                free(novoAluno);
                return 1;
            }
        
            printf("Digite a nota do aluno: ");
            if (scanf("%f", &novoAluno->nota) != 1) {
                fprintf(stderr, "Nota inválida.\n");
                free(novoAluno);
                return 1;
            }
        
            // Exibição dos dados
            printf("\n--- Dados do Aluno ---\n");
            printf("Nome: %s\n", novoAluno->nome);
            printf("Idade: %d\n", novoAluno->idade);
            printf("Nota: %.2f\n", novoAluno->nota);
        
            // Liberação da memória alocada
            free(novoAluno);
        
            return 0;
        }
        
      //QUESTÃO 10)
      
      #include <stdio.h>
        #include <stdlib.h>
        #include <string.h>
        
        // Definição da estrutura
        typedef struct {
            char nome[50];
            int idade;
            float media;
        } Aluno;
        
        // Função para limpar o buffer do teclado
        void limparBuffer() {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
        }
        
        // Função para ler dados de um aluno com validação
        Aluno lerAluno() {
            Aluno a;
        
            printf("Digite o nome do aluno: ");
            if (fgets(a.nome, sizeof(a.nome), stdin) == NULL) {
                printf("Erro ao ler o nome.\n");
                exit(1);
            }
            // Remove o '\n' do final, se existir
            a.nome[strcspn(a.nome, "\n")] = '\0';
        
            printf("Digite a idade do aluno: ");
            while (scanf("%d", &a.idade) != 1 || a.idade <= 0) {
                printf("Idade inválida. Digite novamente: ");
                limparBuffer();
            }
        
            printf("Digite a média do aluno: ");
            while (scanf("%f", &a.media) != 1 || a.media < 0.0 || a.media > 10.0) {
                printf("Média inválida. Digite novamente (0 a 10): ");
                limparBuffer();
            }
        
            limparBuffer(); // Limpa buffer para evitar problemas na próxima leitura
            return a;
        }
        
        // Função para exibir dados de um aluno
        void exibirAluno(Aluno a) {
            printf("\n--- Dados do Aluno ---\n");
            printf("Nome: %s\n", a.nome);
            printf("Idade: %d\n", a.idade);
            printf("Média: %.2f\n", a.media);
        }
        
        int main() {
            Aluno aluno1 = lerAluno();
            exibirAluno(aluno1);
            return 0;
        }

        //QUESTÃO 11)

        a) A principal difereça entre pilha e fila é a ordem de acesso e remoção dos elementos.
        b) Uma fila é uma estrutura de dados linear que segue a ordem de inserção
        e remoção de elementos, semelhante a uma linha de pessoas esperando por atendimento.
        c)Em geral, o termo pilha é empregado para se referir a um dispositivo constituído unicamente
        de dois eletrodos e um eletrólito, arranjados de maneira a produzir energia elétrica.
        d)As estruturas de dados, junto com o estudo de algoritmos, 
        fazem parte dos fundamentos da programação e muito se lê/ouve sobre a importância do estudo destes temas.
        e)Quando falamos sobre programação, 
        as estruturas de dados são fundamentais para o desenvolvimento de soluções eficientes e eficazes. 
      





        
    