// CTestPageCc_dtor @ ram:0007d8fc  (140 bytes)

/* Destructor */

void CTestPageCc_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestPageCc_LineDtor,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestPageCc_IconDtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007d8fc  addi -0x14,sp,sp
ram:0007d900  st.w lp,0x10[sp]
ram:0007d904  st.w r28,0xc[sp]
ram:0007d908  st.w r29,0x8[sp]
ram:0007d90c  mov r6,r29
ram:0007d90e  mov r7,r28
ram:0007d910  cmp r0,r29
ram:0007d912  be 0x0007d976
ram:0007d914  mov 0xd5688,r17
ram:0007d91a  st.w r17,0x6d8[r29]
ram:0007d91e  st.w r0,0x6dc[r29]
ram:0007d922  movea 0x188,r29,r6
ram:0007d926  mov 0x7d8da,r9
ram:0007d92c  st.w r0,0x0[sp]
ram:0007d930  st.w r0,0x4[sp]
ram:0007d934  mov 0x5,r7
ram:0007d936  movea 0x110,r0,r8
ram:0007d93a  jarl 0x000b04c2,lp
ram:0007d93e  movea 0x148,r29,r6
ram:0007d942  mov 0x7d8b8,r9
ram:0007d948  st.w r0,0x0[sp]
ram:0007d94c  st.w r0,0x4[sp]
ram:0007d950  mov 0x4,r7
ram:0007d952  movea 0x10,r0,r8
ram:0007d956  jarl 0x000b04c2,lp
ram:0007d95a  mov 0xd5718,r16
ram:0007d960  st.w r16,0x0[r29]
ram:0007d964  st.w r0,0x8[r29]
ram:0007d968  andi 0x1,r28,r15
ram:0007d96c  cmp r0,r15
ram:0007d96e  be 0x0007d976
ram:0007d970  mov r29,r6
ram:0007d972  jarl 0x000b0c1e,lp
ram:0007d976  LAB_ram_0007d976: ld.w 0x10[sp],lp
ram:0007d97a  ld.w 0x8[sp],r29
ram:0007d97e  ld.w 0xc[sp],r28
ram:0007d982  addi 0x14,sp,sp
ram:0007d986  jmp [lp]
*/
