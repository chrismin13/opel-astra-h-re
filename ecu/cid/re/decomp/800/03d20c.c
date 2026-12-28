// CPriorityHandling_OnKeyGroupTransfer @ ram:0003d20c  (28 bytes)

/* Message 0x2E */

void CPriorityHandling_OnKeyGroupTransfer(int param_1,undefined4 param_2)

{
  KeyGroupCtrl_OnTransfer(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003d20c  add -0x4,sp
ram:0003d20e  st.w lp,0x0[sp]
ram:0003d212  mov r6,r10
ram:0003d214  mov r7,r11
ram:0003d216  movea 0x360,r10,r6
ram:0003d21a  mov r11,r7
ram:0003d21c  jarl 0x0003d6ea,lp
ram:0003d220  ld.w 0x0[sp],lp
ram:0003d224  add 0x4,sp
ram:0003d226  jmp [lp]
*/
