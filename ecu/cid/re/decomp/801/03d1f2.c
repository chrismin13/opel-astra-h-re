// CPriorityHandling_OnKeyGroupGrant @ ram:0003d1f2  (28 bytes)

/* Message 0x28 */

void CPriorityHandling_OnKeyGroupGrant(int param_1,undefined4 param_2)

{
  KeyGroupCtrl_OnGrant(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003d1f2  add -0x4,sp
ram:0003d1f4  st.w lp,0x0[sp]
ram:0003d1f8  mov r6,r10
ram:0003d1fa  mov r7,r11
ram:0003d1fc  movea 0x360,r10,r6
ram:0003d200  mov r11,r7
ram:0003d202  jarl 0x0003d450,lp
ram:0003d206  ld.w 0x0[sp],lp
ram:0003d20a  add 0x4,sp
ram:0003d20c  jmp [lp]
*/
