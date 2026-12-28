// strlen @ ram:000b8f12  (20 bytes)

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
ram:000b8f12  mov r6,r7
ram:000b8f14  LAB_ram_000b8f14: ld.b 0x0[r6],r12
ram:000b8f18  add 0x1,r6
ram:000b8f1a  cmp r0,r12
ram:000b8f1c  bne 0x000b8f14
ram:000b8f1e  sub r7,r6
ram:000b8f20  addi -0x1,r6,r10
ram:000b8f24  jmp [lp]
*/
