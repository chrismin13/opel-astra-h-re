// CCcMessageTyre_ctor @ ram:00086788  (90 bytes)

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
ram:00086788  add -0x4,sp
ram:0008678a  st.w lp,0x0[sp]
ram:0008678e  cmp r0,r6
ram:00086790  bne 0x000867a2
ram:00086792  movea 0x1c,r0,r6
ram:00086796  jarl 0x000b0a9c,lp
ram:0008679a  mov r10,r11
ram:0008679c  mov r11,r6
ram:0008679e  cmp r0,r6
ram:000867a0  be 0x000867d6
ram:000867a2  LAB_ram_000867a2: mov 0xd4820,r17
ram:000867a8  st.w r17,0x14[r6]
ram:000867ac  st.b r0,0x0[r6]
ram:000867b0  st.w r0,0x4[r6]
ram:000867b4  st.b r0,0x8[r6]
ram:000867b8  st.b r0,0x9[r6]
ram:000867bc  movea 0x46,r0,r16
ram:000867c0  st.w r16,0xc[r6]
ram:000867c4  st.b r0,0x10[r6]
ram:000867c8  st.b r0,0x11[r6]
ram:000867cc  mov 0xd4840,r15
ram:000867d2  st.w r15,0x14[r6]
ram:000867d6  LAB_ram_000867d6: mov r6,r11
ram:000867d8  mov r11,r10
ram:000867da  ld.w 0x0[sp],lp
ram:000867de  add 0x4,sp
ram:000867e0  jmp [lp]
*/
