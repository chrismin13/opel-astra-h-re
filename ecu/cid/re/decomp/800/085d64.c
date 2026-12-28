// CCcMessageAxle_ctor @ ram:00085d64  (90 bytes)

/* Constructor */

undefined1 * CCcMessageAxle_ctor(undefined1 *param_1)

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
    *(undefined **)(param_1 + 0x14) = &CCcMessageAxle_vt;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00085d64  add -0x4,sp
ram:00085d66  st.w lp,0x0[sp]
ram:00085d6a  cmp r0,r6
ram:00085d6c  bne 0x00085d7e
ram:00085d6e  movea 0x1c,r0,r6
ram:00085d72  jarl 0x000afbec,lp
ram:00085d76  mov r10,r11
ram:00085d78  mov r11,r6
ram:00085d7a  cmp r0,r6
ram:00085d7c  be 0x00085db2
ram:00085d7e  LAB_ram_00085d7e: mov 0xd3690,r17
ram:00085d84  st.w r17,0x14[r6]
ram:00085d88  st.b r0,0x0[r6]
ram:00085d8c  st.w r0,0x4[r6]
ram:00085d90  st.b r0,0x8[r6]
ram:00085d94  st.b r0,0x9[r6]
ram:00085d98  movea 0x46,r0,r16
ram:00085d9c  st.w r16,0xc[r6]
ram:00085da0  st.b r0,0x10[r6]
ram:00085da4  st.b r0,0x11[r6]
ram:00085da8  mov 0xd36d0,r15
ram:00085dae  st.w r15,0x14[r6]
ram:00085db2  LAB_ram_00085db2: mov r6,r11
ram:00085db4  mov r11,r10
ram:00085db6  ld.w 0x0[sp],lp
ram:00085dba  add 0x4,sp
ram:00085dbc  jmp [lp]
*/
