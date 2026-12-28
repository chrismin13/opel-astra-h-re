// CTestPageClock_dtor @ ram:0007cea2  (140 bytes)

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
ram:0007cea2  addi -0x14,sp,sp
ram:0007cea6  st.w lp,0x10[sp]
ram:0007ceaa  st.w r28,0xc[sp]
ram:0007ceae  st.w r29,0x8[sp]
ram:0007ceb2  mov r6,r29
ram:0007ceb4  mov r7,r28
ram:0007ceb6  cmp r0,r29
ram:0007ceb8  be 0x0007cf1c
ram:0007ceba  mov 0xd44f8,r17
ram:0007cec0  st.w r17,0x6d8[r29]
ram:0007cec4  st.w r0,0x6dc[r29]
ram:0007cec8  movea 0x188,r29,r6
ram:0007cecc  mov 0x7ce7e,r9
ram:0007ced2  st.w r0,0x0[sp]
ram:0007ced6  st.w r0,0x4[sp]
ram:0007ceda  mov 0x5,r7
ram:0007cedc  movea 0x110,r0,r8
ram:0007cee0  jarl 0x000af612,lp
ram:0007cee4  movea 0x148,r29,r6
ram:0007cee8  mov 0x7ce5c,r9
ram:0007ceee  st.w r0,0x0[sp]
ram:0007cef2  st.w r0,0x4[sp]
ram:0007cef6  mov 0x4,r7
ram:0007cef8  movea 0x10,r0,r8
ram:0007cefc  jarl 0x000af612,lp
ram:0007cf00  mov 0xd4588,r16
ram:0007cf06  st.w r16,0x0[r29]
ram:0007cf0a  st.w r0,0x8[r29]
ram:0007cf0e  andi 0x1,r28,r15
ram:0007cf12  cmp r0,r15
ram:0007cf14  be 0x0007cf1c
ram:0007cf16  mov r29,r6
ram:0007cf18  jarl 0x000afd6e,lp
ram:0007cf1c  LAB_ram_0007cf1c: ld.w 0x10[sp],lp
ram:0007cf20  ld.w 0x8[sp],r29
ram:0007cf24  ld.w 0xc[sp],r28
ram:0007cf28  addi 0x14,sp,sp
ram:0007cf2c  jmp [lp]
*/
