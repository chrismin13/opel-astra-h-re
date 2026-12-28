// CCcMessageAxle_ctor @ ram:00086812  (90 bytes)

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
ram:00086812  add -0x4,sp
ram:00086814  st.w lp,0x0[sp]
ram:00086818  cmp r0,r6
ram:0008681a  bne 0x0008682c
ram:0008681c  movea 0x1c,r0,r6
ram:00086820  jarl 0x000b0a9c,lp
ram:00086824  mov r10,r11
ram:00086826  mov r11,r6
ram:00086828  cmp r0,r6
ram:0008682a  be 0x00086860
ram:0008682c  LAB_ram_0008682c: mov 0xd4820,r17
ram:00086832  st.w r17,0x14[r6]
ram:00086836  st.b r0,0x0[r6]
ram:0008683a  st.w r0,0x4[r6]
ram:0008683e  st.b r0,0x8[r6]
ram:00086842  st.b r0,0x9[r6]
ram:00086846  movea 0x46,r0,r16
ram:0008684a  st.w r16,0xc[r6]
ram:0008684e  st.b r0,0x10[r6]
ram:00086852  st.b r0,0x11[r6]
ram:00086856  mov 0xd4860,r15
ram:0008685c  st.w r15,0x14[r6]
ram:00086860  LAB_ram_00086860: mov r6,r11
ram:00086862  mov r11,r10
ram:00086864  ld.w 0x0[sp],lp
ram:00086868  add 0x4,sp
ram:0008686a  jmp [lp]
*/
