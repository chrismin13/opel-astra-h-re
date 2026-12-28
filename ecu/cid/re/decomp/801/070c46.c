// CBcTimer_ctor @ ram:00070c46  (130 bytes)

/* The three timers */

int CBcTimer_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x2c), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined **)(param_1 + 0x18) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x14,1);
    *(undefined **)(param_1 + 0x18) = &CInputSpeed_vt;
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
ram:00070c46  add -0x8,sp
ram:00070c48  st.w lp,0x4[sp]
ram:00070c4c  st.w r29,0x0[sp]
ram:00070c50  mov r6,r29
ram:00070c52  cmp r0,r29
ram:00070c54  bne 0x00070c66
ram:00070c56  movea 0x2c,r0,r6
ram:00070c5a  jarl 0x000b0a9c,lp
ram:00070c5e  mov r10,r11
ram:00070c60  mov r11,r29
ram:00070c62  cmp r0,r29
ram:00070c64  be 0x00070cb8
ram:00070c66  LAB_ram_00070c66: st.w r0,0xc[r29]
ram:00070c6a  st.w r0,0x10[r29]
ram:00070c6e  mov 0xcfe80,r17
ram:00070c74  st.w r17,0x18[r29]
ram:00070c78  movea 0x14,r29,r6
ram:00070c7c  mov 0x1,r7
ram:00070c7e  jarl 0x000b0b1a,lp
ram:00070c82  mov 0xd1b0c,r16
ram:00070c88  st.w r16,0x18[r29]
ram:00070c8c  st.b r0,0x1c[r29]
ram:00070c90  st.w r0,0x20[r29]
ram:00070c94  st.w r0,0x24[r29]
ram:00070c98  mov 0x1,r15
ram:00070c9a  st.b r15,0x28[r29]
ram:00070c9e  mov 0x0,r15
ram:00070ca0  LAB_ram_00070ca0: mov r15,r13
ram:00070ca2  shl 0x2,r13
ram:00070ca4  mov r13,r14
ram:00070ca6  mov r14,r12
ram:00070ca8  add r29,r12
ram:00070caa  st.w r0,0x0[r12]
ram:00070cae  add 0x1,r15
ram:00070cb0  zxb r15
ram:00070cb2  mov r15,r11
ram:00070cb4  cmp 0x3,r11
ram:00070cb6  bc 0x00070ca0
ram:00070cb8  LAB_ram_00070cb8: mov r29,r11
ram:00070cba  mov r11,r10
ram:00070cbc  ld.w 0x4[sp],lp
ram:00070cc0  ld.w 0x0[sp],r29
ram:00070cc4  add 0x8,sp
ram:00070cc6  jmp [lp]
*/
