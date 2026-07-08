#include <stdio.h>
#include <stdlib.h>
#include <memory.h>

int main(){
  size_t size = 1024;
  unsigned char* buffer = malloc(size);

  if (buffer == NULL) {
    perror("malloc failed");
    return 1;
  }

  // using buffer
  memset(buffer, 0, size);

  free(buffer);
  return 0;
}
