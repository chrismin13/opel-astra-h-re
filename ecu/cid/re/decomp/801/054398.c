// CList_OnActivate @ ram:00054398  (24 bytes)

/* reports 92 */

undefined4 CList_OnActivate(undefined4 param_1)

{
  CList_Report(param_1,0x92);
  return 1;
}


/* ---- disassembly ----
ram:00054398  add -0x4,sp
ram:0005439a  st.w lp,0x0[sp]
ram:0005439e  movea 0x92,r0,r7
ram:000543a2  jarl 0x00053674,lp
ram:000543a6  ld.w 0x0[sp],lp
ram:000543aa  mov 0x1,r10
ram:000543ac  add 0x4,sp
ram:000543ae  jmp [lp]
*/
