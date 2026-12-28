// msg_call_callback @ ram:0003bb0a  (40 bytes)

/* Message 3 = call the function pointer in the message */

void msg_call_callback(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:0003bb0a  add -0x4,sp
ram:0003bb0c  st.w lp,0x0[sp]
ram:0003bb10  mov r6,r10
ram:0003bb12  ld.w 0x4[r10],r17
ram:0003bb16  cmp r0,r17
ram:0003bb18  be 0x0003bb2a
ram:0003bb1a  ld.w 0x8[r10],r6
ram:0003bb1e  ld.w 0x4[r10],r16
ram:0003bb22  mov 0x3bb2a,lp
ram:0003bb28  jmp [r16]
ram:0003bb2a  LAB_ram_0003bb2a: ld.w 0x0[sp],lp
ram:0003bb2e  add 0x4,sp
ram:0003bb30  jmp [lp]
*/
