// CPriorityHandling_OnKeyGroupTransfer @ ram:0003d22a  (28 bytes)

/* Message 0x2E */

void CPriorityHandling_OnKeyGroupTransfer(int param_1,undefined4 param_2)

{
  KeyGroupCtrl_OnTransfer(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003d22a  add -0x4,sp
ram:0003d22c  st.w lp,0x0[sp]
ram:0003d230  mov r6,r10
ram:0003d232  mov r7,r11
ram:0003d234  movea 0x360,r10,r6
ram:0003d238  mov r11,r7
ram:0003d23a  jarl 0x0003d708,lp
ram:0003d23e  ld.w 0x0[sp],lp
ram:0003d242  add 0x4,sp
ram:0003d244  jmp [lp]
*/
