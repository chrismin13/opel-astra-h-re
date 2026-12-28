// FUN_ram_000501bc @ ram:000501bc  (50 bytes)

int FUN_ram_000501bc(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xa0), param_1 != 0)) {
    FUN_ram_0005e3f4(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000501bc  add -0x8,sp
ram:000501be  st.w lp,0x4[sp]
ram:000501c2  st.w r29,0x0[sp]
ram:000501c6  mov r6,r29
ram:000501c8  cmp r0,r29
ram:000501ca  bne 0x000501da
ram:000501cc  movea 0xa0,r0,r6
ram:000501d0  jarl 0x000b6166,lp
ram:000501d4  mov r10,r29
ram:000501d6  cmp r0,r29
ram:000501d8  be 0x000501e0
ram:000501da  LAB_ram_000501da: mov r29,r6
ram:000501dc  jarl 0x0005e3f4,lp
ram:000501e0  LAB_ram_000501e0: mov r29,r10
ram:000501e2  ld.w 0x0[sp],r29
ram:000501e6  ld.w 0x4[sp],lp
ram:000501ea  add 0x8,sp
ram:000501ec  jmp [lp]
*/
