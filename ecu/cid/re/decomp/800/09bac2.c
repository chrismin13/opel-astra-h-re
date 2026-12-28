// CSystemSettingsPage_BuildUpdate @ ram:0009bac2  (174 bytes)

/* Refresh */

uint CSystemSettingsPage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = CWodRawItem_Build(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodRawItem_Build(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodRawItem_Build(param_1 + 0xa0,4,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009bac2  addi -0x18,sp,sp
ram:0009bac6  st.w lp,0x14[sp]
ram:0009baca  st.w r25,0x10[sp]
ram:0009bace  st.w r26,0xc[sp]
ram:0009bad2  st.w r27,0x8[sp]
ram:0009bad6  st.w r28,0x4[sp]
ram:0009bada  st.w r29,0x0[sp]
ram:0009bade  mov r6,r27
ram:0009bae0  mov r7,r25
ram:0009bae2  mov r8,r28
ram:0009bae4  zxb r28
ram:0009bae6  mov r9,r26
ram:0009bae8  mov 0x0,r29
ram:0009baea  mov r27,r6
ram:0009baec  mov r25,r7
ram:0009baee  mov r28,r17
ram:0009baf0  mov r17,r8
ram:0009baf2  mov r26,r9
ram:0009baf4  jarl 0x0008d038,lp
ram:0009baf8  mov r10,r11
ram:0009bafa  mov r11,r29
ram:0009bafc  cmp 0x3,r25
ram:0009bafe  bne 0x0009bb4a
ram:0009bb00  movea 0xc0,r27,r6
ram:0009bb04  mov r28,r16
ram:0009bb06  mov r16,r8
ram:0009bb08  mov r29,r15
ram:0009bb0a  add r26,r15
ram:0009bb0c  mov r15,r9
ram:0009bb0e  mov 0x3,r7
ram:0009bb10  jarl 0x00089b22,lp
ram:0009bb14  add r10,r29
ram:0009bb16  zxh r29
ram:0009bb18  movea 0xb0,r27,r6
ram:0009bb1c  mov r28,r14
ram:0009bb1e  mov r14,r8
ram:0009bb20  mov r29,r13
ram:0009bb22  add r26,r13
ram:0009bb24  mov r13,r9
ram:0009bb26  mov 0x3,r7
ram:0009bb28  jarl 0x00089b22,lp
ram:0009bb2c  add r10,r29
ram:0009bb2e  zxh r29
ram:0009bb30  movea 0xa0,r27,r6
ram:0009bb34  mov r28,r12
ram:0009bb36  mov r12,r8
ram:0009bb38  mov r29,r11
ram:0009bb3a  add r26,r11
ram:0009bb3c  mov r11,r9
ram:0009bb3e  mov 0x4,r7
ram:0009bb40  jarl 0x00089b22,lp
ram:0009bb44  mov r10,r11
ram:0009bb46  add r11,r29
ram:0009bb48  zxh r29
ram:0009bb4a  LAB_ram_0009bb4a: mov r29,r10
ram:0009bb4c  mov r10,r11
ram:0009bb4e  zxh r11
ram:0009bb50  mov r11,r10
ram:0009bb52  ld.w 0x14[sp],lp
ram:0009bb56  ld.w 0x0[sp],r29
ram:0009bb5a  ld.w 0x4[sp],r28
ram:0009bb5e  ld.w 0x8[sp],r27
ram:0009bb62  ld.w 0xc[sp],r26
ram:0009bb66  ld.w 0x10[sp],r25
ram:0009bb6a  addi 0x18,sp,sp
ram:0009bb6e  jmp [lp]
*/
