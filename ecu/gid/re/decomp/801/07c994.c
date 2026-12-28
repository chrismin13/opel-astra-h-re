// FUN_ram_0007c994 @ ram:0007c994  (34 bytes)

void FUN_ram_0007c994(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c994  add -0x4,sp
ram:0007c996  st.w lp,0x0[sp]
ram:0007c99a  mov r6,r10
ram:0007c99c  cmp r0,r10
ram:0007c99e  be 0x0007c9ae
ram:0007c9a0  andi 0x1,r7,r17
ram:0007c9a4  cmp r0,r17
ram:0007c9a6  be 0x0007c9ae
ram:0007c9a8  mov r10,r6
ram:0007c9aa  jarl 0x000b62e8,lp
ram:0007c9ae  LAB_ram_0007c9ae: ld.w 0x0[sp],lp
ram:0007c9b2  add 0x4,sp
ram:0007c9b4  jmp [lp]
*/
