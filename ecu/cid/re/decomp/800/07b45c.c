// CTestPage_BuildUpdate @ ram:0007b45c  (138 bytes)

/* Adds the title and the time */

uint CTestPage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((param_2 == 1) || (param_2 == 3)) {
    iVar2 = CWodTitleItem_Build(param_1 + 0x974,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x764,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0007b45c  addi -0x14,sp,sp
ram:0007b460  st.w lp,0x10[sp]
ram:0007b464  st.w r26,0xc[sp]
ram:0007b468  st.w r27,0x8[sp]
ram:0007b46c  st.w r28,0x4[sp]
ram:0007b470  st.w r29,0x0[sp]
ram:0007b474  mov r6,r28
ram:0007b476  mov r7,r27
ram:0007b478  mov r8,r10
ram:0007b47a  zxb r10
ram:0007b47c  mov r9,r26
ram:0007b47e  mov 0x0,r29
ram:0007b480  mov r28,r6
ram:0007b482  mov r27,r7
ram:0007b484  mov r10,r17
ram:0007b486  mov r17,r8
ram:0007b488  mov r26,r9
ram:0007b48a  jarl 0x0008d9ca,lp
ram:0007b48e  mov r10,r11
ram:0007b490  mov r11,r29
ram:0007b492  cmp 0x1,r27
ram:0007b494  be 0x0007b49a
ram:0007b496  cmp 0x3,r27
ram:0007b498  bne 0x0007b4c4
ram:0007b49a  LAB_ram_0007b49a: movea 0x974,r28,r6
ram:0007b49e  mov r29,r16
ram:0007b4a0  add r26,r16
ram:0007b4a2  mov r16,r8
ram:0007b4a4  mov 0x5,r7
ram:0007b4a6  jarl 0x0008a6ae,lp
ram:0007b4aa  add r10,r29
ram:0007b4ac  zxh r29
ram:0007b4ae  movea 0x764,r28,r6
ram:0007b4b2  mov r29,r15
ram:0007b4b4  add r26,r15
ram:0007b4b6  mov r15,r8
ram:0007b4b8  mov 0x5,r7
ram:0007b4ba  jarl 0x0008a6ae,lp
ram:0007b4be  mov r10,r11
ram:0007b4c0  add r11,r29
ram:0007b4c2  zxh r29
ram:0007b4c4  LAB_ram_0007b4c4: mov r29,r14
ram:0007b4c6  mov r14,r11
ram:0007b4c8  zxh r11
ram:0007b4ca  mov r11,r10
ram:0007b4cc  ld.w 0x10[sp],lp
ram:0007b4d0  ld.w 0x0[sp],r29
ram:0007b4d4  ld.w 0x4[sp],r28
ram:0007b4d8  ld.w 0x8[sp],r27
ram:0007b4dc  ld.w 0xc[sp],r26
ram:0007b4e0  addi 0x14,sp,sp
ram:0007b4e4  jmp [lp]
*/
