// CTestPageOat_GetDistRate @ ram:0007cb64  (132 bytes)

/* Distance count of the last 500 ms, x2 / 100 */

void CTestPageOat_GetDistRate(undefined4 param_1,undefined2 *param_2,short *param_3)

{
  int iVar1;
  ushort uStack_e;
  
  iVar1 = rtc_ram_read(0x13,&uStack_e,2);
  if (iVar1 == 0) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    *param_2 = (short)(((uint)uStack_e << 1) / 100);
    *param_3 = (short)(((uint)uStack_e << 1) % 100) * 10;
  }
  return;
}


/* ---- disassembly ----
ram:0007cb64  add -0x10,sp
ram:0007cb66  st.w lp,0xc[sp]
ram:0007cb6a  st.w r28,0x8[sp]
ram:0007cb6e  st.w r29,0x4[sp]
ram:0007cb72  mov r7,r29
ram:0007cb74  mov r8,r28
ram:0007cb76  movea 0x2,sp,r7
ram:0007cb7a  movea 0x13,r0,r6
ram:0007cb7e  mov 0x2,r8
ram:0007cb80  jarl 0x000a721c,lp
ram:0007cb84  cmp r0,r10
ram:0007cb86  be 0x0007cbce
ram:0007cb88  ld.hu 0x2[sp],r15
ram:0007cb8c  mov r15,r16
ram:0007cb8e  shl 0x1,r16
ram:0007cb90  mov r16,r17
ram:0007cb92  mov r17,r14
ram:0007cb94  movea 0x64,r0,r13
ram:0007cb98  divu r13,r14,r0
ram:0007cb9c  mov r14,r12
ram:0007cb9e  zxh r12
ram:0007cba0  st.h r12,0x0[r29]
ram:0007cba4  ld.hu 0x2[sp],r17
ram:0007cba8  mov r17,r10
ram:0007cbaa  shl 0x1,r10
ram:0007cbac  mov r10,r11
ram:0007cbae  mov r11,r15
ram:0007cbb0  movea 0x64,r0,r14
ram:0007cbb4  divu r14,r15,r16
ram:0007cbb8  mov r16,r13
ram:0007cbba  zxh r13
ram:0007cbbc  mov r13,r10
ram:0007cbbe  mulu 0xa,r10,r0
ram:0007cbc2  mov r10,r12
ram:0007cbc4  mov r12,r17
ram:0007cbc6  zxh r17
ram:0007cbc8  st.h r17,0x0[r28]
ram:0007cbcc  br 0x0007cbd6
ram:0007cbce  LAB_ram_0007cbce: st.h r0,0x0[r29]
ram:0007cbd2  st.h r0,0x0[r28]
ram:0007cbd6  LAB_ram_0007cbd6: ld.w 0xc[sp],lp
ram:0007cbda  ld.w 0x4[sp],r29
ram:0007cbde  ld.w 0x8[sp],r28
ram:0007cbe2  addi 0x10,sp,sp
ram:0007cbe6  jmp [lp]
*/
