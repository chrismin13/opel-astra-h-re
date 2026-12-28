// FUN_ram_00057c90 @ ram:00057c90  (34 bytes)

void FUN_ram_00057c90(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_0005073e();
  FUN_ram_00057c24(iVar1 + 0x15da4);
  return;
}


/* ---- disassembly ----
ram:00057c90  add -0x4,sp
ram:00057c92  st.w lp,0x0[sp]
ram:00057c96  jarl 0x0005073e,lp
ram:00057c9a  movhi 0x1,r10,r10
ram:00057c9e  movea 0x5c14,r10,r10
ram:00057ca2  movea 0x190,r10,r6
ram:00057ca6  jarl 0x00057c24,lp
ram:00057caa  ld.w 0x0[sp],lp
ram:00057cae  add 0x4,sp
ram:00057cb0  jmp [lp]
*/
