// FUN_ram_0009f62e @ ram:0009f62e  (64 bytes)

undefined * FUN_ram_0009f62e(void)

{
  if (DAT_ram_01041d08 == 0) {
    DAT_ram_01041d08 = 1;
    FUN_ram_0009f66e(&DAT_ram_01041cdc);
    FUN_ram_000b57d8(&DAT_ram_01002440);
  }
  return &DAT_ram_01041cdc;
}


/* ---- disassembly ----
ram:0009f62e  add -0x4,sp
ram:0009f630  st.w lp,0x0[sp]
ram:0009f634  movhi 0x104,r0,r19
ram:0009f638  ld.w 0x1d08[r19],r19
ram:0009f63c  cmp r0,r19
ram:0009f63e  bne 0x0009f65e
ram:0009f640  mov 0x1,r19
ram:0009f642  movhi 0x104,r0,r1
ram:0009f646  st.w r19,0x1d08[r1]
ram:0009f64a  mov 0x1041cdc,r6
ram:0009f650  jarl 0x0009f66e,lp
ram:0009f654  mov 0x1002440,r6
ram:0009f65a  jarl 0x000b57d8,lp
ram:0009f65e  LAB_ram_0009f65e: mov 0x1041cdc,r11
ram:0009f664  mov r11,r10
ram:0009f666  ld.w 0x0[sp],lp
ram:0009f66a  add 0x4,sp
ram:0009f66c  jmp [lp]
*/
