// CTestScreenBase_dtor @ ram:0005e910  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CTestScreenBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005e910  add -0xc,sp
ram:0005e912  st.w lp,0x8[sp]
ram:0005e916  st.w r28,0x4[sp]
ram:0005e91a  st.w r29,0x0[sp]
ram:0005e91e  mov r6,r29
ram:0005e920  mov r7,r28
ram:0005e922  cmp r0,r29
ram:0005e924  be 0x0005e936
ram:0005e926  mov 0x0,r7
ram:0005e928  jarl 0x000679d6,lp
ram:0005e92c  shr 0x1,r28
ram:0005e92e  bnc 0x0005e936
ram:0005e930  mov r29,r6
ram:0005e932  jarl 0x000afd6e,lp
ram:0005e936  LAB_ram_0005e936: ld.w 0x4[sp],r28
ram:0005e93a  ld.w 0x0[sp],r29
ram:0005e93e  ld.w 0x8[sp],lp
ram:0005e942  add 0xc,sp
ram:0005e944  jmp [lp]
*/
