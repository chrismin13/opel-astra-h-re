// FUN_ram_000be4b2 @ ram:000be4b2  (20 bytes)

char * FUN_ram_000be4b2(char *param_1,char *param_2)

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
ram:000be4b2  mov r6,r10
ram:000be4b4  LAB_ram_000be4b4: ld.b 0x0[r7],r12
ram:000be4b8  add 0x1,r7
ram:000be4ba  st.b r12,0x0[r6]
ram:000be4be  add 0x1,r6
ram:000be4c0  cmp r0,r12
ram:000be4c2  bne 0x000be4b4
ram:000be4c4  jmp [lp]
*/
