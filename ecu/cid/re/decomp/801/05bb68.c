// CScaleItem_dtor @ ram:0005bb68  (80 bytes)

/* copy of CGraphicalScale3_dtor (5ce96), same code */

void CScaleItem_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca57c;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    CScaleData_dtor(param_1 + 0xd8,2);
    CMenuItem_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005bb68  add -0xc,sp
ram:0005bb6a  st.w lp,0x8[sp]
ram:0005bb6e  st.w r28,0x4[sp]
ram:0005bb72  st.w r29,0x0[sp]
ram:0005bb76  mov r6,r29
ram:0005bb78  mov r7,r28
ram:0005bb7a  cmp r0,r29
ram:0005bb7c  be 0x0005bba8
ram:0005bb7e  mov 0xca57c,r17
ram:0005bb84  st.w r17,0x2c[r29]
ram:0005bb88  st.w r0,0xf0[r29]
ram:0005bb8c  movea 0xd8,r29,r6
ram:0005bb90  mov 0x2,r7
ram:0005bb92  jarl 0x0005ac2e,lp
ram:0005bb96  mov r29,r6
ram:0005bb98  mov 0x0,r7
ram:0005bb9a  jarl 0x0005f128,lp
ram:0005bb9e  shr 0x1,r28
ram:0005bba0  bnc 0x0005bba8
ram:0005bba2  mov r29,r6
ram:0005bba4  jarl 0x000b0c1e,lp
ram:0005bba8  LAB_ram_0005bba8: ld.w 0x4[sp],r28
ram:0005bbac  ld.w 0x0[sp],r29
ram:0005bbb0  ld.w 0x8[sp],lp
ram:0005bbb4  add 0xc,sp
ram:0005bbb6  jmp [lp]
*/
