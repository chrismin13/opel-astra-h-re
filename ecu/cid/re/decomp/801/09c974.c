// CSystemSettingsPage_BuildUpdate @ ram:0009c974  (174 bytes)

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
ram:0009c974  addi -0x18,sp,sp
ram:0009c978  st.w lp,0x14[sp]
ram:0009c97c  st.w r25,0x10[sp]
ram:0009c980  st.w r26,0xc[sp]
ram:0009c984  st.w r27,0x8[sp]
ram:0009c988  st.w r28,0x4[sp]
ram:0009c98c  st.w r29,0x0[sp]
ram:0009c990  mov r6,r27
ram:0009c992  mov r7,r25
ram:0009c994  mov r8,r28
ram:0009c996  zxb r28
ram:0009c998  mov r9,r26
ram:0009c99a  mov 0x0,r29
ram:0009c99c  mov r27,r6
ram:0009c99e  mov r25,r7
ram:0009c9a0  mov r28,r17
ram:0009c9a2  mov r17,r8
ram:0009c9a4  mov r26,r9
ram:0009c9a6  jarl 0x0008dae6,lp
ram:0009c9aa  mov r10,r11
ram:0009c9ac  mov r11,r29
ram:0009c9ae  cmp 0x3,r25
ram:0009c9b0  bne 0x0009c9fc
ram:0009c9b2  movea 0xc0,r27,r6
ram:0009c9b6  mov r28,r16
ram:0009c9b8  mov r16,r8
ram:0009c9ba  mov r29,r15
ram:0009c9bc  add r26,r15
ram:0009c9be  mov r15,r9
ram:0009c9c0  mov 0x3,r7
ram:0009c9c2  jarl 0x0008a5d0,lp
ram:0009c9c6  add r10,r29
ram:0009c9c8  zxh r29
ram:0009c9ca  movea 0xb0,r27,r6
ram:0009c9ce  mov r28,r14
ram:0009c9d0  mov r14,r8
ram:0009c9d2  mov r29,r13
ram:0009c9d4  add r26,r13
ram:0009c9d6  mov r13,r9
ram:0009c9d8  mov 0x3,r7
ram:0009c9da  jarl 0x0008a5d0,lp
ram:0009c9de  add r10,r29
ram:0009c9e0  zxh r29
ram:0009c9e2  movea 0xa0,r27,r6
ram:0009c9e6  mov r28,r12
ram:0009c9e8  mov r12,r8
ram:0009c9ea  mov r29,r11
ram:0009c9ec  add r26,r11
ram:0009c9ee  mov r11,r9
ram:0009c9f0  mov 0x4,r7
ram:0009c9f2  jarl 0x0008a5d0,lp
ram:0009c9f6  mov r10,r11
ram:0009c9f8  add r11,r29
ram:0009c9fa  zxh r29
ram:0009c9fc  LAB_ram_0009c9fc: mov r29,r10
ram:0009c9fe  mov r10,r11
ram:0009ca00  zxh r11
ram:0009ca02  mov r11,r10
ram:0009ca04  ld.w 0x14[sp],lp
ram:0009ca08  ld.w 0x0[sp],r29
ram:0009ca0c  ld.w 0x4[sp],r28
ram:0009ca10  ld.w 0x8[sp],r27
ram:0009ca14  ld.w 0xc[sp],r26
ram:0009ca18  ld.w 0x10[sp],r25
ram:0009ca1c  addi 0x18,sp,sp
ram:0009ca20  jmp [lp]
*/
