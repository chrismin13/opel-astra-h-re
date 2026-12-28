// FUN_ram_0009d3d4 @ ram:0009d3d4  (136 bytes)

uint FUN_ram_0009d3d4(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  iVar2 = FUN_ram_0008b416(param_1 + 0xc0,3,param_3,iVar1 + param_4);
  uVar3 = iVar1 + iVar2 & 0xffff;
  iVar1 = FUN_ram_0008b416(param_1 + 0xb0,3,param_3,uVar3 + param_4);
  return uVar3 + iVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009d3d4  addi -0x14,sp,sp
ram:0009d3d8  st.w lp,0x10[sp]
ram:0009d3dc  st.w r26,0xc[sp]
ram:0009d3e0  st.w r27,0x8[sp]
ram:0009d3e4  st.w r28,0x4[sp]
ram:0009d3e8  st.w r29,0x0[sp]
ram:0009d3ec  mov r6,r27
ram:0009d3ee  mov r7,r10
ram:0009d3f0  mov r8,r28
ram:0009d3f2  zxb r28
ram:0009d3f4  mov r9,r26
ram:0009d3f6  mov 0x0,r29
ram:0009d3f8  mov r27,r6
ram:0009d3fa  mov r10,r7
ram:0009d3fc  mov r28,r17
ram:0009d3fe  mov r17,r8
ram:0009d400  mov r26,r9
ram:0009d402  jarl 0x0008e92c,lp
ram:0009d406  mov r10,r29
ram:0009d408  movea 0xc0,r27,r6
ram:0009d40c  mov r28,r16
ram:0009d40e  mov r16,r8
ram:0009d410  mov r29,r15
ram:0009d412  add r26,r15
ram:0009d414  mov r15,r9
ram:0009d416  mov 0x3,r7
ram:0009d418  jarl 0x0008b416,lp
ram:0009d41c  add r10,r29
ram:0009d41e  zxh r29
ram:0009d420  movea 0xb0,r27,r6
ram:0009d424  mov r28,r14
ram:0009d426  mov r14,r8
ram:0009d428  mov r29,r13
ram:0009d42a  add r26,r13
ram:0009d42c  mov r13,r9
ram:0009d42e  mov 0x3,r7
ram:0009d430  jarl 0x0008b416,lp
ram:0009d434  mov r10,r11
ram:0009d436  add r11,r29
ram:0009d438  zxh r29
ram:0009d43a  mov r29,r12
ram:0009d43c  mov r12,r11
ram:0009d43e  zxh r11
ram:0009d440  mov r11,r10
ram:0009d442  ld.w 0x10[sp],lp
ram:0009d446  ld.w 0x0[sp],r29
ram:0009d44a  ld.w 0x4[sp],r28
ram:0009d44e  ld.w 0x8[sp],r27
ram:0009d452  ld.w 0xc[sp],r26
ram:0009d456  addi 0x14,sp,sp
ram:0009d45a  jmp [lp]
*/
