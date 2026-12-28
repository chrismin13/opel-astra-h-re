// FUN_ram_000508a0 @ ram:000508a0  (54 bytes)

void FUN_ram_000508a0(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000675e0(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000508a0  add -0xc,sp
ram:000508a2  st.w lp,0x8[sp]
ram:000508a6  st.w r28,0x4[sp]
ram:000508aa  st.w r29,0x0[sp]
ram:000508ae  mov r6,r29
ram:000508b0  mov r7,r28
ram:000508b2  cmp r0,r29
ram:000508b4  be 0x000508c6
ram:000508b6  mov 0x2,r7
ram:000508b8  jarl 0x000675e0,lp
ram:000508bc  shr 0x1,r28
ram:000508be  bnc 0x000508c6
ram:000508c0  mov r29,r6
ram:000508c2  jarl 0x000b62e8,lp
ram:000508c6  LAB_ram_000508c6: ld.w 0x4[sp],r28
ram:000508ca  ld.w 0x0[sp],r29
ram:000508ce  ld.w 0x8[sp],lp
ram:000508d2  add 0xc,sp
ram:000508d4  jmp [lp]
*/
