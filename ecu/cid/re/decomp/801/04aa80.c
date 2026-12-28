// CCtrl_dtor @ ram:0004aa80  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CCtrl_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c7f18;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004aa80  add -0xc,sp
ram:0004aa82  st.w lp,0x8[sp]
ram:0004aa86  st.w r28,0x4[sp]
ram:0004aa8a  st.w r29,0x0[sp]
ram:0004aa8e  mov r6,r29
ram:0004aa90  mov r7,r28
ram:0004aa92  cmp r0,r29
ram:0004aa94  be 0x0004aab4
ram:0004aa96  mov 0xc7f18,r17
ram:0004aa9c  st.w r17,0x2c[r29]
ram:0004aaa0  st.w r0,0x78[r29]
ram:0004aaa4  mov 0x0,r7
ram:0004aaa6  jarl 0x00067af8,lp
ram:0004aaaa  shr 0x1,r28
ram:0004aaac  bnc 0x0004aab4
ram:0004aaae  mov r29,r6
ram:0004aab0  jarl 0x000b0c1e,lp
ram:0004aab4  LAB_ram_0004aab4: ld.w 0x4[sp],r28
ram:0004aab8  ld.w 0x0[sp],r29
ram:0004aabc  ld.w 0x8[sp],lp
ram:0004aac0  add 0xc,sp
ram:0004aac2  jmp [lp]
*/
