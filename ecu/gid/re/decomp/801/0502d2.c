// FUN_ram_000502d2 @ ram:000502d2  (50 bytes)

int FUN_ram_000502d2(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x93c), param_1 != 0)) {
    FUN_ram_00057212(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000502d2  add -0x8,sp
ram:000502d4  st.w lp,0x4[sp]
ram:000502d8  st.w r29,0x0[sp]
ram:000502dc  mov r6,r29
ram:000502de  cmp r0,r29
ram:000502e0  bne 0x000502f0
ram:000502e2  movea 0x93c,r0,r6
ram:000502e6  jarl 0x000b6166,lp
ram:000502ea  mov r10,r29
ram:000502ec  cmp r0,r29
ram:000502ee  be 0x000502f6
ram:000502f0  LAB_ram_000502f0: mov r29,r6
ram:000502f2  jarl 0x00057212,lp
ram:000502f6  LAB_ram_000502f6: mov r29,r10
ram:000502f8  ld.w 0x0[sp],r29
ram:000502fc  ld.w 0x4[sp],lp
ram:00050300  add 0x8,sp
ram:00050302  jmp [lp]
*/
