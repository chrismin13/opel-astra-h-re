// strncpy @ ram:000b8ebe  (46 bytes)

/* C library */

char * strncpy(char *param_1,char *param_2,int param_3)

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
ram:000b8ebe  mov r6,r10
ram:000b8ec0  cmp r0,r8
ram:000b8ec2  be 0x000b8eea
ram:000b8ec4  LAB_ram_000b8ec4: ld.b 0x0[r7],r12
ram:000b8ec8  add 0x1,r7
ram:000b8eca  st.b r12,0x0[r6]
ram:000b8ece  add 0x1,r6
ram:000b8ed0  cmp r0,r12
ram:000b8ed2  bne 0x000b8ed8
ram:000b8ed4  add -0x1,r6
ram:000b8ed6  br 0x000b8edc
ram:000b8ed8  LAB_ram_000b8ed8: add -0x1,r8
ram:000b8eda  bne 0x000b8ec4
ram:000b8edc  LAB_ram_000b8edc: cmp r0,r8
ram:000b8ede  be 0x000b8eea
ram:000b8ee0  LAB_ram_000b8ee0: st.b r0,0x0[r6]
ram:000b8ee4  add 0x1,r6
ram:000b8ee6  add -0x1,r8
ram:000b8ee8  bne 0x000b8ee0
ram:000b8eea  LAB_ram_000b8eea: jmp [lp]
*/
