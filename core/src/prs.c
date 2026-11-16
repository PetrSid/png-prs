#include "prs.h"

#include <stdio.h>
#include <errno.h>
#include <string.h>

static bool png_check(const char* path);


// static
// static bool png_check(const char* path);




// static int ihdr_prs(const PNG_Chunks* pchunks);
// static int plte_prs(const PNG_Chunks* pchunks);
// static int idat_prs(const PNG_Chunks* pchunks);



int png_prs(png_t* png, const char* path)
{
    // Проверочки
    
    
    png->is_png = png_check(path);

    // Это не пнг файл
    if(png->is_png != true) {
        // fprintf(stderr, "This is not png format file\n");
        return -1;
    }


    /* Base cycle */

    // char buffer[5];
    // while(1) {}
    
    return 0;
}




// STATIC

static bool png_check(const char* path)
{
    // tests, open png file
    FILE* file       = fopen(path, "rb");
    if(!file) { 
        fprintf(stderr,"Code error: %d, %s\n", errno, strerror(errno));
        // fprintf(stderr, "file is can`t be open\n"); 
        return false; 
    }


    uint64_t header = 0;
    size_t rb       = fread((uint64_t*)&header, sizeof(uint64_t), 1, file);

    // Ошибка при чтение пнг сигнатуры
    if(rb != 1) {
        return false;
    }

    // проверка на пнг
    if(header == PNG_SGN_LE)
    {
        fprintf(stdout, "is png\n");
        return true;
    }

    return false;
}

// int ihdr_prs(const PNG_Chunks* pchunks);