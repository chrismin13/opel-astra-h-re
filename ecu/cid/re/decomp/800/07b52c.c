// CTestPageHeater_dtor @ ram:0007b52c  (140 bytes)

/* Destructor */

void CTestPageHeater_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestPageHeater_LineDtor,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestPageHeater_IconDtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007b52c  addi -0x14,sp,sp
ram:0007b530  st.w lp,0x10[sp]
ram:0007b534  st.w r28,0xc[sp]
ram:0007b538  st.w r29,0x8[sp]
ram:0007b53c  mov r6,r29
ram:0007b53e  mov r7,r28
ram:0007b540  cmp r0,r29
ram:0007b542  be 0x0007b5a6
ram:0007b544  mov 0xd44f8,r17
ram:0007b54a  st.w r17,0x6d8[r29]
ram:0007b54e  st.w r0,0x6dc[r29]
ram:0007b552  movea 0x188,r29,r6
ram:0007b556  mov 0x7b508,r9
ram:0007b55c  st.w r0,0x0[sp]
ram:0007b560  st.w r0,0x4[sp]
ram:0007b564  mov 0x5,r7
ram:0007b566  movea 0x110,r0,r8
ram:0007b56a  jarl 0x000af612,lp
ram:0007b56e  movea 0x148,r29,r6
ram:0007b572  mov 0x7b4e6,r9
ram:0007b578  st.w r0,0x0[sp]
ram:0007b57c  st.w r0,0x4[sp]
ram:0007b580  mov 0x4,r7
ram:0007b582  movea 0x10,r0,r8
ram:0007b586  jarl 0x000af612,lp
ram:0007b58a  mov 0xd4588,r16
ram:0007b590  st.w r16,0x0[r29]
ram:0007b594  st.w r0,0x8[r29]
ram:0007b598  andi 0x1,r28,r15
ram:0007b59c  cmp r0,r15
ram:0007b59e  be 0x0007b5a6
ram:0007b5a0  mov r29,r6
ram:0007b5a2  jarl 0x000afd6e,lp
ram:0007b5a6  LAB_ram_0007b5a6: ld.w 0x10[sp],lp
ram:0007b5aa  ld.w 0x8[sp],r29
ram:0007b5ae  ld.w 0xc[sp],r28
ram:0007b5b2  addi 0x14,sp,sp
ram:0007b5b6  jmp [lp]
*/
