// CCcMessage_dtor2 @ ram:00085caa  (48 bytes)

/* Destructor for arrays */

void CCcMessage_dtor2(int param_1,uint param_2)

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
ram:00085caa  add -0x4,sp
ram:00085cac  st.w lp,0x0[sp]
ram:00085cb0  mov r6,r10
ram:00085cb2  cmp r0,r10
ram:00085cb4  be 0x00085cd2
ram:00085cb6  mov 0xd3690,r17
ram:00085cbc  st.w r17,0x14[r10]
ram:00085cc0  st.w r0,0x4[r10]
ram:00085cc4  andi 0x1,r7,r16
ram:00085cc8  cmp r0,r16
ram:00085cca  be 0x00085cd2
ram:00085ccc  mov r10,r6
ram:00085cce  jarl 0x000afd6e,lp
ram:00085cd2  LAB_ram_00085cd2: ld.w 0x0[sp],lp
ram:00085cd6  add 0x4,sp
ram:00085cd8  jmp [lp]
*/
