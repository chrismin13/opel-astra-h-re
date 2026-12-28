// FUN_ram_0007b710 @ ram:0007b710  (34 bytes)

void FUN_ram_0007b710(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b710  add -0x4,sp
ram:0007b712  st.w lp,0x0[sp]
ram:0007b716  mov r6,r10
ram:0007b718  cmp r0,r10
ram:0007b71a  be 0x0007b72a
ram:0007b71c  andi 0x1,r7,r17
ram:0007b720  cmp r0,r17
ram:0007b722  be 0x0007b72a
ram:0007b724  mov r10,r6
ram:0007b726  jarl 0x000b5428,lp
ram:0007b72a  LAB_ram_0007b72a: ld.w 0x0[sp],lp
ram:0007b72e  add 0x4,sp
ram:0007b730  jmp [lp]
*/
