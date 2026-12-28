// CCcMessageTyre_dtor2 @ ram:00085d34  (48 bytes)

/* Destructor for arrays */

void CCcMessageTyre_dtor2(int param_1,uint param_2)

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
ram:00085d34  add -0x4,sp
ram:00085d36  st.w lp,0x0[sp]
ram:00085d3a  mov r6,r10
ram:00085d3c  cmp r0,r10
ram:00085d3e  be 0x00085d5c
ram:00085d40  mov 0xd3690,r17
ram:00085d46  st.w r17,0x14[r10]
ram:00085d4a  st.w r0,0x4[r10]
ram:00085d4e  andi 0x1,r7,r16
ram:00085d52  cmp r0,r16
ram:00085d54  be 0x00085d5c
ram:00085d56  mov r10,r6
ram:00085d58  jarl 0x000afd6e,lp
ram:00085d5c  LAB_ram_00085d5c: ld.w 0x0[sp],lp
ram:00085d60  add 0x4,sp
ram:00085d62  jmp [lp]
*/
