// FUN_ram_000482de @ ram:000482de  (34 bytes)

void FUN_ram_000482de(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000482de  add -0x4,sp
ram:000482e0  st.w lp,0x0[sp]
ram:000482e4  mov r6,r10
ram:000482e6  cmp r0,r10
ram:000482e8  be 0x000482f8
ram:000482ea  andi 0x1,r7,r17
ram:000482ee  cmp r0,r17
ram:000482f0  be 0x000482f8
ram:000482f2  mov r10,r6
ram:000482f4  jarl 0x000b62e8,lp
ram:000482f8  LAB_ram_000482f8: ld.w 0x0[sp],lp
ram:000482fc  add 0x4,sp
ram:000482fe  jmp [lp]
*/
