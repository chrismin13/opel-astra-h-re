// DisplayCtrl_ctor @ ram:00042e24  (148 bytes)

/* Dimming at +0C, brightness +1BC, LCD sensor +24C, board sensor +2A4 */

int DisplayCtrl_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x300), param_1 != 0)) {
    CFlag_ctor(param_1);
    Dimming_ctor(param_1 + 0xc);
    *(undefined **)(param_1 + 0x10) = &DAT_ram_000c7268;
    CidBrightness_ctor(param_1 + 0x1bc);
    *(undefined **)(param_1 + 0x268) = &DAT_ram_000c6758;
    *(undefined **)(param_1 + 0x268) = &DAT_ram_000c7af8;
    *(undefined1 *)(param_1 + 0x26c) = 0;
    TempSensor_ctor(param_1 + 0x270);
    *(undefined1 *)(param_1 + 0x2a0) = 0;
    BoardTempSensor_ctor(param_1 + 0x2a4);
    *(undefined **)(param_1 + 0x2c0) = &DAT_ram_000c79b4;
    *(undefined1 *)(param_1 + 0x1c4) = 0;
    *(undefined1 *)(param_1 + 0x1c5) = 1;
    *(undefined1 *)(param_1 + 0x22c) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00042e24  add -0x8,sp
ram:00042e26  st.w lp,0x4[sp]
ram:00042e2a  st.w r29,0x0[sp]
ram:00042e2e  mov r6,r29
ram:00042e30  cmp r0,r29
ram:00042e32  bne 0x00042e44
ram:00042e34  movea 0x300,r0,r6
ram:00042e38  jarl 0x000b0a9c,lp
ram:00042e3c  mov r10,r11
ram:00042e3e  mov r11,r29
ram:00042e40  cmp r0,r29
ram:00042e42  be 0x00042ea8
ram:00042e44  LAB_ram_00042e44: mov r29,r6
ram:00042e46  jarl 0x00045ff4,lp
ram:00042e4a  movea 0xc,r29,r6
ram:00042e4e  jarl 0x000441b4,lp
ram:00042e52  mov 0xc7268,r17
ram:00042e58  st.w r17,0x10[r29]
ram:00042e5c  movea 0x1bc,r29,r6
ram:00042e60  jarl 0x000465e8,lp
ram:00042e64  mov 0xc6758,r16
ram:00042e6a  st.w r16,0x268[r29]
ram:00042e6e  mov 0xc7af8,r15
ram:00042e74  st.w r15,0x268[r29]
ram:00042e78  st.b r0,0x26c[r29]
ram:00042e7c  movea 0x270,r29,r6
ram:00042e80  jarl 0x00046148,lp
ram:00042e84  st.b r0,0x2a0[r29]
ram:00042e88  movea 0x2a4,r29,r6
ram:00042e8c  jarl 0x0004688e,lp
ram:00042e90  mov 0xc79b4,r14
ram:00042e96  st.w r14,0x2c0[r29]
ram:00042e9a  st.b r0,0x1c4[r29]
ram:00042e9e  mov 0x1,r13
ram:00042ea0  st.b r13,0x1c5[r29]
ram:00042ea4  st.b r0,0x22c[r29]
ram:00042ea8  LAB_ram_00042ea8: mov r29,r11
ram:00042eaa  mov r11,r10
ram:00042eac  ld.w 0x4[sp],lp
ram:00042eb0  ld.w 0x0[sp],r29
ram:00042eb4  add 0x8,sp
ram:00042eb6  jmp [lp]
*/
