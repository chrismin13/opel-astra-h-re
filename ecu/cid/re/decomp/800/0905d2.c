// CallbackTimer_Call @ ram:000905d2  (40 bytes)

/* Runs the callback of a timer message */

void CallbackTimer_Call(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:000905d2  add -0x4,sp
ram:000905d4  st.w lp,0x0[sp]
ram:000905d8  mov r6,r10
ram:000905da  ld.w 0x4[r10],r17
ram:000905de  cmp r0,r17
ram:000905e0  be 0x000905f2
ram:000905e2  ld.w 0x8[r10],r6
ram:000905e6  ld.w 0x4[r10],r16
ram:000905ea  mov 0x905f2,lp
ram:000905f0  jmp [r16]
ram:000905f2  LAB_ram_000905f2: ld.w 0x0[sp],lp
ram:000905f6  add 0x4,sp
ram:000905f8  jmp [lp]
*/
