// FUN_ram_000484e4 @ ram:000484e4  (34 bytes)

void FUN_ram_000484e4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000484e4  add -0x4,sp
ram:000484e6  st.w lp,0x0[sp]
ram:000484ea  mov r6,r10
ram:000484ec  cmp r0,r10
ram:000484ee  be 0x000484fe
ram:000484f0  andi 0x1,r7,r17
ram:000484f4  cmp r0,r17
ram:000484f6  be 0x000484fe
ram:000484f8  mov r10,r6
ram:000484fa  jarl 0x000b5428,lp
ram:000484fe  LAB_ram_000484fe: ld.w 0x0[sp],lp
ram:00048502  add 0x4,sp
ram:00048504  jmp [lp]
*/
