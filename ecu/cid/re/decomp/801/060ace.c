// CTextBaseWnd_dtor @ ram:00060ace  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CTextBaseWnd_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00060ace  add -0xc,sp
ram:00060ad0  st.w lp,0x8[sp]
ram:00060ad4  st.w r28,0x4[sp]
ram:00060ad8  st.w r29,0x0[sp]
ram:00060adc  mov r6,r29
ram:00060ade  mov r7,r28
ram:00060ae0  cmp r0,r29
ram:00060ae2  be 0x00060af4
ram:00060ae4  mov 0x0,r7
ram:00060ae6  jarl 0x00067af8,lp
ram:00060aea  shr 0x1,r28
ram:00060aec  bnc 0x00060af4
ram:00060aee  mov r29,r6
ram:00060af0  jarl 0x000b0c1e,lp
ram:00060af4  LAB_ram_00060af4: ld.w 0x4[sp],r28
ram:00060af8  ld.w 0x0[sp],r29
ram:00060afc  ld.w 0x8[sp],lp
ram:00060b00  add 0xc,sp
ram:00060b02  jmp [lp]
*/
