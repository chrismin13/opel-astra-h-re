// CCcMessage_ctor @ ram:00086708  (80 bytes)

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
ram:00086708  add -0x4,sp
ram:0008670a  st.w lp,0x0[sp]
ram:0008670e  cmp r0,r6
ram:00086710  bne 0x00086722
ram:00086712  movea 0x18,r0,r6
ram:00086716  jarl 0x000b0a9c,lp
ram:0008671a  mov r10,r11
ram:0008671c  mov r11,r6
ram:0008671e  cmp r0,r6
ram:00086720  be 0x0008674c
ram:00086722  LAB_ram_00086722: mov 0xd4820,r17
ram:00086728  st.w r17,0x14[r6]
ram:0008672c  st.b r0,0x0[r6]
ram:00086730  st.w r0,0x4[r6]
ram:00086734  st.b r0,0x8[r6]
ram:00086738  st.b r0,0x9[r6]
ram:0008673c  movea 0x46,r0,r16
ram:00086740  st.w r16,0xc[r6]
ram:00086744  st.b r0,0x10[r6]
ram:00086748  st.b r0,0x11[r6]
ram:0008674c  LAB_ram_0008674c: mov r6,r11
ram:0008674e  mov r11,r10
ram:00086750  ld.w 0x0[sp],lp
ram:00086754  add 0x4,sp
ram:00086756  jmp [lp]
*/
