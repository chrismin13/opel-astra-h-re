// FUN_ram_0006aaee @ ram:0006aaee  (44 bytes)

undefined4 FUN_ram_0006aaee(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0006bab8();
  if ((iVar1 == DAT_ram_03ffa150) && (iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006aaee  add -0x4,sp
ram:0006aaf0  st.w lp,0x0[sp]
ram:0006aaf4  jarl 0x0006bab8,lp
ram:0006aaf8  mov r10,r11
ram:0006aafa  movhi 0x400,r0,r17
ram:0006aafe  ld.w -0x5eb0[r17],r17
ram:0006ab02  cmp r17,r11
ram:0006ab04  bne 0x0006ab0e
ram:0006ab06  cmp r0,r11
ram:0006ab08  be 0x0006ab0e
ram:0006ab0a  mov 0x1,r11
ram:0006ab0c  br 0x0006ab10
ram:0006ab0e  LAB_ram_0006ab0e: mov 0x0,r11
ram:0006ab10  LAB_ram_0006ab10: mov r11,r10
ram:0006ab12  ld.w 0x0[sp],lp
ram:0006ab16  add 0x4,sp
ram:0006ab18  jmp [lp]
*/
