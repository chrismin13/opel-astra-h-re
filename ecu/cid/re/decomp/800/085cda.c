// CCcMessageTyre_ctor @ ram:00085cda  (90 bytes)

/* Constructor */

undefined1 * CCcMessageTyre_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0x1c), param_1 != (undefined1 *)0x0)) {
    *(undefined **)(param_1 + 0x14) = &CCcMessage_vt;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x46;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *(undefined **)(param_1 + 0x14) = &CCcMessageTyre_vt;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00085cda  add -0x4,sp
ram:00085cdc  st.w lp,0x0[sp]
ram:00085ce0  cmp r0,r6
ram:00085ce2  bne 0x00085cf4
ram:00085ce4  movea 0x1c,r0,r6
ram:00085ce8  jarl 0x000afbec,lp
ram:00085cec  mov r10,r11
ram:00085cee  mov r11,r6
ram:00085cf0  cmp r0,r6
ram:00085cf2  be 0x00085d28
ram:00085cf4  LAB_ram_00085cf4: mov 0xd3690,r17
ram:00085cfa  st.w r17,0x14[r6]
ram:00085cfe  st.b r0,0x0[r6]
ram:00085d02  st.w r0,0x4[r6]
ram:00085d06  st.b r0,0x8[r6]
ram:00085d0a  st.b r0,0x9[r6]
ram:00085d0e  movea 0x46,r0,r16
ram:00085d12  st.w r16,0xc[r6]
ram:00085d16  st.b r0,0x10[r6]
ram:00085d1a  st.b r0,0x11[r6]
ram:00085d1e  mov 0xd36b0,r15
ram:00085d24  st.w r15,0x14[r6]
ram:00085d28  LAB_ram_00085d28: mov r6,r11
ram:00085d2a  mov r11,r10
ram:00085d2c  ld.w 0x0[sp],lp
ram:00085d30  add 0x4,sp
ram:00085d32  jmp [lp]
*/
