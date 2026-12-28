// CCcMessage_ctor @ ram:00085c5a  (80 bytes)

/* Constructor; class 70, no repeat */

undefined1 * CCcMessage_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0x18), param_1 != (undefined1 *)0x0)) {
    *(undefined **)(param_1 + 0x14) = &CCcMessage_vt;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x46;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00085c5a  add -0x4,sp
ram:00085c5c  st.w lp,0x0[sp]
ram:00085c60  cmp r0,r6
ram:00085c62  bne 0x00085c74
ram:00085c64  movea 0x18,r0,r6
ram:00085c68  jarl 0x000afbec,lp
ram:00085c6c  mov r10,r11
ram:00085c6e  mov r11,r6
ram:00085c70  cmp r0,r6
ram:00085c72  be 0x00085c9e
ram:00085c74  LAB_ram_00085c74: mov 0xd3690,r17
ram:00085c7a  st.w r17,0x14[r6]
ram:00085c7e  st.b r0,0x0[r6]
ram:00085c82  st.w r0,0x4[r6]
ram:00085c86  st.b r0,0x8[r6]
ram:00085c8a  st.b r0,0x9[r6]
ram:00085c8e  movea 0x46,r0,r16
ram:00085c92  st.w r16,0xc[r6]
ram:00085c96  st.b r0,0x10[r6]
ram:00085c9a  st.b r0,0x11[r6]
ram:00085c9e  LAB_ram_00085c9e: mov r6,r11
ram:00085ca0  mov r11,r10
ram:00085ca2  ld.w 0x0[sp],lp
ram:00085ca6  add 0x4,sp
ram:00085ca8  jmp [lp]
*/
