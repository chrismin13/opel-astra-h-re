// FUN_ram_0007bc18 @ ram:0007bc18  (34 bytes)

void FUN_ram_0007bc18(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bc18  add -0x4,sp
ram:0007bc1a  st.w lp,0x0[sp]
ram:0007bc1e  mov r6,r10
ram:0007bc20  cmp r0,r10
ram:0007bc22  be 0x0007bc32
ram:0007bc24  andi 0x1,r7,r17
ram:0007bc28  cmp r0,r17
ram:0007bc2a  be 0x0007bc32
ram:0007bc2c  mov r10,r6
ram:0007bc2e  jarl 0x000b62e8,lp
ram:0007bc32  LAB_ram_0007bc32: ld.w 0x0[sp],lp
ram:0007bc36  add 0x4,sp
ram:0007bc38  jmp [lp]
*/
