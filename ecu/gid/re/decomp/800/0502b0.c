// FUN_ram_000502b0 @ ram:000502b0  (50 bytes)

int FUN_ram_000502b0(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x93c), param_1 != 0)) {
    FUN_ram_000571d8(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000502b0  add -0x8,sp
ram:000502b2  st.w lp,0x4[sp]
ram:000502b6  st.w r29,0x0[sp]
ram:000502ba  mov r6,r29
ram:000502bc  cmp r0,r29
ram:000502be  bne 0x000502ce
ram:000502c0  movea 0x93c,r0,r6
ram:000502c4  jarl 0x000b52a6,lp
ram:000502c8  mov r10,r29
ram:000502ca  cmp r0,r29
ram:000502cc  be 0x000502d4
ram:000502ce  LAB_ram_000502ce: mov r29,r6
ram:000502d0  jarl 0x000571d8,lp
ram:000502d4  LAB_ram_000502d4: mov r29,r10
ram:000502d6  ld.w 0x0[sp],r29
ram:000502da  ld.w 0x4[sp],lp
ram:000502de  add 0x8,sp
ram:000502e0  jmp [lp]
*/
