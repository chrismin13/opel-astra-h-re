// CList_dtor @ ram:00054cc6  (126 bytes)

/* takes the object apart */

void CList_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x700) = 0;
    cxx_vec_delete_default(param_1 + 0x1dc,6,0xd8,CMenuItem_dtor,0,0);
    CLensItem_dtor(param_1 + 0xf8,2);
    CWnd_dtor(param_1 + 0x7c,0);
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
ram:00054cc6  addi -0x14,sp,sp
ram:00054cca  st.w lp,0x10[sp]
ram:00054cce  st.w r28,0xc[sp]
ram:00054cd2  st.w r29,0x8[sp]
ram:00054cd6  mov r6,r29
ram:00054cd8  mov r7,r28
ram:00054cda  cmp r0,r29
ram:00054cdc  be 0x00054d32
ram:00054cde  st.w r0,0x700[r29]
ram:00054ce2  movea 0x1dc,r29,r6
ram:00054ce6  mov 0x5f006,r9
ram:00054cec  st.w r0,0x0[sp]
ram:00054cf0  st.w r0,0x4[sp]
ram:00054cf4  mov 0x6,r7
ram:00054cf6  movea 0xd8,r0,r8
ram:00054cfa  jarl 0x000af612,lp
ram:00054cfe  movea 0xf8,r29,r6
ram:00054d02  mov 0x2,r7
ram:00054d04  jarl 0x0004a1a2,lp
ram:00054d08  movea 0x7c,r29,r6
ram:00054d0c  mov 0x0,r7
ram:00054d0e  jarl 0x000679d6,lp
ram:00054d12  mov 0xc6fdc,r17
ram:00054d18  st.w r17,0x2c[r29]
ram:00054d1c  st.w r0,0x78[r29]
ram:00054d20  mov r29,r6
ram:00054d22  mov 0x0,r7
ram:00054d24  jarl 0x000679d6,lp
ram:00054d28  shr 0x1,r28
ram:00054d2a  bnc 0x00054d32
ram:00054d2c  mov r29,r6
ram:00054d2e  jarl 0x000afd6e,lp
ram:00054d32  LAB_ram_00054d32: ld.w 0xc[sp],r28
ram:00054d36  ld.w 0x8[sp],r29
ram:00054d3a  ld.w 0x10[sp],lp
ram:00054d3e  addi 0x14,sp,sp
ram:00054d42  jmp [lp]
*/
