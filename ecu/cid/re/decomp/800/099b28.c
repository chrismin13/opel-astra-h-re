// CSetUnitsPage_BuildUpdate @ ram:00099b28  (150 bytes)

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
ram:00099b28  addi -0x18,sp,sp
ram:00099b2c  st.w lp,0x14[sp]
ram:00099b30  st.w r25,0x10[sp]
ram:00099b34  st.w r26,0xc[sp]
ram:00099b38  st.w r27,0x8[sp]
ram:00099b3c  st.w r28,0x4[sp]
ram:00099b40  st.w r29,0x0[sp]
ram:00099b44  mov r6,r27
ram:00099b46  mov r7,r25
ram:00099b48  mov r8,r28
ram:00099b4a  zxb r28
ram:00099b4c  mov r9,r26
ram:00099b4e  mov 0x0,r29
ram:00099b50  mov r27,r6
ram:00099b52  mov r25,r7
ram:00099b54  mov r28,r17
ram:00099b56  mov r17,r8
ram:00099b58  mov r26,r9
ram:00099b5a  jarl 0x0008d038,lp
ram:00099b5e  mov r10,r11
ram:00099b60  mov r11,r29
ram:00099b62  cmp 0x3,r25
ram:00099b64  bne 0x00099b98
ram:00099b66  movea 0xc0,r27,r6
ram:00099b6a  mov r28,r16
ram:00099b6c  mov r16,r8
ram:00099b6e  mov r29,r15
ram:00099b70  add r26,r15
ram:00099b72  mov r15,r9
ram:00099b74  mov 0x3,r7
ram:00099b76  jarl 0x00089b22,lp
ram:00099b7a  add r10,r29
ram:00099b7c  zxh r29
ram:00099b7e  movea 0xb0,r27,r6
ram:00099b82  mov r28,r14
ram:00099b84  mov r14,r8
ram:00099b86  mov r29,r13
ram:00099b88  add r26,r13
ram:00099b8a  mov r13,r9
ram:00099b8c  mov 0x3,r7
ram:00099b8e  jarl 0x00089b22,lp
ram:00099b92  mov r10,r11
ram:00099b94  add r11,r29
ram:00099b96  zxh r29
ram:00099b98  LAB_ram_00099b98: mov r29,r12
ram:00099b9a  mov r12,r11
ram:00099b9c  zxh r11
ram:00099b9e  mov r11,r10
ram:00099ba0  ld.w 0x14[sp],lp
ram:00099ba4  ld.w 0x0[sp],r29
ram:00099ba8  ld.w 0x4[sp],r28
ram:00099bac  ld.w 0x8[sp],r27
ram:00099bb0  ld.w 0xc[sp],r26
ram:00099bb4  ld.w 0x10[sp],r25
ram:00099bb8  addi 0x18,sp,sp
ram:00099bbc  jmp [lp]
*/
