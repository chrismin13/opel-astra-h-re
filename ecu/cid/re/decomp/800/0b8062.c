// strlen @ ram:000b8062  (20 bytes)

/* C library */

char * strlen(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return pcVar2 + (-1 - (int)param_1);
}


/* ---- disassembly ----
ram:000b8062  mov r6,r7
ram:000b8064  LAB_ram_000b8064: ld.b 0x0[r6],r12
ram:000b8068  add 0x1,r6
ram:000b806a  cmp r0,r12
ram:000b806c  bne 0x000b8064
ram:000b806e  sub r7,r6
ram:000b8070  addi -0x1,r6,r10
ram:000b8074  jmp [lp]
*/
