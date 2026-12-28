// CListWindowCtrl_dtor @ ram:0005944c  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CListWindowCtrl_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c6fdc;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005944c  add -0xc,sp
ram:0005944e  st.w lp,0x8[sp]
ram:00059452  st.w r28,0x4[sp]
ram:00059456  st.w r29,0x0[sp]
ram:0005945a  mov r6,r29
ram:0005945c  mov r7,r28
ram:0005945e  cmp r0,r29
ram:00059460  be 0x00059480
ram:00059462  mov 0xc6fdc,r17
ram:00059468  st.w r17,0x2c[r29]
ram:0005946c  st.w r0,0x78[r29]
ram:00059470  mov 0x0,r7
ram:00059472  jarl 0x000679d6,lp
ram:00059476  shr 0x1,r28
ram:00059478  bnc 0x00059480
ram:0005947a  mov r29,r6
ram:0005947c  jarl 0x000afd6e,lp
ram:00059480  LAB_ram_00059480: ld.w 0x4[sp],r28
ram:00059484  ld.w 0x0[sp],r29
ram:00059488  ld.w 0x8[sp],lp
ram:0005948c  add 0xc,sp
ram:0005948e  jmp [lp]
*/
