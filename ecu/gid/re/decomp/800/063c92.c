// FUN_ram_00063c92 @ ram:00063c92  (68 bytes)

int FUN_ram_00063c92(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xd0), param_1 != 0)) {
    FUN_ram_00060b50(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1650;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined1 *)(param_1 + 0xcc) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00063c92  add -0x8,sp
ram:00063c94  st.w lp,0x4[sp]
ram:00063c98  st.w r29,0x0[sp]
ram:00063c9c  mov r6,r29
ram:00063c9e  cmp r0,r29
ram:00063ca0  bne 0x00063cb0
ram:00063ca2  movea 0xd0,r0,r6
ram:00063ca6  jarl 0x000b52a6,lp
ram:00063caa  mov r10,r29
ram:00063cac  cmp r0,r29
ram:00063cae  be 0x00063cc8
ram:00063cb0  LAB_ram_00063cb0: mov r29,r6
ram:00063cb2  jarl 0x00060b50,lp
ram:00063cb6  mov 0xd1650,r17
ram:00063cbc  st.w r17,0x2c[r29]
ram:00063cc0  st.w r0,0xc8[r29]
ram:00063cc4  st.b r0,0xcc[r29]
ram:00063cc8  LAB_ram_00063cc8: mov r29,r10
ram:00063cca  ld.w 0x0[sp],r29
ram:00063cce  ld.w 0x4[sp],lp
ram:00063cd2  add 0x8,sp
ram:00063cd4  jmp [lp]
*/
