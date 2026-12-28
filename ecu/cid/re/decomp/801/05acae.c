// CGraphicalScale3_dtor @ ram:0005acae  (80 bytes)

/* takes the object apart */

void CGraphicalScale3_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca9fc;
    *(undefined4 *)(param_1 + 0x248) = 0;
    CScaleText_dtor(param_1 + 0x24c,2);
    CGraphicalScale_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005acae  add -0xc,sp
ram:0005acb0  st.w lp,0x8[sp]
ram:0005acb4  st.w r28,0x4[sp]
ram:0005acb8  st.w r29,0x0[sp]
ram:0005acbc  mov r6,r29
ram:0005acbe  mov r7,r28
ram:0005acc0  cmp r0,r29
ram:0005acc2  be 0x0005acee
ram:0005acc4  mov 0xca9fc,r17
ram:0005acca  st.w r17,0x2c[r29]
ram:0005acce  st.w r0,0x248[r29]
ram:0005acd2  movea 0x24c,r29,r6
ram:0005acd6  mov 0x2,r7
ram:0005acd8  jarl 0x0005abf8,lp
ram:0005acdc  mov r29,r6
ram:0005acde  mov 0x0,r7
ram:0005ace0  jarl 0x0005ac3c,lp
ram:0005ace4  shr 0x1,r28
ram:0005ace6  bnc 0x0005acee
ram:0005ace8  mov r29,r6
ram:0005acea  jarl 0x000b0c1e,lp
ram:0005acee  LAB_ram_0005acee: ld.w 0x4[sp],r28
ram:0005acf2  ld.w 0x0[sp],r29
ram:0005acf6  ld.w 0x8[sp],lp
ram:0005acfa  add 0xc,sp
ram:0005acfc  jmp [lp]
*/
