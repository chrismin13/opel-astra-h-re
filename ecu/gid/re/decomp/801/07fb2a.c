// FUN_ram_0007fb2a @ ram:0007fb2a  (34 bytes)

void FUN_ram_0007fb2a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007fb2a  add -0x4,sp
ram:0007fb2c  st.w lp,0x0[sp]
ram:0007fb30  mov r6,r10
ram:0007fb32  cmp r0,r10
ram:0007fb34  be 0x0007fb44
ram:0007fb36  andi 0x1,r7,r17
ram:0007fb3a  cmp r0,r17
ram:0007fb3c  be 0x0007fb44
ram:0007fb3e  mov r10,r6
ram:0007fb40  jarl 0x000b62e8,lp
ram:0007fb44  LAB_ram_0007fb44: ld.w 0x0[sp],lp
ram:0007fb48  add 0x4,sp
ram:0007fb4a  jmp [lp]
*/
