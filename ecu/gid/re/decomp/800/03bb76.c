// FUN_ram_0003bb76 @ ram:0003bb76  (52 bytes)

void FUN_ram_0003bb76(void)

{
  int iVar1;
  
  iVar1 = eeprom_read(0x362,&DAT_ram_03ffa008,0x3f);
  if (iVar1 == 0) {
    FUN_ram_000abd58(&DAT_ram_03ffa008,0,0x3f);
  }
  return;
}


/* ---- disassembly ----
ram:0003bb76  add -0x4,sp
ram:0003bb78  st.w lp,0x0[sp]
ram:0003bb7c  mov 0x3ffa008,r7
ram:0003bb82  movea 0x362,r0,r6
ram:0003bb86  movea 0x3f,r0,r8
ram:0003bb8a  jarl 0x0006aa30,lp
ram:0003bb8e  cmp r0,r10
ram:0003bb90  bne 0x0003bba2
ram:0003bb92  mov 0x3ffa008,r6
ram:0003bb98  mov 0x0,r7
ram:0003bb9a  movea 0x3f,r0,r8
ram:0003bb9e  jarl 0x000abd58,lp
ram:0003bba2  LAB_ram_0003bba2: ld.w 0x0[sp],lp
ram:0003bba6  add 0x4,sp
ram:0003bba8  jmp [lp]
*/
