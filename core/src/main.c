#include <stdio.h>
#include <string.h>

/**/
#include "prs.h"


// #define COUNT_FILES 100


void run_test();


int main()
{

    png_t mpng = {0};
    png_prs(&mpng, "test");



    
    // fprintf(stdout, "%d\n", my_png_file.is_png);
    // path to file
    // const char* fname, 
    // printf("\nHello PNG-PRS:\n");
    
    return 0;
}

/*
void run_test()
{
    const char* path_to_title = "data/title.txt";

    FILE* ft = fopen(path_to_title, "r");
    if (!ft) { return -1; }


    char* fnames[COUNT_FILES];
    char buffer[256];

    int idx = 0;
    while (fgets(buffer, sizeof(buffer), ft) != NULL) 
    {
        if(idx >= COUNT_FILES) { break; }

        buffer[strcspn(buffer, "\n")] = '\0';
        fnames[idx] = strdup(buffer);

        idx++;
    }fclose(ft);


    // проверка 
    // read_dir(dir_to_img);



    const char* dir_path = "data/img/";

    char path[128] = {0};

    png_t tmp_p;

    for (size_t i = 0; i < idx; i++)
    {
        strcat(path, dir_path);
        strcat(path, fnames[i]);


        // парсинг и тп
        png_prs(&tmp_p, path);
        memset(path, 0, sizeof(path));
    }
}
*/

// #include <stdio.h>
// #include <malloc.h>
// #include <stdint.h>
// /*
//     Проанализировать весь код и подумать над итоговой программой
// */
// #define Byte            unsigned char
// #define SIGNATURE_PNG   8
// typedef struct format_png {
//     int png;
// }PNG;
// int is_png(Byte* buffer);
// int main(int argc, char** argv)
// {
//     if(argc < 2) {
//         printf("error:\n");
//     }
//     // START FILE ZONE
//     FILE* read_png = fopen(argv[1], "rb");
//     if(!read_png) 
//     {
//         printf("error:\n");
//         return 1;
//     }
//     fseek(read_png, 0, SEEK_END);
//     int size     = ftell(read_png);
//     Byte* buffer = malloc(sizeof(Byte) * (size + 1)); // На всякий size + 1
//     fseek(read_png, 0, SEEK_SET);
//     while(!feof(read_png)){
//         fread(buffer, sizeof(Byte), size, read_png);
//     } fclose(read_png);
//     // END FILE ZONE
//     if(!is_png(buffer)){
//         printf("error: file is not png");
//     }
//     PNG pg;
//     return 0;
// }
// int is_png(Byte* buffer)
// {
//     Byte png_code[SIGNATURE_PNG];
//     png_code[0] = 0x89;
//     png_code[1] = 0x50;
//     png_code[2] = 0x4E;
//     png_code[3] = 0x47;
//     png_code[4] = 0x0D;
//     png_code[5] = 0x0A;
//     png_code[6] = 0x1A;
//     png_code[7] = 0x0A;
//     for (int i = 0; i < SIGNATURE_PNG; i++) {
//         if(png_code[i] != buffer[i]) { return 0; }
//     }
//     return 1;
// }