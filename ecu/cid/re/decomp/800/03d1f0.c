// CPriorityHandling_OnKeyGroupTransferAnswer @ ram:0003d1f0  (28 bytes)

/* Message 0x2C */

void CPriorityHandling_OnKeyGroupTransferAnswer(int param_1,undefined4 param_2)

{
  KeyGroupCtrl_OnTransferAnswer(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003d1f0  add -0x4,sp
ram:0003d1f2  st.w lp,0x0[sp]
ram:0003d1f6  mov r6,r10
ram:0003d1f8  mov r7,r11
ram:0003d1fa  movea 0x360,r10,r6
ram:0003d1fe  mov r11,r7
ram:0003d200  jarl 0x0003d5f2,lp
ram:0003d204  ld.w 0x0[sp],lp
ram:0003d208  add 0x4,sp
ram:0003d20a  jmp [lp]
*/
