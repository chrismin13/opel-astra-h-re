// CTestPage_BuildUpdate @ ram:0007b9e6  (138 bytes)

/* Adds the title and the time */

uint CTestPage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((param_2 == 1) || (param_2 == 3)) {
    iVar2 = CWodTitleItem_Build(param_1 + 0x974,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x764,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0007b9e6  addi -0x14,sp,sp
ram:0007b9ea  st.w lp,0x10[sp]
ram:0007b9ee  st.w r26,0xc[sp]
ram:0007b9f2  st.w r27,0x8[sp]
ram:0007b9f6  st.w r28,0x4[sp]
ram:0007b9fa  st.w r29,0x0[sp]
ram:0007b9fe  mov r6,r28
ram:0007ba00  mov r7,r27
ram:0007ba02  mov r8,r10
ram:0007ba04  zxb r10
ram:0007ba06  mov r9,r26
ram:0007ba08  mov 0x0,r29
ram:0007ba0a  mov r28,r6
ram:0007ba0c  mov r27,r7
ram:0007ba0e  mov r10,r17
ram:0007ba10  mov r17,r8
ram:0007ba12  mov r26,r9
ram:0007ba14  jarl 0x0008e478,lp
ram:0007ba18  mov r10,r11
ram:0007ba1a  mov r11,r29
ram:0007ba1c  cmp 0x1,r27
ram:0007ba1e  be 0x0007ba24
ram:0007ba20  cmp 0x3,r27
ram:0007ba22  bne 0x0007ba4e
ram:0007ba24  LAB_ram_0007ba24: movea 0x974,r28,r6
ram:0007ba28  mov r29,r16
ram:0007ba2a  add r26,r16
ram:0007ba2c  mov r16,r8
ram:0007ba2e  mov 0x5,r7
ram:0007ba30  jarl 0x0008b15c,lp
ram:0007ba34  add r10,r29
ram:0007ba36  zxh r29
ram:0007ba38  movea 0x764,r28,r6
ram:0007ba3c  mov r29,r15
ram:0007ba3e  add r26,r15
ram:0007ba40  mov r15,r8
ram:0007ba42  mov 0x5,r7
ram:0007ba44  jarl 0x0008b15c,lp
ram:0007ba48  mov r10,r11
ram:0007ba4a  add r11,r29
ram:0007ba4c  zxh r29
ram:0007ba4e  LAB_ram_0007ba4e: mov r29,r14
ram:0007ba50  mov r14,r11
ram:0007ba52  zxh r11
ram:0007ba54  mov r11,r10
ram:0007ba56  ld.w 0x10[sp],lp
ram:0007ba5a  ld.w 0x0[sp],r29
ram:0007ba5e  ld.w 0x4[sp],r28
ram:0007ba62  ld.w 0x8[sp],r27
ram:0007ba66  ld.w 0xc[sp],r26
ram:0007ba6a  addi 0x14,sp,sp
ram:0007ba6e  jmp [lp]
*/
