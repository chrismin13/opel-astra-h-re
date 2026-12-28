// CAudioSettingsPage_BuildUpdate @ ram:0009c674  (136 bytes)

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
ram:0009c674  addi -0x14,sp,sp
ram:0009c678  st.w lp,0x10[sp]
ram:0009c67c  st.w r26,0xc[sp]
ram:0009c680  st.w r27,0x8[sp]
ram:0009c684  st.w r28,0x4[sp]
ram:0009c688  st.w r29,0x0[sp]
ram:0009c68c  mov r6,r27
ram:0009c68e  mov r7,r10
ram:0009c690  mov r8,r28
ram:0009c692  zxb r28
ram:0009c694  mov r9,r26
ram:0009c696  mov 0x0,r29
ram:0009c698  mov r27,r6
ram:0009c69a  mov r10,r7
ram:0009c69c  mov r28,r17
ram:0009c69e  mov r17,r8
ram:0009c6a0  mov r26,r9
ram:0009c6a2  jarl 0x0008dae6,lp
ram:0009c6a6  mov r10,r29
ram:0009c6a8  movea 0xc0,r27,r6
ram:0009c6ac  mov r28,r16
ram:0009c6ae  mov r16,r8
ram:0009c6b0  mov r29,r15
ram:0009c6b2  add r26,r15
ram:0009c6b4  mov r15,r9
ram:0009c6b6  mov 0x3,r7
ram:0009c6b8  jarl 0x0008a5d0,lp
ram:0009c6bc  add r10,r29
ram:0009c6be  zxh r29
ram:0009c6c0  movea 0xb0,r27,r6
ram:0009c6c4  mov r28,r14
ram:0009c6c6  mov r14,r8
ram:0009c6c8  mov r29,r13
ram:0009c6ca  add r26,r13
ram:0009c6cc  mov r13,r9
ram:0009c6ce  mov 0x3,r7
ram:0009c6d0  jarl 0x0008a5d0,lp
ram:0009c6d4  mov r10,r11
ram:0009c6d6  add r11,r29
ram:0009c6d8  zxh r29
ram:0009c6da  mov r29,r12
ram:0009c6dc  mov r12,r11
ram:0009c6de  zxh r11
ram:0009c6e0  mov r11,r10
ram:0009c6e2  ld.w 0x10[sp],lp
ram:0009c6e6  ld.w 0x0[sp],r29
ram:0009c6ea  ld.w 0x4[sp],r28
ram:0009c6ee  ld.w 0x8[sp],r27
ram:0009c6f2  ld.w 0xc[sp],r26
ram:0009c6f6  addi 0x14,sp,sp
ram:0009c6fa  jmp [lp]
*/
