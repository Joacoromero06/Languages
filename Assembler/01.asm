.global _start
.intel_syntax noprefix

.section .text
  _start:
    # write
    mov eax, 4 # write syscall
    mov ebx, 1 # stdout
    lea ecx, _hello_world
    mov edx, 13
    int 0x80
    
    # exit
    mov eax, 1
    mov ebx, 100
    int 0x80
.section .data
  _hello_world:
    .asciz "hello world\n"
