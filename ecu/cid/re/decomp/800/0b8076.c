// strcpy @ ram:000b8076  (20 bytes)

/* C library */

char * strcpy(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return pcVar2;
}


/* ---- disassembly ----
ram:000b8076  mov r6,r10
ram:000b8078  LAB_ram_000b8078: ld.b 0x0[r7],r12
ram:000b807c  add 0x1,r7
ram:000b807e  st.b r12,0x0[r6]
ram:000b8082  add 0x1,r6
ram:000b8084  cmp r0,r12
ram:000b8086  bne 0x000b8078
ram:000b8088  jmp [lp]
*/
