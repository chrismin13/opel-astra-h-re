// CTestPage_PrintTitle @ ram:0007ae50  (92 bytes)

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
ram:0007ae50  addi -0xc8,sp,sp
ram:0007ae54  st.w lp,0xc4[sp]
ram:0007ae58  st.w r28,0xc0[sp]
ram:0007ae5c  st.w r29,0xbc[sp]
ram:0007ae60  mov r6,r11
ram:0007ae62  mov r7,r29
ram:0007ae64  mov 0x0,r10
ram:0007ae66  movea 0x7c,sp,r28
ram:0007ae6a  mov r11,r6
ram:0007ae6c  jarl 0x0007ad6a,lp
ram:0007ae70  mov r28,r6
ram:0007ae72  mov r10,r8
ram:0007ae74  mov 0xd0cc0,r7
ram:0007ae7a  jarl 0x000b7532,lp
ram:0007ae7e  mov r29,r6
ram:0007ae80  movea 0x0,sp,r7
ram:0007ae84  movea 0x7c,sp,r8
ram:0007ae88  jarl 0x0008a682,lp
ram:0007ae8c  mov r29,r6
ram:0007ae8e  mov r10,r17
ram:0007ae90  mov r17,r8
ram:0007ae92  movea 0x0,sp,r7
ram:0007ae96  jarl 0x0008a3f2,lp
ram:0007ae9a  ld.w 0xc4[sp],lp
ram:0007ae9e  ld.w 0xbc[sp],r29
ram:0007aea2  ld.w 0xc0[sp],r28
ram:0007aea6  addi 0xc8,sp,sp
ram:0007aeaa  jmp [lp]
*/
