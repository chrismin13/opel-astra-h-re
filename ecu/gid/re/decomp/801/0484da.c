// FUN_ram_000484da @ ram:000484da  (34 bytes)

void FUN_ram_000484da(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000484da  add -0x4,sp
ram:000484dc  st.w lp,0x0[sp]
ram:000484e0  mov r6,r10
ram:000484e2  cmp r0,r10
ram:000484e4  be 0x000484f4
ram:000484e6  andi 0x1,r7,r17
ram:000484ea  cmp r0,r17
ram:000484ec  be 0x000484f4
ram:000484ee  mov r10,r6
ram:000484f0  jarl 0x000b62e8,lp
ram:000484f4  LAB_ram_000484f4: ld.w 0x0[sp],lp
ram:000484f8  add 0x4,sp
ram:000484fa  jmp [lp]
*/
