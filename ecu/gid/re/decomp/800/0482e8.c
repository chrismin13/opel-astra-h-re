// FUN_ram_000482e8 @ ram:000482e8  (34 bytes)

void FUN_ram_000482e8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000482e8  add -0x4,sp
ram:000482ea  st.w lp,0x0[sp]
ram:000482ee  mov r6,r10
ram:000482f0  cmp r0,r10
ram:000482f2  be 0x00048302
ram:000482f4  andi 0x1,r7,r17
ram:000482f8  cmp r0,r17
ram:000482fa  be 0x00048302
ram:000482fc  mov r10,r6
ram:000482fe  jarl 0x000b5428,lp
ram:00048302  LAB_ram_00048302: ld.w 0x0[sp],lp
ram:00048306  add 0x4,sp
ram:00048308  jmp [lp]
*/
