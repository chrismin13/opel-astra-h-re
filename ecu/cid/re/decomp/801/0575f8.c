// CNaviPictogramBase_dtor @ ram:000575f8  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CNaviPictogramBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000575f8  add -0xc,sp
ram:000575fa  st.w lp,0x8[sp]
ram:000575fe  st.w r28,0x4[sp]
ram:00057602  st.w r29,0x0[sp]
ram:00057606  mov r6,r29
ram:00057608  mov r7,r28
ram:0005760a  cmp r0,r29
ram:0005760c  be 0x0005761e
ram:0005760e  mov 0x0,r7
ram:00057610  jarl 0x00067af8,lp
ram:00057614  shr 0x1,r28
ram:00057616  bnc 0x0005761e
ram:00057618  mov r29,r6
ram:0005761a  jarl 0x000b0c1e,lp
ram:0005761e  LAB_ram_0005761e: ld.w 0x4[sp],r28
ram:00057622  ld.w 0x0[sp],r29
ram:00057626  ld.w 0x8[sp],lp
ram:0005762a  add 0xc,sp
ram:0005762c  jmp [lp]
*/
