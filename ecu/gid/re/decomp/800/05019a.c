// FUN_ram_0005019a @ ram:0005019a  (50 bytes)

int FUN_ram_0005019a(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xa0), param_1 != 0)) {
    FUN_ram_0005e3ba(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005019a  add -0x8,sp
ram:0005019c  st.w lp,0x4[sp]
ram:000501a0  st.w r29,0x0[sp]
ram:000501a4  mov r6,r29
ram:000501a6  cmp r0,r29
ram:000501a8  bne 0x000501b8
ram:000501aa  movea 0xa0,r0,r6
ram:000501ae  jarl 0x000b52a6,lp
ram:000501b2  mov r10,r29
ram:000501b4  cmp r0,r29
ram:000501b6  be 0x000501be
ram:000501b8  LAB_ram_000501b8: mov r29,r6
ram:000501ba  jarl 0x0005e3ba,lp
ram:000501be  LAB_ram_000501be: mov r29,r10
ram:000501c0  ld.w 0x0[sp],r29
ram:000501c4  ld.w 0x4[sp],lp
ram:000501c8  add 0x8,sp
ram:000501ca  jmp [lp]
*/
