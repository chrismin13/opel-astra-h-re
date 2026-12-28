// CSetUnitsPage_BuildUpdate @ ram:0009a9da  (150 bytes)

/* Refresh */

uint CSetUnitsPage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = CWodRawItem_Build(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodRawItem_Build(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009a9da  addi -0x18,sp,sp
ram:0009a9de  st.w lp,0x14[sp]
ram:0009a9e2  st.w r25,0x10[sp]
ram:0009a9e6  st.w r26,0xc[sp]
ram:0009a9ea  st.w r27,0x8[sp]
ram:0009a9ee  st.w r28,0x4[sp]
ram:0009a9f2  st.w r29,0x0[sp]
ram:0009a9f6  mov r6,r27
ram:0009a9f8  mov r7,r25
ram:0009a9fa  mov r8,r28
ram:0009a9fc  zxb r28
ram:0009a9fe  mov r9,r26
ram:0009aa00  mov 0x0,r29
ram:0009aa02  mov r27,r6
ram:0009aa04  mov r25,r7
ram:0009aa06  mov r28,r17
ram:0009aa08  mov r17,r8
ram:0009aa0a  mov r26,r9
ram:0009aa0c  jarl 0x0008dae6,lp
ram:0009aa10  mov r10,r11
ram:0009aa12  mov r11,r29
ram:0009aa14  cmp 0x3,r25
ram:0009aa16  bne 0x0009aa4a
ram:0009aa18  movea 0xc0,r27,r6
ram:0009aa1c  mov r28,r16
ram:0009aa1e  mov r16,r8
ram:0009aa20  mov r29,r15
ram:0009aa22  add r26,r15
ram:0009aa24  mov r15,r9
ram:0009aa26  mov 0x3,r7
ram:0009aa28  jarl 0x0008a5d0,lp
ram:0009aa2c  add r10,r29
ram:0009aa2e  zxh r29
ram:0009aa30  movea 0xb0,r27,r6
ram:0009aa34  mov r28,r14
ram:0009aa36  mov r14,r8
ram:0009aa38  mov r29,r13
ram:0009aa3a  add r26,r13
ram:0009aa3c  mov r13,r9
ram:0009aa3e  mov 0x3,r7
ram:0009aa40  jarl 0x0008a5d0,lp
ram:0009aa44  mov r10,r11
ram:0009aa46  add r11,r29
ram:0009aa48  zxh r29
ram:0009aa4a  LAB_ram_0009aa4a: mov r29,r12
ram:0009aa4c  mov r12,r11
ram:0009aa4e  zxh r11
ram:0009aa50  mov r11,r10
ram:0009aa52  ld.w 0x14[sp],lp
ram:0009aa56  ld.w 0x0[sp],r29
ram:0009aa5a  ld.w 0x4[sp],r28
ram:0009aa5e  ld.w 0x8[sp],r27
ram:0009aa62  ld.w 0xc[sp],r26
ram:0009aa66  ld.w 0x10[sp],r25
ram:0009aa6a  addi 0x18,sp,sp
ram:0009aa6e  jmp [lp]
*/
