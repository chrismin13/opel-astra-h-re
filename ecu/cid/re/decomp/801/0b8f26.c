// strcpy @ ram:000b8f26  (20 bytes)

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
ram:000b8f26  mov r6,r10
ram:000b8f28  LAB_ram_000b8f28: ld.b 0x0[r7],r12
ram:000b8f2c  add 0x1,r7
ram:000b8f2e  st.b r12,0x0[r6]
ram:000b8f32  add 0x1,r6
ram:000b8f34  cmp r0,r12
ram:000b8f36  bne 0x000b8f28
ram:000b8f38  jmp [lp]
*/
