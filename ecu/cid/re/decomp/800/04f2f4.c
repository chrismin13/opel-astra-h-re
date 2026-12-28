// Msg_CallTimer @ ram:0004f2f4  (42 bytes)

/* runs the callback of a timer message */

void Msg_CallTimer(int param_1)

{
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:0004f2f4  add -0x8,sp
ram:0004f2f6  st.w lp,0x4[sp]
ram:0004f2fa  st.w r29,0x0[sp]
ram:0004f2fe  ld.w 0x4[r6],r29
ram:0004f302  cmp r0,r29
ram:0004f304  be 0x0004f312
ram:0004f306  ld.w 0x8[r6],r6
ram:0004f30a  mov 0x4f312,lp
ram:0004f310  jmp [r29]
ram:0004f312  LAB_ram_0004f312: ld.w 0x0[sp],r29
ram:0004f316  ld.w 0x4[sp],lp
ram:0004f31a  add 0x8,sp
ram:0004f31c  jmp [lp]
*/
