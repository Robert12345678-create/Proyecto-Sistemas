#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

#define MAX_BLOQUES_PARTICION 1
#define LEN_NFICH 1
#define MAX_INODOS 1
#define SIZE_BLOQUE 200
#define	MAX_NUMS_BLOQUE_INODO 1


/* Estructura del superbloque */
typedef struct {
  unsigned int s_inodes_count; /* inodos de la partición */
  unsigned int s_blocks_count; /* bloques de la partición */
  unsigned int s_free_blocks_count; /* bloques libres */
  unsigned int s_free_inodes_count; /* inodos libres */
  unsigned int s_first_data_block; /* primer bloque de datos */
  unsigned int s_block_size; /* tamaño del bloque en bytes */
  unsigned char s_relleno[SIZE_BLOQUE-6*sizeof(unsigned int)]; /* relleno a 0's*/
} EXT_SIMPLE_SUPERBLOCK;

/* Bytemaps, caben en un bloque */
typedef struct {
  unsigned char bmap_bloques[MAX_BLOQUES_PARTICION];
  unsigned char bmap_inodos[MAX_INODOS]; /* inodos 0 y 1 reservados, inodo 2 directorio */
  unsigned char bmap_relleno[SIZE_BLOQUE-(MAX_BLOQUES_PARTICION+MAX_INODOS)*sizeof(char)];
} EXT_BYTE_MAPS;

/* inodo */
typedef struct {
  unsigned int size_fichero;
  unsigned short int i_nbloque[MAX_NUMS_BLOQUE_INODO];
} EXT_SIMPLE_INODE;

typedef struct {
  char dir_nfich[LEN_NFICH];
  unsigned short int dir_inodo;
} EXT_ENTRADA_DIR;

//FUNCIONES
void info(int tamBloque, int inodosPart, int inodosLibres, int numBloques, int bloqLibres, int primBloqDeDatos){
  printf("Bloque %d Bytes\n", tamBloque);
  printf("inodo participacion = %d\n", inodosPart);
  printf("inodos libres = %d\n", inodosLibres);
  printf("Bloques particion = %d\n", numBloques); //Per particion
  printf("Bloques libres = %d\n", bloqLibres);
  printf("Primer bloque de datos = %d\n", primBloqDeDatos);
  
}

void bytemaps(char* bmap_bloques, char* bmap_inodos){
	
	//Inodos
	printf("Inodos :");
	for(int i = 0; i < sizeof(bmap_inodos); i++){
		printf("%d", bmap_inodos[i]);
		
	}
	printf("\n");
	
	//Bloques
	printf("Bloques :");
	for(int i = 0; i < sizeof(bmap_bloques); i++){
		printf("%d", bmap_bloques[i]);
		
	}
	printf("\n");
}

/*void dir(){
	
	
}

char* rename(){
	
	
}

void imprimir(){
	
	
}*/



void main(int argc, char** argv){
	FILE *fp;
	
	//Definir structuras
	EXT_ENTRADA_DIR	entradaDirector;
	EXT_SIMPLE_SUPERBLOCK SuperBloque;
	EXT_BYTE_MAPS BitMap;
	EXT_SIMPLE_INODE inodos;
	
	
	//Abrir el fichero
	fp = fopen("participacion.bin", "r+w");
		
	
	//Dar valores Bloque
	SuperBloque.s_inodes_count = fp.
	
	//Al escibri info se pasa esto
	info(SuperBloque.s_block_size, SuperBloque.s_inodes_count, SuperBloque.s_free_inodes_count, SuperBloque.s_blocks_count, SuperBloque.s_free_blocks_count, SuperBloque.s_first_data_block);
}
