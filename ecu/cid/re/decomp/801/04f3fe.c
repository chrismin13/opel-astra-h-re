// Msg_CallTimer @ ram:0004f3fe  (42 bytes)

/* runs the callback of a timer message */

void Msg_CallTimer(int param_1)

{
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:0004f3fe  add -0x8,sp
ram:0004f400  st.w lp,0x4[sp]
ram:0004f404  st.w r29,0x0[sp]
ram:0004f408  ld.w 0x4[r6],r29
ram:0004f40c  cmp r0,r29
ram:0004f40e  be 0x0004f41c
ram:0004f410  ld.w 0x8[r6],r6
ram:0004f414  mov 0x4f41c,lp
ram:0004f41a  jmp [r29]
ram:0004f41c  LAB_ram_0004f41c: ld.w 0x0[sp],r29
ram:0004f420  ld.w 0x4[sp],lp
ram:0004f424  add 0x8,sp
ram:0004f426  jmp [lp]
*/
