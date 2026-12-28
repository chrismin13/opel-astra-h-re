// CListWindowCtrl_dtor @ ram:0005956e  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CListWindowCtrl_dtor(int param_1,uint param_2)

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
ram:0005956e  add -0xc,sp
ram:00059570  st.w lp,0x8[sp]
ram:00059574  st.w r28,0x4[sp]
ram:00059578  st.w r29,0x0[sp]
ram:0005957c  mov r6,r29
ram:0005957e  mov r7,r28
ram:00059580  cmp r0,r29
ram:00059582  be 0x000595a2
ram:00059584  mov 0xc7f18,r17
ram:0005958a  st.w r17,0x2c[r29]
ram:0005958e  st.w r0,0x78[r29]
ram:00059592  mov 0x0,r7
ram:00059594  jarl 0x00067af8,lp
ram:00059598  shr 0x1,r28
ram:0005959a  bnc 0x000595a2
ram:0005959c  mov r29,r6
ram:0005959e  jarl 0x000b0c1e,lp
ram:000595a2  LAB_ram_000595a2: ld.w 0x4[sp],r28
ram:000595a6  ld.w 0x0[sp],r29
ram:000595aa  ld.w 0x8[sp],lp
ram:000595ae  add 0xc,sp
ram:000595b0  jmp [lp]
*/
