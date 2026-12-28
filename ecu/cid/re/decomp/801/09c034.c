// CSetContrastPage_BuildUpdate @ ram:0009c034  (194 bytes)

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
ram:0009c034  addi -0x18,sp,sp
ram:0009c038  st.w lp,0x14[sp]
ram:0009c03c  st.w r25,0x10[sp]
ram:0009c040  st.w r26,0xc[sp]
ram:0009c044  st.w r27,0x8[sp]
ram:0009c048  st.w r28,0x4[sp]
ram:0009c04c  st.w r29,0x0[sp]
ram:0009c050  mov r6,r27
ram:0009c052  mov r7,r25
ram:0009c054  mov r8,r28
ram:0009c056  zxb r28
ram:0009c058  mov r9,r26
ram:0009c05a  mov 0x0,r29
ram:0009c05c  mov r27,r6
ram:0009c05e  mov r25,r7
ram:0009c060  mov r28,r17
ram:0009c062  mov r17,r8
ram:0009c064  mov r26,r9
ram:0009c066  jarl 0x0008dae6,lp
ram:0009c06a  mov r10,r11
ram:0009c06c  mov r11,r29
ram:0009c06e  cmp 0x3,r25
ram:0009c070  bne 0x0009c0d0
ram:0009c072  movea 0xc0,r27,r6
ram:0009c076  mov r28,r16
ram:0009c078  mov r16,r8
ram:0009c07a  mov r29,r15
ram:0009c07c  add r26,r15
ram:0009c07e  mov r15,r9
ram:0009c080  mov 0x3,r7
ram:0009c082  jarl 0x0008a5d0,lp
ram:0009c086  add r10,r29
ram:0009c088  zxh r29
ram:0009c08a  movea 0xb0,r27,r6
ram:0009c08e  mov r28,r14
ram:0009c090  mov r14,r8
ram:0009c092  mov r29,r13
ram:0009c094  add r26,r13
ram:0009c096  mov r13,r9
ram:0009c098  mov 0x3,r7
ram:0009c09a  jarl 0x0008a5d0,lp
ram:0009c09e  add r10,r29
ram:0009c0a0  zxh r29
ram:0009c0a2  jarl 0x0009d9c2,lp
ram:0009c0a6  mov r10,r6
ram:0009c0a8  jarl 0x0009da82,lp
ram:0009c0ac  movea 0xe0,r27,r6
ram:0009c0b0  mov r10,r7
ram:0009c0b2  jarl 0x0008b994,lp
ram:0009c0b6  movea 0xe0,r27,r6
ram:0009c0ba  mov r28,r12
ram:0009c0bc  mov r12,r8
ram:0009c0be  mov r29,r11
ram:0009c0c0  add r26,r11
ram:0009c0c2  mov r11,r9
ram:0009c0c4  mov 0x3,r7
ram:0009c0c6  jarl 0x0008bb7a,lp
ram:0009c0ca  mov r10,r11
ram:0009c0cc  add r11,r29
ram:0009c0ce  zxh r29
ram:0009c0d0  LAB_ram_0009c0d0: mov r29,r10
ram:0009c0d2  mov r10,r11
ram:0009c0d4  zxh r11
ram:0009c0d6  mov r11,r10
ram:0009c0d8  ld.w 0x14[sp],lp
ram:0009c0dc  ld.w 0x0[sp],r29
ram:0009c0e0  ld.w 0x4[sp],r28
ram:0009c0e4  ld.w 0x8[sp],r27
ram:0009c0e8  ld.w 0xc[sp],r26
ram:0009c0ec  ld.w 0x10[sp],r25
ram:0009c0f0  addi 0x18,sp,sp
ram:0009c0f4  jmp [lp]
*/
