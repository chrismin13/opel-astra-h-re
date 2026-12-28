// FUN_ram_000bd58a @ ram:000bd58a  (46 bytes)

char * FUN_ram_000bd58a(char *param_1,char *param_2,int param_3)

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
ram:000bd58a  mov r6,r10
ram:000bd58c  cmp r0,r8
ram:000bd58e  be 0x000bd5b6
ram:000bd590  LAB_ram_000bd590: ld.b 0x0[r7],r12
ram:000bd594  add 0x1,r7
ram:000bd596  st.b r12,0x0[r6]
ram:000bd59a  add 0x1,r6
ram:000bd59c  cmp r0,r12
ram:000bd59e  bne 0x000bd5a4
ram:000bd5a0  add -0x1,r6
ram:000bd5a2  br 0x000bd5a8
ram:000bd5a4  LAB_ram_000bd5a4: add -0x1,r8
ram:000bd5a6  bne 0x000bd590
ram:000bd5a8  LAB_ram_000bd5a8: cmp r0,r8
ram:000bd5aa  be 0x000bd5b6
ram:000bd5ac  LAB_ram_000bd5ac: st.b r0,0x0[r6]
ram:000bd5b0  add 0x1,r6
ram:000bd5b2  add -0x1,r8
ram:000bd5b4  bne 0x000bd5ac
ram:000bd5b6  LAB_ram_000bd5b6: jmp [lp]
*/
