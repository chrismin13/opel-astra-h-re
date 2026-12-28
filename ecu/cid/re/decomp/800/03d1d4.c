// CPriorityHandling_OnKeyGroupGrant @ ram:0003d1d4  (28 bytes)

/* Message 0x28 */

void CPriorityHandling_OnKeyGroupGrant(int param_1,undefined4 param_2)

{
  KeyGroupCtrl_OnGrant(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003d1d4  add -0x4,sp
ram:0003d1d6  st.w lp,0x0[sp]
ram:0003d1da  mov r6,r10
ram:0003d1dc  mov r7,r11
ram:0003d1de  movea 0x360,r10,r6
ram:0003d1e2  mov r11,r7
ram:0003d1e4  jarl 0x0003d432,lp
ram:0003d1e8  ld.w 0x0[sp],lp
ram:0003d1ec  add 0x4,sp
ram:0003d1ee  jmp [lp]
*/
