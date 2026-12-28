// CGraphicalScaleBase_dtor @ ram:0005bcb8  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CGraphicalScaleBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005bcb8  add -0xc,sp
ram:0005bcba  st.w lp,0x8[sp]
ram:0005bcbe  st.w r28,0x4[sp]
ram:0005bcc2  st.w r29,0x0[sp]
ram:0005bcc6  mov r6,r29
ram:0005bcc8  mov r7,r28
ram:0005bcca  cmp r0,r29
ram:0005bccc  be 0x0005bcde
ram:0005bcce  mov 0x0,r7
ram:0005bcd0  jarl 0x00067af8,lp
ram:0005bcd4  shr 0x1,r28
ram:0005bcd6  bnc 0x0005bcde
ram:0005bcd8  mov r29,r6
ram:0005bcda  jarl 0x000b0c1e,lp
ram:0005bcde  LAB_ram_0005bcde: ld.w 0x4[sp],r28
ram:0005bce2  ld.w 0x0[sp],r29
ram:0005bce6  ld.w 0x8[sp],lp
ram:0005bcea  add 0xc,sp
ram:0005bcec  jmp [lp]
*/
