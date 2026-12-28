// CCtrlPanel_dtor @ ram:0004cb8a  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CCtrlPanel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004cb8a  add -0xc,sp
ram:0004cb8c  st.w lp,0x8[sp]
ram:0004cb90  st.w r28,0x4[sp]
ram:0004cb94  st.w r29,0x0[sp]
ram:0004cb98  mov r6,r29
ram:0004cb9a  mov r7,r28
ram:0004cb9c  cmp r0,r29
ram:0004cb9e  be 0x0004cbb0
ram:0004cba0  mov 0x0,r7
ram:0004cba2  jarl 0x00067af8,lp
ram:0004cba6  shr 0x1,r28
ram:0004cba8  bnc 0x0004cbb0
ram:0004cbaa  mov r29,r6
ram:0004cbac  jarl 0x000b0c1e,lp
ram:0004cbb0  LAB_ram_0004cbb0: ld.w 0x4[sp],r28
ram:0004cbb4  ld.w 0x0[sp],r29
ram:0004cbb8  ld.w 0x8[sp],lp
ram:0004cbbc  add 0xc,sp
ram:0004cbbe  jmp [lp]
*/
