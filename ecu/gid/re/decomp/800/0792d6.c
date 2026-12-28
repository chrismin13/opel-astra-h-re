// FUN_ram_000792d6 @ ram:000792d6  (34 bytes)

void FUN_ram_000792d6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000792d6  add -0x4,sp
ram:000792d8  st.w lp,0x0[sp]
ram:000792dc  mov r6,r10
ram:000792de  cmp r0,r10
ram:000792e0  be 0x000792f0
ram:000792e2  andi 0x1,r7,r17
ram:000792e6  cmp r0,r17
ram:000792e8  be 0x000792f0
ram:000792ea  mov r10,r6
ram:000792ec  jarl 0x000b5428,lp
ram:000792f0  LAB_ram_000792f0: ld.w 0x0[sp],lp
ram:000792f4  add 0x4,sp
ram:000792f6  jmp [lp]
*/
