// CAudioSettingsPage_BuildUpdate @ ram:0009b7c2  (136 bytes)

/* Refresh */

uint CAudioSettingsPage_BuildUpdate(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  iVar2 = CWodRawItem_Build(param_1 + 0xc0,3,param_3,iVar1 + param_4);
  uVar3 = iVar1 + iVar2 & 0xffff;
  iVar1 = CWodRawItem_Build(param_1 + 0xb0,3,param_3,uVar3 + param_4);
  return uVar3 + iVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009b7c2  addi -0x14,sp,sp
ram:0009b7c6  st.w lp,0x10[sp]
ram:0009b7ca  st.w r26,0xc[sp]
ram:0009b7ce  st.w r27,0x8[sp]
ram:0009b7d2  st.w r28,0x4[sp]
ram:0009b7d6  st.w r29,0x0[sp]
ram:0009b7da  mov r6,r27
ram:0009b7dc  mov r7,r10
ram:0009b7de  mov r8,r28
ram:0009b7e0  zxb r28
ram:0009b7e2  mov r9,r26
ram:0009b7e4  mov 0x0,r29
ram:0009b7e6  mov r27,r6
ram:0009b7e8  mov r10,r7
ram:0009b7ea  mov r28,r17
ram:0009b7ec  mov r17,r8
ram:0009b7ee  mov r26,r9
ram:0009b7f0  jarl 0x0008d038,lp
ram:0009b7f4  mov r10,r29
ram:0009b7f6  movea 0xc0,r27,r6
ram:0009b7fa  mov r28,r16
ram:0009b7fc  mov r16,r8
ram:0009b7fe  mov r29,r15
ram:0009b800  add r26,r15
ram:0009b802  mov r15,r9
ram:0009b804  mov 0x3,r7
ram:0009b806  jarl 0x00089b22,lp
ram:0009b80a  add r10,r29
ram:0009b80c  zxh r29
ram:0009b80e  movea 0xb0,r27,r6
ram:0009b812  mov r28,r14
ram:0009b814  mov r14,r8
ram:0009b816  mov r29,r13
ram:0009b818  add r26,r13
ram:0009b81a  mov r13,r9
ram:0009b81c  mov 0x3,r7
ram:0009b81e  jarl 0x00089b22,lp
ram:0009b822  mov r10,r11
ram:0009b824  add r11,r29
ram:0009b826  zxh r29
ram:0009b828  mov r29,r12
ram:0009b82a  mov r12,r11
ram:0009b82c  zxh r11
ram:0009b82e  mov r11,r10
ram:0009b830  ld.w 0x10[sp],lp
ram:0009b834  ld.w 0x0[sp],r29
ram:0009b838  ld.w 0x4[sp],r28
ram:0009b83c  ld.w 0x8[sp],r27
ram:0009b840  ld.w 0xc[sp],r26
ram:0009b844  addi 0x14,sp,sp
ram:0009b848  jmp [lp]
*/
