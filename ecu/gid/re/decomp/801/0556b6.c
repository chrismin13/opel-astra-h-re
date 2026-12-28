// FUN_ram_000556b6 @ ram:000556b6  (84 bytes)

int FUN_ram_000556b6(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x38), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf608;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x34) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000556b6  add -0x8,sp
ram:000556b8  st.w lp,0x4[sp]
ram:000556bc  st.w r29,0x0[sp]
ram:000556c0  mov r6,r29
ram:000556c2  cmp r0,r29
ram:000556c4  bne 0x000556d4
ram:000556c6  movea 0x38,r0,r6
ram:000556ca  jarl 0x000b6166,lp
ram:000556ce  mov r10,r29
ram:000556d0  cmp r0,r29
ram:000556d2  be 0x000556fc
ram:000556d4  LAB_ram_000556d4: mov r29,r6
ram:000556d6  jarl 0x00069136,lp
ram:000556da  mov 0xcf608,r17
ram:000556e0  st.w r17,0x2c[r29]
ram:000556e4  mov 0x0,r10
ram:000556e6  LAB_ram_000556e6: mov r10,r16
ram:000556e8  shl 0x2,r16
ram:000556ea  add r29,r16
ram:000556ec  st.w r0,0x30[r16]
ram:000556f0  add 0x1,r10
ram:000556f2  zxb r10
ram:000556f4  cmp 0x1,r10
ram:000556f6  bc 0x000556e6
ram:000556f8  st.h r0,0x34[r29]
ram:000556fc  LAB_ram_000556fc: mov r29,r10
ram:000556fe  ld.w 0x0[sp],r29
ram:00055702  ld.w 0x4[sp],lp
ram:00055706  add 0x8,sp
ram:00055708  jmp [lp]
*/
