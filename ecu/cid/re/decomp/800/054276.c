// CList_OnActivate @ ram:00054276  (24 bytes)

/* reports 92 */

undefined4 CList_OnActivate(undefined4 param_1)

{
  CList_Report(param_1,0x92);
  return 1;
}


/* ---- disassembly ----
ram:00054276  add -0x4,sp
ram:00054278  st.w lp,0x0[sp]
ram:0005427c  movea 0x92,r0,r7
ram:00054280  jarl 0x00053552,lp
ram:00054284  ld.w 0x0[sp],lp
ram:00054288  mov 0x1,r10
ram:0005428a  add 0x4,sp
ram:0005428c  jmp [lp]
*/
