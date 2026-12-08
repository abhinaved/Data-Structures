# Program 1: Advanced use of GCC, GDB and Gprof

```bash
gcc program.c -o output
gcc -c program.c
gcc -DVALUE=10 program.c
gcc program.c -lm
gcc program.c -L/usr/lib -lm
gcc -g program.c -o program
gcc -O2 program.c -o program
gcc -save-temps program.c
gcc -pg program.c -o program
gdb ./program        # break, run, next, print, display, help
./program && gprof program gmon.out
```
