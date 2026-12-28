// CListWindowCtrlBase_dtor @ ram:00059586  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CListWindowCtrlBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00059586  add -0xc,sp
ram:00059588  st.w lp,0x8[sp]
ram:0005958c  st.w r28,0x4[sp]
ram:00059590  st.w r29,0x0[sp]
ram:00059594  mov r6,r29
ram:00059596  mov r7,r28
ram:00059598  cmp r0,r29
ram:0005959a  be 0x000595ac
ram:0005959c  mov 0x0,r7
ram:0005959e  jarl 0x000679d6,lp
ram:000595a2  shr 0x1,r28
ram:000595a4  bnc 0x000595ac
ram:000595a6  mov r29,r6
ram:000595a8  jarl 0x000afd6e,lp
ram:000595ac  LAB_ram_000595ac: ld.w 0x4[sp],r28
ram:000595b0  ld.w 0x0[sp],r29
ram:000595b4  ld.w 0x8[sp],lp
ram:000595b8  add 0xc,sp
ram:000595ba  jmp [lp]
*/
