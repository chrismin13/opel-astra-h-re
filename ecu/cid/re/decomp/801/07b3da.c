// CTestPage_PrintTitle @ ram:0007b3da  (92 bytes)

/* Testmode:<title> */

void CTestPage_PrintTitle(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_c8 [124];
  undefined1 auStack_4c [64];
  
  uVar1 = CTestPage_GetTitle(param_1);
  sprintf(auStack_4c,"Testmode:%s",uVar1);
  uVar1 = CWodTitleItem_AsciiToUtf16(param_2,auStack_c8,auStack_4c);
  CWodTitleItem_SetText(param_2,auStack_c8,uVar1);
  return;
}


/* ---- disassembly ----
ram:0007b3da  addi -0xc8,sp,sp
ram:0007b3de  st.w lp,0xc4[sp]
ram:0007b3e2  st.w r28,0xc0[sp]
ram:0007b3e6  st.w r29,0xbc[sp]
ram:0007b3ea  mov r6,r11
ram:0007b3ec  mov r7,r29
ram:0007b3ee  mov 0x0,r10
ram:0007b3f0  movea 0x7c,sp,r28
ram:0007b3f4  mov r11,r6
ram:0007b3f6  jarl 0x0007b2f4,lp
ram:0007b3fa  mov r28,r6
ram:0007b3fc  mov r10,r8
ram:0007b3fe  mov 0xd1d14,r7
ram:0007b404  jarl 0x000b83e2,lp
ram:0007b408  mov r29,r6
ram:0007b40a  movea 0x0,sp,r7
ram:0007b40e  movea 0x7c,sp,r8
ram:0007b412  jarl 0x0008b130,lp
ram:0007b416  mov r29,r6
ram:0007b418  mov r10,r17
ram:0007b41a  mov r17,r8
ram:0007b41c  movea 0x0,sp,r7
ram:0007b420  jarl 0x0008aea0,lp
ram:0007b424  ld.w 0xc4[sp],lp
ram:0007b428  ld.w 0xbc[sp],r29
ram:0007b42c  ld.w 0xc0[sp],r28
ram:0007b430  addi 0xc8,sp,sp
ram:0007b434  jmp [lp]
*/
