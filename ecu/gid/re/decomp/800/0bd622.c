// FUN_ram_000bd622 @ ram:000bd622  (32 bytes)

char * FUN_ram_000bd622(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return param_1;
}


/* ---- disassembly ----
ram:000bd622  mov r6,r10
ram:000bd624  LAB_ram_000bd624: ld.b 0x0[r6],r12
ram:000bd628  add 0x1,r6
ram:000bd62a  cmp r0,r12
ram:000bd62c  bne 0x000bd624
ram:000bd62e  add -0x1,r6
ram:000bd630  LAB_ram_000bd630: ld.b 0x0[r7],r11
ram:000bd634  add 0x1,r7
ram:000bd636  st.b r11,0x0[r6]
ram:000bd63a  add 0x1,r6
ram:000bd63c  cmp r0,r11
ram:000bd63e  bne 0x000bd630
ram:000bd640  jmp [lp]
*/
