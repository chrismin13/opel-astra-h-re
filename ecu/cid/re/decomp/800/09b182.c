// CSetContrastPage_BuildUpdate @ ram:0009b182  (194 bytes)

/* Refresh of the value */

uint CSetContrastPage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = CWodRawItem_Build(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodRawItem_Build(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    uVar3 = SettingsDB_Instance();
    uVar3 = SettingsDB_GetContrast(uVar3);
    CWodSpeller_SetValue(param_1 + 0xe0,uVar3);
    iVar2 = CWodSpeller_Build(param_1 + 0xe0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009b182  addi -0x18,sp,sp
ram:0009b186  st.w lp,0x14[sp]
ram:0009b18a  st.w r25,0x10[sp]
ram:0009b18e  st.w r26,0xc[sp]
ram:0009b192  st.w r27,0x8[sp]
ram:0009b196  st.w r28,0x4[sp]
ram:0009b19a  st.w r29,0x0[sp]
ram:0009b19e  mov r6,r27
ram:0009b1a0  mov r7,r25
ram:0009b1a2  mov r8,r28
ram:0009b1a4  zxb r28
ram:0009b1a6  mov r9,r26
ram:0009b1a8  mov 0x0,r29
ram:0009b1aa  mov r27,r6
ram:0009b1ac  mov r25,r7
ram:0009b1ae  mov r28,r17
ram:0009b1b0  mov r17,r8
ram:0009b1b2  mov r26,r9
ram:0009b1b4  jarl 0x0008d038,lp
ram:0009b1b8  mov r10,r11
ram:0009b1ba  mov r11,r29
ram:0009b1bc  cmp 0x3,r25
ram:0009b1be  bne 0x0009b21e
ram:0009b1c0  movea 0xc0,r27,r6
ram:0009b1c4  mov r28,r16
ram:0009b1c6  mov r16,r8
ram:0009b1c8  mov r29,r15
ram:0009b1ca  add r26,r15
ram:0009b1cc  mov r15,r9
ram:0009b1ce  mov 0x3,r7
ram:0009b1d0  jarl 0x00089b22,lp
ram:0009b1d4  add r10,r29
ram:0009b1d6  zxh r29
ram:0009b1d8  movea 0xb0,r27,r6
ram:0009b1dc  mov r28,r14
ram:0009b1de  mov r14,r8
ram:0009b1e0  mov r29,r13
ram:0009b1e2  add r26,r13
ram:0009b1e4  mov r13,r9
ram:0009b1e6  mov 0x3,r7
ram:0009b1e8  jarl 0x00089b22,lp
ram:0009b1ec  add r10,r29
ram:0009b1ee  zxh r29
ram:0009b1f0  jarl 0x0009cb10,lp
ram:0009b1f4  mov r10,r6
ram:0009b1f6  jarl 0x0009cbd0,lp
ram:0009b1fa  movea 0xe0,r27,r6
ram:0009b1fe  mov r10,r7
ram:0009b200  jarl 0x0008aee6,lp
ram:0009b204  movea 0xe0,r27,r6
ram:0009b208  mov r28,r12
ram:0009b20a  mov r12,r8
ram:0009b20c  mov r29,r11
ram:0009b20e  add r26,r11
ram:0009b210  mov r11,r9
ram:0009b212  mov 0x3,r7
ram:0009b214  jarl 0x0008b0cc,lp
ram:0009b218  mov r10,r11
ram:0009b21a  add r11,r29
ram:0009b21c  zxh r29
ram:0009b21e  LAB_ram_0009b21e: mov r29,r10
ram:0009b220  mov r10,r11
ram:0009b222  zxh r11
ram:0009b224  mov r11,r10
ram:0009b226  ld.w 0x14[sp],lp
ram:0009b22a  ld.w 0x0[sp],r29
ram:0009b22e  ld.w 0x4[sp],r28
ram:0009b232  ld.w 0x8[sp],r27
ram:0009b236  ld.w 0xc[sp],r26
ram:0009b23a  ld.w 0x10[sp],r25
ram:0009b23e  addi 0x18,sp,sp
ram:0009b242  jmp [lp]
*/
