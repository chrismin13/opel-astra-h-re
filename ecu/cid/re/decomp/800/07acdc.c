// CTestPage_dtor @ ram:0007acdc  (140 bytes)

/* Destructor */

void CTestPage_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestLineItem_dtor0,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestIconItem_dtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007acdc  addi -0x14,sp,sp
ram:0007ace0  st.w lp,0x10[sp]
ram:0007ace4  st.w r28,0xc[sp]
ram:0007ace8  st.w r29,0x8[sp]
ram:0007acec  mov r6,r29
ram:0007acee  mov r7,r28
ram:0007acf0  cmp r0,r29
ram:0007acf2  be 0x0007ad56
ram:0007acf4  mov 0xd44f8,r17
ram:0007acfa  st.w r17,0x6d8[r29]
ram:0007acfe  st.w r0,0x6dc[r29]
ram:0007ad02  movea 0x188,r29,r6
ram:0007ad06  mov 0x7ac3c,r9
ram:0007ad0c  st.w r0,0x0[sp]
ram:0007ad10  st.w r0,0x4[sp]
ram:0007ad14  mov 0x5,r7
ram:0007ad16  movea 0x110,r0,r8
ram:0007ad1a  jarl 0x000af612,lp
ram:0007ad1e  movea 0x148,r29,r6
ram:0007ad22  mov 0x7abb4,r9
ram:0007ad28  st.w r0,0x0[sp]
ram:0007ad2c  st.w r0,0x4[sp]
ram:0007ad30  mov 0x4,r7
ram:0007ad32  movea 0x10,r0,r8
ram:0007ad36  jarl 0x000af612,lp
ram:0007ad3a  mov 0xd4588,r16
ram:0007ad40  st.w r16,0x0[r29]
ram:0007ad44  st.w r0,0x8[r29]
ram:0007ad48  andi 0x1,r28,r15
ram:0007ad4c  cmp r0,r15
ram:0007ad4e  be 0x0007ad56
ram:0007ad50  mov r29,r6
ram:0007ad52  jarl 0x000afd6e,lp
ram:0007ad56  LAB_ram_0007ad56: ld.w 0x10[sp],lp
ram:0007ad5a  ld.w 0x8[sp],r29
ram:0007ad5e  ld.w 0xc[sp],r28
ram:0007ad62  addi 0x14,sp,sp
ram:0007ad66  jmp [lp]
*/
