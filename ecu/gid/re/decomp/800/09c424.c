// FUN_ram_0009c424 @ ram:0009c424  (150 bytes)

uint FUN_ram_0009c424(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = FUN_ram_0008b416(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008b416(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009c424  addi -0x18,sp,sp
ram:0009c428  st.w lp,0x14[sp]
ram:0009c42c  st.w r25,0x10[sp]
ram:0009c430  st.w r26,0xc[sp]
ram:0009c434  st.w r27,0x8[sp]
ram:0009c438  st.w r28,0x4[sp]
ram:0009c43c  st.w r29,0x0[sp]
ram:0009c440  mov r6,r27
ram:0009c442  mov r7,r25
ram:0009c444  mov r8,r28
ram:0009c446  zxb r28
ram:0009c448  mov r9,r26
ram:0009c44a  mov 0x0,r29
ram:0009c44c  mov r27,r6
ram:0009c44e  mov r25,r7
ram:0009c450  mov r28,r17
ram:0009c452  mov r17,r8
ram:0009c454  mov r26,r9
ram:0009c456  jarl 0x0008e92c,lp
ram:0009c45a  mov r10,r11
ram:0009c45c  mov r11,r29
ram:0009c45e  cmp 0x3,r25
ram:0009c460  bne 0x0009c494
ram:0009c462  movea 0xc0,r27,r6
ram:0009c466  mov r28,r16
ram:0009c468  mov r16,r8
ram:0009c46a  mov r29,r15
ram:0009c46c  add r26,r15
ram:0009c46e  mov r15,r9
ram:0009c470  mov 0x3,r7
ram:0009c472  jarl 0x0008b416,lp
ram:0009c476  add r10,r29
ram:0009c478  zxh r29
ram:0009c47a  movea 0xb0,r27,r6
ram:0009c47e  mov r28,r14
ram:0009c480  mov r14,r8
ram:0009c482  mov r29,r13
ram:0009c484  add r26,r13
ram:0009c486  mov r13,r9
ram:0009c488  mov 0x3,r7
ram:0009c48a  jarl 0x0008b416,lp
ram:0009c48e  mov r10,r11
ram:0009c490  add r11,r29
ram:0009c492  zxh r29
ram:0009c494  LAB_ram_0009c494: mov r29,r12
ram:0009c496  mov r12,r11
ram:0009c498  zxh r11
ram:0009c49a  mov r11,r10
ram:0009c49c  ld.w 0x14[sp],lp
ram:0009c4a0  ld.w 0x0[sp],r29
ram:0009c4a4  ld.w 0x4[sp],r28
ram:0009c4a8  ld.w 0x8[sp],r27
ram:0009c4ac  ld.w 0xc[sp],r26
ram:0009c4b0  ld.w 0x10[sp],r25
ram:0009c4b4  addi 0x18,sp,sp
ram:0009c4b8  jmp [lp]
*/
