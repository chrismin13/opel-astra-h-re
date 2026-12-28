// CMainScreen_Build @ ram:00092e64  (170 bytes)

/* Screen, time, date and the icon of the blank page */

uint CMainScreen_Build(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((param_2 == 1) || (param_2 == 3)) {
    iVar2 = CWodTitleItem_Build(param_1 + 0x1a4c,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x1c5c,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    if (*(int *)(param_1 + 8) == param_1 + 0xc38) {
      iVar2 = CWodToneItem_Build(param_1 + 0x207c,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:00092e64  addi -0x14,sp,sp
ram:00092e68  st.w lp,0x10[sp]
ram:00092e6c  st.w r26,0xc[sp]
ram:00092e70  st.w r27,0x8[sp]
ram:00092e74  st.w r28,0x4[sp]
ram:00092e78  st.w r29,0x0[sp]
ram:00092e7c  mov r6,r28
ram:00092e7e  mov r7,r26
ram:00092e80  mov r8,r10
ram:00092e82  zxb r10
ram:00092e84  mov r9,r27
ram:00092e86  mov 0x0,r29
ram:00092e88  mov r28,r6
ram:00092e8a  mov r26,r7
ram:00092e8c  mov r10,r17
ram:00092e8e  mov r17,r8
ram:00092e90  mov r27,r9
ram:00092e92  jarl 0x0008d9ca,lp
ram:00092e96  mov r10,r11
ram:00092e98  mov r11,r29
ram:00092e9a  cmp 0x1,r26
ram:00092e9c  be 0x00092ea2
ram:00092e9e  cmp 0x3,r26
ram:00092ea0  bne 0x00092eee
ram:00092ea2  LAB_ram_00092ea2: movea 0x1a4c,r28,r6
ram:00092ea6  mov r29,r16
ram:00092ea8  add r27,r16
ram:00092eaa  mov r16,r8
ram:00092eac  mov 0x4,r7
ram:00092eae  jarl 0x0008a6ae,lp
ram:00092eb2  add r10,r29
ram:00092eb4  zxh r29
ram:00092eb6  movea 0x1c5c,r28,r6
ram:00092eba  mov r29,r15
ram:00092ebc  add r27,r15
ram:00092ebe  mov r15,r8
ram:00092ec0  mov 0x4,r7
ram:00092ec2  jarl 0x0008a6ae,lp
ram:00092ec6  mov r10,r11
ram:00092ec8  add r11,r29
ram:00092eca  zxh r29
ram:00092ecc  movea 0xc38,r28,r14
ram:00092ed0  ld.w 0x8[r28],r13
ram:00092ed4  cmp r14,r13
ram:00092ed6  bne 0x00092eee
ram:00092ed8  movea 0x207c,r28,r6
ram:00092edc  mov r29,r12
ram:00092ede  add r27,r12
ram:00092ee0  mov r12,r8
ram:00092ee2  mov 0x7,r7
ram:00092ee4  jarl 0x0008a828,lp
ram:00092ee8  mov r10,r11
ram:00092eea  add r11,r29
ram:00092eec  zxh r29
ram:00092eee  LAB_ram_00092eee: mov r29,r11
ram:00092ef0  zxh r11
ram:00092ef2  mov r11,r10
ram:00092ef4  ld.w 0x10[sp],lp
ram:00092ef8  ld.w 0x0[sp],r29
ram:00092efc  ld.w 0x4[sp],r28
ram:00092f00  ld.w 0x8[sp],r27
ram:00092f04  ld.w 0xc[sp],r26
ram:00092f08  addi 0x14,sp,sp
ram:00092f0c  jmp [lp]
*/
