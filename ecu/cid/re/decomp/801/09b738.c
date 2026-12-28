// CSetDayNightPage_BuildUpdate @ ram:0009b738  (150 bytes)

/* Refresh */

uint CSetDayNightPage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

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
ram:0009b738  addi -0x18,sp,sp
ram:0009b73c  st.w lp,0x14[sp]
ram:0009b740  st.w r25,0x10[sp]
ram:0009b744  st.w r26,0xc[sp]
ram:0009b748  st.w r27,0x8[sp]
ram:0009b74c  st.w r28,0x4[sp]
ram:0009b750  st.w r29,0x0[sp]
ram:0009b754  mov r6,r27
ram:0009b756  mov r7,r25
ram:0009b758  mov r8,r28
ram:0009b75a  zxb r28
ram:0009b75c  mov r9,r26
ram:0009b75e  mov 0x0,r29
ram:0009b760  mov r27,r6
ram:0009b762  mov r25,r7
ram:0009b764  mov r28,r17
ram:0009b766  mov r17,r8
ram:0009b768  mov r26,r9
ram:0009b76a  jarl 0x0008dae6,lp
ram:0009b76e  mov r10,r11
ram:0009b770  mov r11,r29
ram:0009b772  cmp 0x3,r25
ram:0009b774  bne 0x0009b7a8
ram:0009b776  movea 0xc0,r27,r6
ram:0009b77a  mov r28,r16
ram:0009b77c  mov r16,r8
ram:0009b77e  mov r29,r15
ram:0009b780  add r26,r15
ram:0009b782  mov r15,r9
ram:0009b784  mov 0x3,r7
ram:0009b786  jarl 0x0008a5d0,lp
ram:0009b78a  add r10,r29
ram:0009b78c  zxh r29
ram:0009b78e  movea 0xb0,r27,r6
ram:0009b792  mov r28,r14
ram:0009b794  mov r14,r8
ram:0009b796  mov r29,r13
ram:0009b798  add r26,r13
ram:0009b79a  mov r13,r9
ram:0009b79c  mov 0x3,r7
ram:0009b79e  jarl 0x0008a5d0,lp
ram:0009b7a2  mov r10,r11
ram:0009b7a4  add r11,r29
ram:0009b7a6  zxh r29
ram:0009b7a8  LAB_ram_0009b7a8: mov r29,r12
ram:0009b7aa  mov r12,r11
ram:0009b7ac  zxh r11
ram:0009b7ae  mov r11,r10
ram:0009b7b0  ld.w 0x14[sp],lp
ram:0009b7b4  ld.w 0x0[sp],r29
ram:0009b7b8  ld.w 0x4[sp],r28
ram:0009b7bc  ld.w 0x8[sp],r27
ram:0009b7c0  ld.w 0xc[sp],r26
ram:0009b7c4  ld.w 0x10[sp],r25
ram:0009b7c8  addi 0x18,sp,sp
ram:0009b7cc  jmp [lp]
*/
