// FUN_ram_0009e19e @ ram:0009e19e  (136 bytes)

uint FUN_ram_0009e19e(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  iVar2 = FUN_ram_0008bddc(param_1 + 0xc0,3,param_3,iVar1 + param_4);
  uVar3 = iVar1 + iVar2 & 0xffff;
  iVar1 = FUN_ram_0008bddc(param_1 + 0xb0,3,param_3,uVar3 + param_4);
  return uVar3 + iVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009e19e  addi -0x14,sp,sp
ram:0009e1a2  st.w lp,0x10[sp]
ram:0009e1a6  st.w r26,0xc[sp]
ram:0009e1aa  st.w r27,0x8[sp]
ram:0009e1ae  st.w r28,0x4[sp]
ram:0009e1b2  st.w r29,0x0[sp]
ram:0009e1b6  mov r6,r27
ram:0009e1b8  mov r7,r10
ram:0009e1ba  mov r8,r28
ram:0009e1bc  zxb r28
ram:0009e1be  mov r9,r26
ram:0009e1c0  mov 0x0,r29
ram:0009e1c2  mov r27,r6
ram:0009e1c4  mov r10,r7
ram:0009e1c6  mov r28,r17
ram:0009e1c8  mov r17,r8
ram:0009e1ca  mov r26,r9
ram:0009e1cc  jarl 0x0008f2f2,lp
ram:0009e1d0  mov r10,r29
ram:0009e1d2  movea 0xc0,r27,r6
ram:0009e1d6  mov r28,r16
ram:0009e1d8  mov r16,r8
ram:0009e1da  mov r29,r15
ram:0009e1dc  add r26,r15
ram:0009e1de  mov r15,r9
ram:0009e1e0  mov 0x3,r7
ram:0009e1e2  jarl 0x0008bddc,lp
ram:0009e1e6  add r10,r29
ram:0009e1e8  zxh r29
ram:0009e1ea  movea 0xb0,r27,r6
ram:0009e1ee  mov r28,r14
ram:0009e1f0  mov r14,r8
ram:0009e1f2  mov r29,r13
ram:0009e1f4  add r26,r13
ram:0009e1f6  mov r13,r9
ram:0009e1f8  mov 0x3,r7
ram:0009e1fa  jarl 0x0008bddc,lp
ram:0009e1fe  mov r10,r11
ram:0009e200  add r11,r29
ram:0009e202  zxh r29
ram:0009e204  mov r29,r12
ram:0009e206  mov r12,r11
ram:0009e208  zxh r11
ram:0009e20a  mov r11,r10
ram:0009e20c  ld.w 0x10[sp],lp
ram:0009e210  ld.w 0x0[sp],r29
ram:0009e214  ld.w 0x4[sp],r28
ram:0009e218  ld.w 0x8[sp],r27
ram:0009e21c  ld.w 0xc[sp],r26
ram:0009e220  addi 0x14,sp,sp
ram:0009e224  jmp [lp]
*/
