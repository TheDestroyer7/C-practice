#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#define CHUNK_X 8
#define CHUNK_Y 64
#define CHUNK_Z 8

int worldGen(double seed){

}

// Returns a newly allocated 3D array of size [8][64][8], initialized to 0 (air)
uint16_t ***generateTerrain() {
    // 1. Allocate X-axis pointers (8 slices)
    uint16_t ***chunk = malloc(CHUNK_X * sizeof(uint16_t **));

    for (int x = 0; x < CHUNK_X; x++) {
        // 2. Allocate Y-axis pointers (64 height levels per X slice)
        chunk[x] = malloc(CHUNK_Y * sizeof(uint16_t *));

        for (int y = 0; y < CHUNK_Y; y++) {
            // 3. Allocate Z-axis blocks (8 blocks deep, all set to 0)
            chunk[x][y] = calloc(CHUNK_Z, sizeof(uint16_t));

            // Optional: Fill terrain right here while building the chunk
            for (int z = 0; z < CHUNK_Z; z++) {
                if (y < 20) {
                    chunk[x][y][z] = 1; // Example: Block ID 1 (Stone/Dirt) below y=20
                }
            }
        }
    }

    return chunk;
}

// Helper function to free the 3D chunk when the player walks far away
void freeChunk(uint16_t ***chunk) {
    for (int x = 0; x < CHUNK_X; x++) {
        for (int y = 0; y < CHUNK_Y; y++) {
            free(chunk[x][y]);
        }
        free(chunk[x]);
    }
    free(chunk);
}



