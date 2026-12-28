// FUN_ram_00093664 @ ram:00093664  (28 bytes)

void FUN_ram_00093664(void)

{
  undefined4 uVar1;
  
  uVar1 = FuMain_get();
  FUN_ram_00093720(uVar1);
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:00093664  add -0x4,sp
ram:00093666  st.w lp,0x0[sp]
ram:0009366a  jarl 0x00093136,lp
ram:0009366e  mov r10,r6
ram:00093670  jarl 0x00093720,lp
ram:00093674  jarl 0x0003ac42,lp
ram:00093678  ld.w 0x0[sp],lp
ram:0009367c  add 0x4,sp
ram:0009367e  jmp [lp]
*/
