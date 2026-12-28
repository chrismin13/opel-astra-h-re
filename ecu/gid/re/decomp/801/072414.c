// FUN_ram_00072414 @ ram:00072414  (130 bytes)

int FUN_ram_00072414(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x2c), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined **)(param_1 + 0x18) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x14,1);
    *(undefined **)(param_1 + 0x18) = &DAT_ram_000d6248;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x28) = 1;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00072414  add -0x8,sp
ram:00072416  st.w lp,0x4[sp]
ram:0007241a  st.w r29,0x0[sp]
ram:0007241e  mov r6,r29
ram:00072420  cmp r0,r29
ram:00072422  bne 0x00072434
ram:00072424  movea 0x2c,r0,r6
ram:00072428  jarl 0x000b6166,lp
ram:0007242c  mov r10,r11
ram:0007242e  mov r11,r29
ram:00072430  cmp r0,r29
ram:00072432  be 0x00072486
ram:00072434  LAB_ram_00072434: st.w r0,0xc[r29]
ram:00072438  st.w r0,0x10[r29]
ram:0007243c  mov 0xd45bc,r17
ram:00072442  st.w r17,0x18[r29]
ram:00072446  movea 0x14,r29,r6
ram:0007244a  mov 0x1,r7
ram:0007244c  jarl 0x000b61e4,lp
ram:00072450  mov 0xd6248,r16
ram:00072456  st.w r16,0x18[r29]
ram:0007245a  st.b r0,0x1c[r29]
ram:0007245e  st.w r0,0x20[r29]
ram:00072462  st.w r0,0x24[r29]
ram:00072466  mov 0x1,r15
ram:00072468  st.b r15,0x28[r29]
ram:0007246c  mov 0x0,r15
ram:0007246e  LAB_ram_0007246e: mov r15,r13
ram:00072470  shl 0x2,r13
ram:00072472  mov r13,r14
ram:00072474  mov r14,r12
ram:00072476  add r29,r12
ram:00072478  st.w r0,0x0[r12]
ram:0007247c  add 0x1,r15
ram:0007247e  zxb r15
ram:00072480  mov r15,r11
ram:00072482  cmp 0x3,r11
ram:00072484  bc 0x0007246e
ram:00072486  LAB_ram_00072486: mov r29,r11
ram:00072488  mov r11,r10
ram:0007248a  ld.w 0x4[sp],lp
ram:0007248e  ld.w 0x0[sp],r29
ram:00072492  add 0x8,sp
ram:00072494  jmp [lp]
*/
