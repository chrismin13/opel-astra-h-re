// FUN_ram_000662b2 @ ram:000662b2  (50 bytes)

int FUN_ram_000662b2(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x14), param_1 != 0)) {
    FUN_ram_00038c48(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000662b2  add -0x8,sp
ram:000662b4  st.w lp,0x4[sp]
ram:000662b8  st.w r29,0x0[sp]
ram:000662bc  mov r6,r29
ram:000662be  cmp r0,r29
ram:000662c0  bne 0x000662d0
ram:000662c2  movea 0x14,r0,r6
ram:000662c6  jarl 0x000b6166,lp
ram:000662ca  mov r10,r29
ram:000662cc  cmp r0,r29
ram:000662ce  be 0x000662d6
ram:000662d0  LAB_ram_000662d0: mov r29,r6
ram:000662d2  jarl 0x00038c48,lp
ram:000662d6  LAB_ram_000662d6: mov r29,r10
ram:000662d8  ld.w 0x0[sp],r29
ram:000662dc  ld.w 0x4[sp],lp
ram:000662e0  add 0x8,sp
ram:000662e2  jmp [lp]
*/
