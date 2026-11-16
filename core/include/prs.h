#ifndef PARSER_H_
#define PARSER_H_


#define PNG_SGN_LE 0x0A1A0A0D474E5089LL

#define MAX_DATA_SIZE 65536
#define LEN_TITLE     128

#include <stdint.h>
#include <stdbool.h>



/*Just for reference, the PNG format always uses positive integers (unsigned).*/


/*CHUNKS*/
typedef struct
{
    /* Chunk data length in bytes */
    uint32_t len;                   
    
    /* Chunk type (4-byte ASCII identifier) */
    uint32_t type;                  
    
    /* CRC-32 checksum for integrity check */
    uint32_t crc;                   

    /* Raw chunk data buffer */
    uint8_t data[MAX_DATA_SIZE];    

} PNG_Chunks;


// 1.Чанк IHDR - 
typedef struct
{
    /* Image width in pixels */
    uint32_t width;  
    
    /* Image height in pixels */
    uint32_t height; 
    
    /* Bits per color sample (not per pixel) */
    uint8_t bit_depth; 
    
    /* 
     * Color type bitmask:
     * 1 - Palette used
     * 2 - Color used (not monochrome)
     * 4 - Alpha channel present
     */
    uint8_t color_type;
    
    /* Compression method (0 = Deflate; other values are unrecognized) */
    uint8_t cmethod;
    
    /* Filter method (must be 0 for adaptive filtering) */
    uint8_t fmethod;
    
    /* Interlace method (0 = no interlace, 1 = Adam7 interlace) */
    uint8_t interlace;

} IHDR;

// 2. PLTE -
// typedef struct
// {
// } PLTE;

// 3. IDAT -
// typedef struct
// {
// } IDAT;


// =================================================================
// MAIN STRUCTURE PNG-FORMAT
// =================================================================
typedef struct PNG
{
    char file_title[LEN_TITLE]; // Image title
    bool is_png;                // is png format

    /* ===Variable Chunks=== */
    
    IHDR ihdr;     // IHDR
    // PLTE plte;  // PLTE
} png_t;


// METHODES PARSING PNG

int png_prs(png_t* png, const char* path);

#endif //!PARSER_H_