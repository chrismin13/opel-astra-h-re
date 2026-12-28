// CCcMessageAxle_dtor2 @ ram:00085dbe  (48 bytes)

/* Destructor for arrays */

void CCcMessageAxle_dtor2(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &CCcMessage_vt;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00085dbe  add -0x4,sp
ram:00085dc0  st.w lp,0x0[sp]
ram:00085dc4  mov r6,r10
ram:00085dc6  cmp r0,r10
ram:00085dc8  be 0x00085de6
ram:00085dca  mov 0xd3690,r17
ram:00085dd0  st.w r17,0x14[r10]
ram:00085dd4  st.w r0,0x4[r10]
ram:00085dd8  andi 0x1,r7,r16
ram:00085ddc  cmp r0,r16
ram:00085dde  be 0x00085de6
ram:00085de0  mov r10,r6
ram:00085de2  jarl 0x000afd6e,lp
ram:00085de6  LAB_ram_00085de6: ld.w 0x0[sp],lp
ram:00085dea  add 0x4,sp
ram:00085dec  jmp [lp]
*/
