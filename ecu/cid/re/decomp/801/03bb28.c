// msg_call_callback @ ram:0003bb28  (40 bytes)

/* Message 3 = call the function pointer in the message */

void msg_call_callback(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:0003bb28  add -0x4,sp
ram:0003bb2a  st.w lp,0x0[sp]
ram:0003bb2e  mov r6,r10
ram:0003bb30  ld.w 0x4[r10],r17
ram:0003bb34  cmp r0,r17
ram:0003bb36  be 0x0003bb48
ram:0003bb38  ld.w 0x8[r10],r6
ram:0003bb3c  ld.w 0x4[r10],r16
ram:0003bb40  mov 0x3bb48,lp
ram:0003bb46  jmp [r16]
ram:0003bb48  LAB_ram_0003bb48: ld.w 0x0[sp],lp
ram:0003bb4c  add 0x4,sp
ram:0003bb4e  jmp [lp]
*/
