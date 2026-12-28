// CSetLanguagePage_BuildUpdate @ ram:0009b212  (144 bytes)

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
ram:0009b212  addi -0x18,sp,sp
ram:0009b216  st.w lp,0x14[sp]
ram:0009b21a  st.w r25,0x10[sp]
ram:0009b21e  st.w r26,0xc[sp]
ram:0009b222  st.w r27,0x8[sp]
ram:0009b226  st.w r28,0x4[sp]
ram:0009b22a  st.w r29,0x0[sp]
ram:0009b22e  mov r6,r27
ram:0009b230  mov r7,r26
ram:0009b232  mov r8,r28
ram:0009b234  zxb r28
ram:0009b236  mov r9,r25
ram:0009b238  mov 0x0,r29
ram:0009b23a  mov r27,r6
ram:0009b23c  mov r26,r7
ram:0009b23e  mov r28,r17
ram:0009b240  mov r17,r8
ram:0009b242  mov r25,r9
ram:0009b244  jarl 0x0008dae6,lp
ram:0009b248  mov r10,r29
ram:0009b24a  movea 0x2e8,r27,r6
ram:0009b24e  mov r26,r7
ram:0009b250  mov r28,r16
ram:0009b252  mov r16,r8
ram:0009b254  mov r29,r15
ram:0009b256  add r25,r15
ram:0009b258  mov r15,r9
ram:0009b25a  jarl 0x0008a5d0,lp
ram:0009b25e  add r10,r29
ram:0009b260  zxh r29
ram:0009b262  movea 0x2d8,r27,r6
ram:0009b266  mov r26,r7
ram:0009b268  mov r28,r14
ram:0009b26a  mov r14,r8
ram:0009b26c  mov r29,r13
ram:0009b26e  add r25,r13
ram:0009b270  mov r13,r9
ram:0009b272  jarl 0x0008a5d0,lp
ram:0009b276  mov r10,r11
ram:0009b278  add r11,r29
ram:0009b27a  zxh r29
ram:0009b27c  mov r29,r12
ram:0009b27e  mov r12,r11
ram:0009b280  zxh r11
ram:0009b282  mov r11,r10
ram:0009b284  ld.w 0x14[sp],lp
ram:0009b288  ld.w 0x0[sp],r29
ram:0009b28c  ld.w 0x4[sp],r28
ram:0009b290  ld.w 0x8[sp],r27
ram:0009b294  ld.w 0xc[sp],r26
ram:0009b298  ld.w 0x10[sp],r25
ram:0009b29c  addi 0x18,sp,sp
ram:0009b2a0  jmp [lp]
*/
