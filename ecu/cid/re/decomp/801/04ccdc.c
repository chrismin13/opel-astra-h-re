// CPanel_dtor @ ram:0004ccdc  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CPanel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004ccdc  add -0xc,sp
ram:0004ccde  st.w lp,0x8[sp]
ram:0004cce2  st.w r28,0x4[sp]
ram:0004cce6  st.w r29,0x0[sp]
ram:0004ccea  mov r6,r29
ram:0004ccec  mov r7,r28
ram:0004ccee  cmp r0,r29
ram:0004ccf0  be 0x0004cd02
ram:0004ccf2  mov 0x0,r7
ram:0004ccf4  jarl 0x00067af8,lp
ram:0004ccf8  shr 0x1,r28
ram:0004ccfa  bnc 0x0004cd02
ram:0004ccfc  mov r29,r6
ram:0004ccfe  jarl 0x000b0c1e,lp
ram:0004cd02  LAB_ram_0004cd02: ld.w 0x4[sp],r28
ram:0004cd06  ld.w 0x0[sp],r29
ram:0004cd0a  ld.w 0x8[sp],lp
ram:0004cd0e  add 0xc,sp
ram:0004cd10  jmp [lp]
*/
