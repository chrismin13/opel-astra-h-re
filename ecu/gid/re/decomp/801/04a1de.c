// FUN_ram_0004a1de @ ram:0004a1de  (34 bytes)

void FUN_ram_0004a1de(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004a1de  add -0x4,sp
ram:0004a1e0  st.w lp,0x0[sp]
ram:0004a1e4  mov r6,r10
ram:0004a1e6  cmp r0,r10
ram:0004a1e8  be 0x0004a1f8
ram:0004a1ea  andi 0x1,r7,r17
ram:0004a1ee  cmp r0,r17
ram:0004a1f0  be 0x0004a1f8
ram:0004a1f2  mov r10,r6
ram:0004a1f4  jarl 0x000b62e8,lp
ram:0004a1f8  LAB_ram_0004a1f8: ld.w 0x0[sp],lp
ram:0004a1fc  add 0x4,sp
ram:0004a1fe  jmp [lp]
*/
