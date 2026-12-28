// CPriorityHandling_OnKeyGroupTransferAnswer @ ram:0003d20e  (28 bytes)

/* Message 0x2C */

void CPriorityHandling_OnKeyGroupTransferAnswer(int param_1,undefined4 param_2)

{
  KeyGroupCtrl_OnTransferAnswer(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003d20e  add -0x4,sp
ram:0003d210  st.w lp,0x0[sp]
ram:0003d214  mov r6,r10
ram:0003d216  mov r7,r11
ram:0003d218  movea 0x360,r10,r6
ram:0003d21c  mov r11,r7
ram:0003d21e  jarl 0x0003d610,lp
ram:0003d222  ld.w 0x0[sp],lp
ram:0003d226  add 0x4,sp
ram:0003d228  jmp [lp]
*/
