#include <stdio.h> //biblioteca de comunicação com o usuário
#include <stdlib.h> // biblioteca de alocação de espaço em memória
#include <locale.h> // biblioteca de alocaçães de texto por região
#include <string.h> // biblioteca responsavel por cuidar das strings
 
int registro()// funcao responsavel por cadastrar os usuarios no sistema
{
	//inicio da criacao de variaveis/string
	char arquivo[40];
	char cpf[40];
	char nome[40];
	char sobrenome[40];
	char cargo[40];
	 // final da criacao de variaveis/string
	 
	printf("Digite o CPF a ser cadastrado: ");//coletando informacao do usuario
	scanf("%s", cpf);//%s se refere-se a string
	
	strcpy(arquivo, cpf); // Responsavel por copiar os valores das strings
	
	FILE *file; //cria o arquivo
	file= fopen(arquivo, "w"); // cria o arquivo e o "w" significa escrever
	fprintf(file,cpf); // salvo o valor da variavel
	fclose(file); // fecha o arquivo
	
	file = fopen(arquivo,"a");
	fprintf(file,",");
	fclose(file);
	
	printf("Digite o nome a ser cadastrado: ");
	scanf("%s",nome);
	
	file =fopen(arquivo, "a");
	fprintf(file,nome);
	fclose(file);
	
	file = fopen(arquivo, "a");
	fprintf(file,",");
	fclose(file);
	
	printf("Digite o sobrenome a ser cadastrado:");
	scanf("%s",sobrenome);
	
	file =fopen(arquivo, "a");
	fprintf(file,sobrenome);
	fclose(file);
	
	file = fopen(arquivo, "a");
	fprintf(file,",");
	fclose(file);
	
	printf("Digiteo cargo a ser cadastrado:");
	scanf("%s",cargo);
	
	file =fopen(arquivo, "a");
	fprintf(file,cargo);
	fclose(file);
	
	system("pause");
}
 
int consulta()
{
	setlocale(LC_ALL, "Portuguese"); // Linguagem
	
    char cpf[40];
    char conteudo[200];
    
    printf("Digite o CPF a ser consultado: ");
    scanf("%s",cpf);
    
    FILE *file;
    file = fopen(cpf,"r");
    
    if(file == NULL)
    {
    	printf("Nao foi possivel abrir o arquivo,nao localizado!.\n");
    	
	}
     
     while(fgets(conteudo, 200, file) !=NULL)
     {
     	printf("\n Essas sao as informaçoes do usuario: ");
     	printf("%s", conteudo);
     	printf("\n\n");
	 }
	 
	 system("pause");
}	

int deletar()
{
	char cpf [400];
	
	printf("Digite o cpf a ser deletado:");
	scanf("%s",cpf);
	
	remove(cpf);
	
	FILE *file;
	file = fopen(cpf,"r");
	
	if(file == NULL)
	{
		printf("O usuario nao se encontra no sistema !.\n");
		system("pause");
	}
}
 
 
int main() 
{  
   int opcao=0; // Definindo variaveis
   int laco=1;

   for(laco=1;laco=1;)
   {
	 
       system("cls");	 
	 
	   setlocale(LC_ALL, "Portuguese"); // Linguagem 
	
	   printf("### Cartorio da Ebac###\n\n"); // Menu
	   printf("escolha a opção desejada do menu\n\n");
	   printf("\t1 - Registrar nomes\n");
	   printf("\t2 - Consultar nomes\n");
	   printf("\t3 - Deletar nomes\n\n"); 
	   printf("\t4 -Sair do Sistema\n\n");
	   printf("opcao:");//Fim do menu

       scanf("%d", &opcao); // armazenamento a escolha do usuario
    
       system("cls");// cls = clean limpar a tela
       
       
       switch(opcao)//inicio da selecao do menu
       {
       	   case 1:
       	   registro();
           break;
           
           case 2:
           consulta();
	       break;
	       
	       case 3:
	       deletar();
	       break;
	       
	       case 4:
	       printf("obrigado por utilizar o sistema!\n");
	       return 0;
	       break;
	       
	       default:
	       printf("Essa opcao nao esta disponivel\n");
	       system("pause");
	       break;
	   }
    
       
   }
}
    
    
	
