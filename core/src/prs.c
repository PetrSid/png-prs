#include "prs.h"

#include <stdio.h>
// #include <errno.h>
#include <string.h>
#include <stdint.h>



// static
static bool verify_png_signature(FILE* inStream);

// static bool verify_chunk_crc32(const uint8_t data_byte);
// static bool read_chunk_data(FILE* inStream, PNG_Chunks* chunks);

// static int ihdr_prs(const PNG_Chunks* pchunks);
// static int plte_prs(const PNG_Chunks* pchunks);
// static int idat_prs(const PNG_Chunks* pchunks);

int png_prs(png_t* png, const char* path)
{
    FILE* stream       = fopen(path, "rb");
    if(!stream) { 
        fprintf(stderr, "Error: No such file or directory\n"); 
        return -1;
    }
    // strcpy(png->file_title, "test_name");

    png->is_png = verify_png_signature(stream);

    if(png->is_png != true) 
    {
        fprintf(stderr, "Error: File is not in PNG format\n");

        // файл зыкрыть надо
        fclose(stream);
        return -1;
    }

    /* Base cycle */
    // PNG_Chunks chunks = {0};

    // char buffer[LEN_BUF];

    // while (true)
    // {
    //     /* 1. Читаем LEN и TYPE чанка и обязательно проверяем */
    //     uint64_t tmp = 0;
    //     if (fread(&tmp, sizeof(uint64_t), 1, stream) != 1) {
    //         fprintf(stderr, "Error: in png ihdr bad chunk");
    //         break;
    //     }
    //     // Маска для выделения младших 32 бит (LEN) из 8-байтового tmp 
    //     uint32_t raw_len  = (uint32_t)(tmp & 0xFFFFFFFF);
    //     // Сдвиг старших 32 бит (TYPE) в младшую часть регистра
    //     uint32_t raw_type = (uint32_t)(tmp >> 32);
    //     chunks.len  = __builtin_bswap32(raw_len);
    //     chunks.type = raw_type;
    //     /*
    //     2. Необходимо сформировать нормальное значение по LE.
    //        Проверяем Type на IEND: если да — выходим
    //     */
    //     if (chunks.type == PNG_IEND){
    //         // Достигли мы конца выходим
    //         break;
    //     }
    //     /*
    //     3. Проходим LEN раз, проверяем CRC: если всё ок — возвращаемся,
    //        если нет — пишем, что файл повреждён
    //     */
    //     // Проверка CRC
    //     if (!read_chunk_data(stream, &chunks)) {
    //         // CRC - вызвало ошибку или есть поломки в DATA
    //     }
    //     /*
    //     4. Проверяем Type и отправляем в функцию (если есть для этого чанка).
    //        Передаём туда длину (сколько читать, но не больше), тип и файл, откуда читать
    //     */
    //     switch (chunks.type)
    //     {
    //     case PNG_IHDR:
    //         // call ihdr_prs();
    //         break;
    //     default:
    //         break;
    //     }
    // }

    // Закрытие
    fclose(stream);
    return 0;
}




// STATIC

static bool verify_png_signature(FILE* inStream)
{
    uint64_t header = 0;

    // Error reading PNG signature
    if(fread(&header, sizeof(uint64_t), 1, inStream) != 1) {
        fprintf(stderr,"Error: fread() return bad value\n");
        return false;
    }

    /* ---Basic Check--- */
    return header == PNG_SGN_LE;
}

// static bool verify_chunk_crc32(const uint8_t data_byte)
// {
//     // uint32_t reg_sum = 0xFFFFFFFF;
// }

// static bool read_chunk_data(FILE* inStream, PNG_Chunks* chunks)
// {
//     int idx = 0;
//     while (fread(&chunks->data[idx], sizeof(uint8_t), 1, inStream) == 1){
//         if (idx >= chunks->len) {
//             return true;
//         }
//         bool is_crc32 = verify_chunk_crc32(chunks->data[idx]);
//         if(1)
//         {
//             break;
//         }
//         idx++;
//     }
//     return false;
// }


// int ihdr_prs(const PNG_Chunks* pchunks);




// int idx = 0;
// while (fread(&chunks.data, sizeof(uint8_t), 1, stream) == 1){
//     if (idx >= chunks.len) {
//         break;
//     }
//     bool is_cr32 = verify_chunk_crc32(chunks.data[idx]);
//     if(1)
//     {
//     }
//     /* code */
//     idx++;
// }
// long data_pos = ftell(stream);
// if(data_pos > 0) {
//     break;
// }
// int32_t offset = data_pos + (int32_t)chunks.len;
// if(fseek(stream, offset, SEEK_SET) != 0) {
//     break;
// }
// if(fseek(stream, data_pos, SEEK_SET) != 0) {
//     break;
// 