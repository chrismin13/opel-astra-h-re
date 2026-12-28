// FUN_ram_0009befe @ ram:0009befe  (144 bytes)

uint FUN_ram_0009befe(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  iVar2 = FUN_ram_0008b416(param_1 + 0x2e8,param_2,param_3,iVar1 + param_4);
  uVar3 = iVar1 + iVar2 & 0xffff;
  iVar1 = FUN_ram_0008b416(param_1 + 0x2d8,param_2,param_3,uVar3 + param_4);
  return uVar3 + iVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009befe  addi -0x18,sp,sp
ram:0009bf02  st.w lp,0x14[sp]
ram:0009bf06  st.w r25,0x10[sp]
ram:0009bf0a  st.w r26,0xc[sp]
ram:0009bf0e  st.w r27,0x8[sp]
ram:0009bf12  st.w r28,0x4[sp]
ram:0009bf16  st.w r29,0x0[sp]
ram:0009bf1a  mov r6,r27
ram:0009bf1c  mov r7,r26
ram:0009bf1e  mov r8,r28
ram:0009bf20  zxb r28
ram:0009bf22  mov r9,r25
ram:0009bf24  mov 0x0,r29
ram:0009bf26  mov r27,r6
ram:0009bf28  mov r26,r7
ram:0009bf2a  mov r28,r17
ram:0009bf2c  mov r17,r8
ram:0009bf2e  mov r25,r9
ram:0009bf30  jarl 0x0008e92c,lp
ram:0009bf34  mov r10,r29
ram:0009bf36  movea 0x2e8,r27,r6
ram:0009bf3a  mov r26,r7
ram:0009bf3c  mov r28,r16
ram:0009bf3e  mov r16,r8
ram:0009bf40  mov r29,r15
ram:0009bf42  add r25,r15
ram:0009bf44  mov r15,r9
ram:0009bf46  jarl 0x0008b416,lp
ram:0009bf4a  add r10,r29
ram:0009bf4c  zxh r29
ram:0009bf4e  movea 0x2d8,r27,r6
ram:0009bf52  mov r26,r7
ram:0009bf54  mov r28,r14
ram:0009bf56  mov r14,r8
ram:0009bf58  mov r29,r13
ram:0009bf5a  add r25,r13
ram:0009bf5c  mov r13,r9
ram:0009bf5e  jarl 0x0008b416,lp
ram:0009bf62  mov r10,r11
ram:0009bf64  add r11,r29
ram:0009bf66  zxh r29
ram:0009bf68  mov r29,r12
ram:0009bf6a  mov r12,r11
ram:0009bf6c  zxh r11
ram:0009bf6e  mov r11,r10
ram:0009bf70  ld.w 0x14[sp],lp
ram:0009bf74  ld.w 0x0[sp],r29
ram:0009bf78  ld.w 0x4[sp],r28
ram:0009bf7c  ld.w 0x8[sp],r27
ram:0009bf80  ld.w 0xc[sp],r26
ram:0009bf84  ld.w 0x10[sp],r25
ram:0009bf88  addi 0x18,sp,sp
ram:0009bf8c  jmp [lp]
*/
