// CCcMessageTyre_dtor @ ram:00084802  (48 bytes)

/* Destructor */

void CCcMessageTyre_dtor(int param_1,uint param_2)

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
ram:00084802  add -0x4,sp
ram:00084804  st.w lp,0x0[sp]
ram:00084808  mov r6,r10
ram:0008480a  cmp r0,r10
ram:0008480c  be 0x0008482a
ram:0008480e  mov 0xd3690,r17
ram:00084814  st.w r17,0x14[r10]
ram:00084818  st.w r0,0x4[r10]
ram:0008481c  andi 0x1,r7,r16
ram:00084820  cmp r0,r16
ram:00084822  be 0x0008482a
ram:00084824  mov r10,r6
ram:00084826  jarl 0x000afd6e,lp
ram:0008482a  LAB_ram_0008482a: ld.w 0x0[sp],lp
ram:0008482e  add 0x4,sp
ram:00084830  jmp [lp]
*/
