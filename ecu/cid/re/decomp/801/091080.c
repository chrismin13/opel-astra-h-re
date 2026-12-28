// CallbackTimer_Call @ ram:00091080  (40 bytes)

/* Runs the callback of a timer message */

void CallbackTimer_Call(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:00091080  add -0x4,sp
ram:00091082  st.w lp,0x0[sp]
ram:00091086  mov r6,r10
ram:00091088  ld.w 0x4[r10],r17
ram:0009108c  cmp r0,r17
ram:0009108e  be 0x000910a0
ram:00091090  ld.w 0x8[r10],r6
ram:00091094  ld.w 0x4[r10],r16
ram:00091098  mov 0x910a0,lp
ram:0009109e  jmp [r16]
ram:000910a0  LAB_ram_000910a0: ld.w 0x0[sp],lp
ram:000910a4  add 0x4,sp
ram:000910a6  jmp [lp]
*/
