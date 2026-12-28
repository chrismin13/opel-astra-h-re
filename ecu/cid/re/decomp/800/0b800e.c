// strncpy @ ram:000b800e  (46 bytes)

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
ram:000b800e  mov r6,r10
ram:000b8010  cmp r0,r8
ram:000b8012  be 0x000b803a
ram:000b8014  LAB_ram_000b8014: ld.b 0x0[r7],r12
ram:000b8018  add 0x1,r7
ram:000b801a  st.b r12,0x0[r6]
ram:000b801e  add 0x1,r6
ram:000b8020  cmp r0,r12
ram:000b8022  bne 0x000b8028
ram:000b8024  add -0x1,r6
ram:000b8026  br 0x000b802c
ram:000b8028  LAB_ram_000b8028: add -0x1,r8
ram:000b802a  bne 0x000b8014
ram:000b802c  LAB_ram_000b802c: cmp r0,r8
ram:000b802e  be 0x000b803a
ram:000b8030  LAB_ram_000b8030: st.b r0,0x0[r6]
ram:000b8034  add 0x1,r6
ram:000b8036  add -0x1,r8
ram:000b8038  bne 0x000b8030
ram:000b803a  LAB_ram_000b803a: jmp [lp]
*/
