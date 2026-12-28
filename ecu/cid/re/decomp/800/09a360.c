// CSetLanguagePage_BuildUpdate @ ram:0009a360  (144 bytes)

/* Refresh */

uint CSetLanguagePage_BuildUpdate(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  iVar2 = CWodRawItem_Build(param_1 + 0x2e8,param_2,param_3,iVar1 + param_4);
  uVar3 = iVar1 + iVar2 & 0xffff;
  iVar1 = CWodRawItem_Build(param_1 + 0x2d8,param_2,param_3,uVar3 + param_4);
  return uVar3 + iVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009a360  addi -0x18,sp,sp
ram:0009a364  st.w lp,0x14[sp]
ram:0009a368  st.w r25,0x10[sp]
ram:0009a36c  st.w r26,0xc[sp]
ram:0009a370  st.w r27,0x8[sp]
ram:0009a374  st.w r28,0x4[sp]
ram:0009a378  st.w r29,0x0[sp]
ram:0009a37c  mov r6,r27
ram:0009a37e  mov r7,r26
ram:0009a380  mov r8,r28
ram:0009a382  zxb r28
ram:0009a384  mov r9,r25
ram:0009a386  mov 0x0,r29
ram:0009a388  mov r27,r6
ram:0009a38a  mov r26,r7
ram:0009a38c  mov r28,r17
ram:0009a38e  mov r17,r8
ram:0009a390  mov r25,r9
ram:0009a392  jarl 0x0008d038,lp
ram:0009a396  mov r10,r29
ram:0009a398  movea 0x2e8,r27,r6
ram:0009a39c  mov r26,r7
ram:0009a39e  mov r28,r16
ram:0009a3a0  mov r16,r8
ram:0009a3a2  mov r29,r15
ram:0009a3a4  add r25,r15
ram:0009a3a6  mov r15,r9
ram:0009a3a8  jarl 0x00089b22,lp
ram:0009a3ac  add r10,r29
ram:0009a3ae  zxh r29
ram:0009a3b0  movea 0x2d8,r27,r6
ram:0009a3b4  mov r26,r7
ram:0009a3b6  mov r28,r14
ram:0009a3b8  mov r14,r8
ram:0009a3ba  mov r29,r13
ram:0009a3bc  add r25,r13
ram:0009a3be  mov r13,r9
ram:0009a3c0  jarl 0x00089b22,lp
ram:0009a3c4  mov r10,r11
ram:0009a3c6  add r11,r29
ram:0009a3c8  zxh r29
ram:0009a3ca  mov r29,r12
ram:0009a3cc  mov r12,r11
ram:0009a3ce  zxh r11
ram:0009a3d0  mov r11,r10
ram:0009a3d2  ld.w 0x14[sp],lp
ram:0009a3d6  ld.w 0x0[sp],r29
ram:0009a3da  ld.w 0x4[sp],r28
ram:0009a3de  ld.w 0x8[sp],r27
ram:0009a3e2  ld.w 0xc[sp],r26
ram:0009a3e6  ld.w 0x10[sp],r25
ram:0009a3ea  addi 0x18,sp,sp
ram:0009a3ee  jmp [lp]
*/
