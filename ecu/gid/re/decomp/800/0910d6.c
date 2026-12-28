// FUN_ram_000910d6 @ ram:000910d6  (34 bytes)

void FUN_ram_000910d6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000910d6  add -0x4,sp
ram:000910d8  st.w lp,0x0[sp]
ram:000910dc  mov r6,r10
ram:000910de  cmp r0,r10
ram:000910e0  be 0x000910f0
ram:000910e2  andi 0x1,r7,r17
ram:000910e6  cmp r0,r17
ram:000910e8  be 0x000910f0
ram:000910ea  mov r10,r6
ram:000910ec  jarl 0x000b5428,lp
ram:000910f0  LAB_ram_000910f0: ld.w 0x0[sp],lp
ram:000910f4  add 0x4,sp
ram:000910f6  jmp [lp]
*/
