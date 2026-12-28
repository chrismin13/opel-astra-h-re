// DisplayCtrl_ctor @ ram:00042d38  (148 bytes)

/* Dimming at +0C, brightness +1BC, LCD sensor +24C, board sensor +2A4 */

int DisplayCtrl_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x300), param_1 != 0)) {
    CFlag_ctor(param_1);
    Dimming_ctor(param_1 + 0xc);
    *(undefined **)(param_1 + 0x10) = &DAT_ram_000c6364;
    CidBrightness_ctor(param_1 + 0x1bc);
    *(undefined **)(param_1 + 0x268) = &DAT_ram_000c586c;
    *(undefined **)(param_1 + 0x268) = &DAT_ram_000c6bbc;
    *(undefined1 *)(param_1 + 0x26c) = 0;
    TempSensor_ctor(param_1 + 0x270);
    *(undefined1 *)(param_1 + 0x2a0) = 0;
    BoardTempSensor_ctor(param_1 + 0x2a4);
    *(undefined **)(param_1 + 0x2c0) = &DAT_ram_000c6a78;
    *(undefined1 *)(param_1 + 0x1c4) = 0;
    *(undefined1 *)(param_1 + 0x1c5) = 1;
    *(undefined1 *)(param_1 + 0x22c) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00042d38  add -0x8,sp
ram:00042d3a  st.w lp,0x4[sp]
ram:00042d3e  st.w r29,0x0[sp]
ram:00042d42  mov r6,r29
ram:00042d44  cmp r0,r29
ram:00042d46  bne 0x00042d58
ram:00042d48  movea 0x300,r0,r6
ram:00042d4c  jarl 0x000afbec,lp
ram:00042d50  mov r10,r11
ram:00042d52  mov r11,r29
ram:00042d54  cmp r0,r29
ram:00042d56  be 0x00042dbc
ram:00042d58  LAB_ram_00042d58: mov r29,r6
ram:00042d5a  jarl 0x00045f08,lp
ram:00042d5e  movea 0xc,r29,r6
ram:00042d62  jarl 0x000440c8,lp
ram:00042d66  mov 0xc6364,r17
ram:00042d6c  st.w r17,0x10[r29]
ram:00042d70  movea 0x1bc,r29,r6
ram:00042d74  jarl 0x000464de,lp
ram:00042d78  mov 0xc586c,r16
ram:00042d7e  st.w r16,0x268[r29]
ram:00042d82  mov 0xc6bbc,r15
ram:00042d88  st.w r15,0x268[r29]
ram:00042d8c  st.b r0,0x26c[r29]
ram:00042d90  movea 0x270,r29,r6
ram:00042d94  jarl 0x0004605c,lp
ram:00042d98  st.b r0,0x2a0[r29]
ram:00042d9c  movea 0x2a4,r29,r6
ram:00042da0  jarl 0x00046784,lp
ram:00042da4  mov 0xc6a78,r14
ram:00042daa  st.w r14,0x2c0[r29]
ram:00042dae  st.b r0,0x1c4[r29]
ram:00042db2  mov 0x1,r13
ram:00042db4  st.b r13,0x1c5[r29]
ram:00042db8  st.b r0,0x22c[r29]
ram:00042dbc  LAB_ram_00042dbc: mov r29,r11
ram:00042dbe  mov r11,r10
ram:00042dc0  ld.w 0x4[sp],lp
ram:00042dc4  ld.w 0x0[sp],r29
ram:00042dc8  add 0x8,sp
ram:00042dca  jmp [lp]
*/
