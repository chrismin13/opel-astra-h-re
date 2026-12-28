// FUN_ram_00063ccc @ ram:00063ccc  (68 bytes)

int FUN_ram_00063ccc(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xd0), param_1 != 0)) {
    FUN_ram_00060b8a(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d2674;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined1 *)(param_1 + 0xcc) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00063ccc  add -0x8,sp
ram:00063cce  st.w lp,0x4[sp]
ram:00063cd2  st.w r29,0x0[sp]
ram:00063cd6  mov r6,r29
ram:00063cd8  cmp r0,r29
ram:00063cda  bne 0x00063cea
ram:00063cdc  movea 0xd0,r0,r6
ram:00063ce0  jarl 0x000b6166,lp
ram:00063ce4  mov r10,r29
ram:00063ce6  cmp r0,r29
ram:00063ce8  be 0x00063d02
ram:00063cea  LAB_ram_00063cea: mov r29,r6
ram:00063cec  jarl 0x00060b8a,lp
ram:00063cf0  mov 0xd2674,r17
ram:00063cf6  st.w r17,0x2c[r29]
ram:00063cfa  st.w r0,0xc8[r29]
ram:00063cfe  st.b r0,0xcc[r29]
ram:00063d02  LAB_ram_00063d02: mov r29,r10
ram:00063d04  ld.w 0x0[sp],r29
ram:00063d08  ld.w 0x4[sp],lp
ram:00063d0c  add 0x8,sp
ram:00063d0e  jmp [lp]
*/
