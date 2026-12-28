// CTestPageClock_dtor @ ram:0007d42c  (140 bytes)

/* Destructor */

void CTestPageClock_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestPageClock_LineDtor,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestPageClock_IconDtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007d42c  addi -0x14,sp,sp
ram:0007d430  st.w lp,0x10[sp]
ram:0007d434  st.w r28,0xc[sp]
ram:0007d438  st.w r29,0x8[sp]
ram:0007d43c  mov r6,r29
ram:0007d43e  mov r7,r28
ram:0007d440  cmp r0,r29
ram:0007d442  be 0x0007d4a6
ram:0007d444  mov 0xd5688,r17
ram:0007d44a  st.w r17,0x6d8[r29]
ram:0007d44e  st.w r0,0x6dc[r29]
ram:0007d452  movea 0x188,r29,r6
ram:0007d456  mov 0x7d408,r9
ram:0007d45c  st.w r0,0x0[sp]
ram:0007d460  st.w r0,0x4[sp]
ram:0007d464  mov 0x5,r7
ram:0007d466  movea 0x110,r0,r8
ram:0007d46a  jarl 0x000b04c2,lp
ram:0007d46e  movea 0x148,r29,r6
ram:0007d472  mov 0x7d3e6,r9
ram:0007d478  st.w r0,0x0[sp]
ram:0007d47c  st.w r0,0x4[sp]
ram:0007d480  mov 0x4,r7
ram:0007d482  movea 0x10,r0,r8
ram:0007d486  jarl 0x000b04c2,lp
ram:0007d48a  mov 0xd5718,r16
ram:0007d490  st.w r16,0x0[r29]
ram:0007d494  st.w r0,0x8[r29]
ram:0007d498  andi 0x1,r28,r15
ram:0007d49c  cmp r0,r15
ram:0007d49e  be 0x0007d4a6
ram:0007d4a0  mov r29,r6
ram:0007d4a2  jarl 0x000b0c1e,lp
ram:0007d4a6  LAB_ram_0007d4a6: ld.w 0x10[sp],lp
ram:0007d4aa  ld.w 0x8[sp],r29
ram:0007d4ae  ld.w 0xc[sp],r28
ram:0007d4b2  addi 0x14,sp,sp
ram:0007d4b6  jmp [lp]
*/
