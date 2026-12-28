// FUN_ram_000be44a @ ram:000be44a  (46 bytes)

char * FUN_ram_000be44a(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = param_1;
  if (param_3 != 0) {
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      *pcVar3 = cVar1;
      pcVar2 = pcVar3 + 1;
      if (cVar1 == '\0') break;
      bVar4 = param_3 != 1;
      param_3 = param_3 + -1;
      pcVar3 = pcVar2;
    } while (bVar4);
    if (param_3 != 0) {
      do {
        *pcVar3 = '\0';
        pcVar3 = pcVar3 + 1;
        bVar4 = param_3 != 1;
        param_3 = param_3 + -1;
      } while (bVar4);
    }
  }
  return param_1;
}


/* ---- disassembly ----
ram:000be44a  mov r6,r10
ram:000be44c  cmp r0,r8
ram:000be44e  be 0x000be476
ram:000be450  LAB_ram_000be450: ld.b 0x0[r7],r12
ram:000be454  add 0x1,r7
ram:000be456  st.b r12,0x0[r6]
ram:000be45a  add 0x1,r6
ram:000be45c  cmp r0,r12
ram:000be45e  bne 0x000be464
ram:000be460  add -0x1,r6
ram:000be462  br 0x000be468
ram:000be464  LAB_ram_000be464: add -0x1,r8
ram:000be466  bne 0x000be450
ram:000be468  LAB_ram_000be468: cmp r0,r8
ram:000be46a  be 0x000be476
ram:000be46c  LAB_ram_000be46c: st.b r0,0x0[r6]
ram:000be470  add 0x1,r6
ram:000be472  add -0x1,r8
ram:000be474  bne 0x000be46c
ram:000be476  LAB_ram_000be476: jmp [lp]
*/
