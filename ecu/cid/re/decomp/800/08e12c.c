// CFuBase_ReleaseDisplay @ ram:0008e12c  (126 bytes)

/* Kind 4: takes a standing request back */

void CFuBase_ReleaseDisplay(int param_1,char param_2)

{
  uint uVar1;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  char cStack_10;
  
  memset(&uStack_14,0,8);
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x6a) == param_2) {
      *(undefined1 *)(uVar1 + param_1 + 0x6a) = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  uStack_13 = *(undefined1 *)(param_1 + 0x58);
  uStack_12 = 4;
  cStack_10 = param_2;
  cs_call_subscribers(0x77,&uStack_14,8);
  return;
}


/* ---- disassembly ----
ram:0008e12c  addi -0x14,sp,sp
ram:0008e130  st.w lp,0x10[sp]
ram:0008e134  st.w r28,0xc[sp]
ram:0008e138  st.w r29,0x8[sp]
ram:0008e13c  mov r6,r28
ram:0008e13e  mov r7,r29
ram:0008e140  zxb r29
ram:0008e142  movea 0x0,sp,r6
ram:0008e146  mov 0x0,r7
ram:0008e148  mov 0x8,r8
ram:0008e14a  jarl 0x000a9e92,lp
ram:0008e14e  mov 0x0,r10
ram:0008e150  LAB_ram_0008e150: movea 0x6a,r28,r16
ram:0008e154  mov r10,r17
ram:0008e156  add r16,r17
ram:0008e158  ld.bu 0x0[r17],r15
ram:0008e15c  mov r29,r14
ram:0008e15e  cmp r14,r15
ram:0008e160  bne 0x0008e16e
ram:0008e162  movea 0x6a,r28,r12
ram:0008e166  mov r10,r13
ram:0008e168  add r12,r13
ram:0008e16a  st.b r0,0x0[r13]
ram:0008e16e  LAB_ram_0008e16e: add 0x1,r10
ram:0008e170  zxb r10
ram:0008e172  mov r10,r11
ram:0008e174  cmp 0x4,r11
ram:0008e176  bc 0x0008e150
ram:0008e178  ld.bu 0x58[r28],r10
ram:0008e17c  st.b r10,0x1[sp]
ram:0008e180  st.b r29,0x4[sp]
ram:0008e184  mov 0x4,r17
ram:0008e186  st.b r17,0x2[sp]
ram:0008e18a  movea 0x0,sp,r7
ram:0008e18e  movea 0x77,r0,r6
ram:0008e192  mov 0x8,r8
ram:0008e194  jarl 0x00039a90,lp
ram:0008e198  ld.w 0x10[sp],lp
ram:0008e19c  ld.w 0x8[sp],r29
ram:0008e1a0  ld.w 0xc[sp],r28
ram:0008e1a4  addi 0x14,sp,sp
ram:0008e1a8  jmp [lp]
*/
