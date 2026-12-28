// FUN_ram_000953de @ ram:000953de  (34 bytes)

void FUN_ram_000953de(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000953de  add -0x4,sp
ram:000953e0  st.w lp,0x0[sp]
ram:000953e4  mov r6,r10
ram:000953e6  cmp r0,r10
ram:000953e8  be 0x000953f8
ram:000953ea  andi 0x1,r7,r17
ram:000953ee  cmp r0,r17
ram:000953f0  be 0x000953f8
ram:000953f2  mov r10,r6
ram:000953f4  jarl 0x000b5428,lp
ram:000953f8  LAB_ram_000953f8: ld.w 0x0[sp],lp
ram:000953fc  add 0x4,sp
ram:000953fe  jmp [lp]
*/
