// CSetTimePage_BuildUpdate @ ram:00099fa4  (298 bytes)

/* Refreshes the fields */

uint CSetTimePage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  CSetTimePage_LoadTime(param_1);
  CSetTimePage_LoadDate(param_1);
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    if (*(int *)(param_1 + 0x8c) != 2) {
      iVar2 = CWodSlider_Build(param_1 + 0x628,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodSlider_Build(param_1 + 0x750,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
    if (*(int *)(param_1 + 0x8c) != 3) {
      iVar2 = CWodSlider_Build(param_1 + 0x768,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodSlider_Build(param_1 + 0x890,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodSlider_Build(param_1 + 0x9b8,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
    iVar2 = CWodRawItem_Build(param_1 + 0x2e8,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodRawItem_Build(param_1 + 0x2d8,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:00099fa4  addi -0x18,sp,sp
ram:00099fa8  st.w lp,0x14[sp]
ram:00099fac  st.w r25,0x10[sp]
ram:00099fb0  st.w r26,0xc[sp]
ram:00099fb4  st.w r27,0x8[sp]
ram:00099fb8  st.w r28,0x4[sp]
ram:00099fbc  st.w r29,0x0[sp]
ram:00099fc0  mov r6,r28
ram:00099fc2  mov r7,r25
ram:00099fc4  mov r8,r27
ram:00099fc6  zxb r27
ram:00099fc8  mov r9,r26
ram:00099fca  mov 0x0,r29
ram:00099fcc  mov r28,r6
ram:00099fce  jarl 0x00099eec,lp
ram:00099fd2  mov r28,r6
ram:00099fd4  jarl 0x00099f3c,lp
ram:00099fd8  mov r28,r6
ram:00099fda  mov r25,r7
ram:00099fdc  mov r27,r17
ram:00099fde  mov r17,r8
ram:00099fe0  mov r26,r9
ram:00099fe2  jarl 0x0008dae6,lp
ram:00099fe6  mov r10,r11
ram:00099fe8  mov r11,r29
ram:00099fea  cmp 0x3,r25
ram:00099fec  bne 0x0009a0a8
ram:00099fee  ld.w 0x8c[r28],r16
ram:00099ff2  cmp 0x2,r16
ram:00099ff4  be 0x0009a026
ram:00099ff6  movea 0x628,r28,r6
ram:00099ffa  mov r27,r15
ram:00099ffc  mov r15,r8
ram:00099ffe  mov r29,r14
ram:0009a000  add r26,r14
ram:0009a002  mov r14,r9
ram:0009a004  mov 0x3,r7
ram:0009a006  jarl 0x0008b78c,lp
ram:0009a00a  add r10,r29
ram:0009a00c  zxh r29
ram:0009a00e  movea 0x750,r28,r6
ram:0009a012  mov r27,r13
ram:0009a014  mov r13,r8
ram:0009a016  mov r29,r12
ram:0009a018  add r26,r12
ram:0009a01a  mov r12,r9
ram:0009a01c  mov 0x3,r7
ram:0009a01e  jarl 0x0008b78c,lp
ram:0009a022  add r10,r29
ram:0009a024  zxh r29
ram:0009a026  LAB_ram_0009a026: ld.w 0x8c[r28],r11
ram:0009a02a  cmp 0x3,r11
ram:0009a02c  be 0x0009a076
ram:0009a02e  movea 0x768,r28,r6
ram:0009a032  mov r27,r10
ram:0009a034  mov r10,r8
ram:0009a036  mov r29,r17
ram:0009a038  add r26,r17
ram:0009a03a  mov r17,r9
ram:0009a03c  mov 0x3,r7
ram:0009a03e  jarl 0x0008b78c,lp
ram:0009a042  add r10,r29
ram:0009a044  zxh r29
ram:0009a046  movea 0x890,r28,r6
ram:0009a04a  mov r27,r16
ram:0009a04c  mov r16,r8
ram:0009a04e  mov r29,r15
ram:0009a050  add r26,r15
ram:0009a052  mov r15,r9
ram:0009a054  mov 0x3,r7
ram:0009a056  jarl 0x0008b78c,lp
ram:0009a05a  add r10,r29
ram:0009a05c  zxh r29
ram:0009a05e  movea 0x9b8,r28,r6
ram:0009a062  mov r27,r14
ram:0009a064  mov r14,r8
ram:0009a066  mov r29,r13
ram:0009a068  add r26,r13
ram:0009a06a  mov r13,r9
ram:0009a06c  mov 0x3,r7
ram:0009a06e  jarl 0x0008b78c,lp
ram:0009a072  add r10,r29
ram:0009a074  zxh r29
ram:0009a076  LAB_ram_0009a076: movea 0x2e8,r28,r6
ram:0009a07a  mov r27,r12
ram:0009a07c  mov r12,r8
ram:0009a07e  mov r29,r11
ram:0009a080  add r26,r11
ram:0009a082  mov r11,r9
ram:0009a084  mov 0x3,r7
ram:0009a086  jarl 0x0008a5d0,lp
ram:0009a08a  add r10,r29
ram:0009a08c  zxh r29
ram:0009a08e  movea 0x2d8,r28,r6
ram:0009a092  mov r27,r10
ram:0009a094  mov r10,r8
ram:0009a096  mov r29,r17
ram:0009a098  add r26,r17
ram:0009a09a  mov r17,r9
ram:0009a09c  mov 0x3,r7
ram:0009a09e  jarl 0x0008a5d0,lp
ram:0009a0a2  mov r10,r11
ram:0009a0a4  add r11,r29
ram:0009a0a6  zxh r29
ram:0009a0a8  LAB_ram_0009a0a8: mov r29,r16
ram:0009a0aa  mov r16,r11
ram:0009a0ac  zxh r11
ram:0009a0ae  mov r11,r10
ram:0009a0b0  ld.w 0x14[sp],lp
ram:0009a0b4  ld.w 0x0[sp],r29
ram:0009a0b8  ld.w 0x4[sp],r28
ram:0009a0bc  ld.w 0x8[sp],r27
ram:0009a0c0  ld.w 0xc[sp],r26
ram:0009a0c4  ld.w 0x10[sp],r25
ram:0009a0c8  addi 0x18,sp,sp
ram:0009a0cc  jmp [lp]
*/
