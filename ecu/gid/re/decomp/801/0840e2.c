// FUN_ram_000840e2 @ ram:000840e2  (34 bytes)

void FUN_ram_000840e2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000840e2  add -0x4,sp
ram:000840e4  st.w lp,0x0[sp]
ram:000840e8  mov r6,r10
ram:000840ea  cmp r0,r10
ram:000840ec  be 0x000840fc
ram:000840ee  andi 0x1,r7,r17
ram:000840f2  cmp r0,r17
ram:000840f4  be 0x000840fc
ram:000840f6  mov r10,r6
ram:000840f8  jarl 0x000b62e8,lp
ram:000840fc  LAB_ram_000840fc: ld.w 0x0[sp],lp
ram:00084100  add 0x4,sp
ram:00084102  jmp [lp]
*/
