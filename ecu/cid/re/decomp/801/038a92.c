// LongText_iter_from @ ram:00038a92  (98 bytes)

/* Goes through a part of the text */

undefined4 LongText_iter_from(int param_1,ushort param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  param_3 = param_3 & 0xffff;
  *(ushort *)(param_1 + 0x18) = param_2 / 0x33;
  if ((uint)*(ushort *)(param_1 + 0x16) <= param_2 + param_3) {
    param_3 = (uint)*(ushort *)(param_1 + 0x16) - (uint)param_2;
  }
  *(short *)(param_1 + 0x1a) = (short)param_3;
  *(ushort *)(param_1 + 0x1c) = param_2;
  uVar1 = LongText_iter_next(param_1,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00038a92  add -0x8,sp
ram:00038a94  st.w lp,0x4[sp]
ram:00038a98  st.w r29,0x0[sp]
ram:00038a9c  mov r6,lp
ram:00038a9e  mov r7,r29
ram:00038aa0  zxh r29
ram:00038aa2  zxh r8
ram:00038aa4  movea 0x33,r0,r16
ram:00038aa8  mov r29,r17
ram:00038aaa  divh r16,r17
ram:00038aac  mov r17,r15
ram:00038aae  zxh r15
ram:00038ab0  st.h r15,0x18[lp]
ram:00038ab4  mov r8,r14
ram:00038ab6  mov r29,r13
ram:00038ab8  mov r13,r12
ram:00038aba  add r14,r12
ram:00038abc  ld.hu 0x16[lp],r11
ram:00038ac0  cmp r11,r12
ram:00038ac2  bge 0x00038ac8
ram:00038ac4  mov r8,r10
ram:00038ac6  br 0x00038ad0
ram:00038ac8  LAB_ram_00038ac8: ld.hu 0x16[lp],r10
ram:00038acc  mov r29,r17
ram:00038ace  sub r17,r10
ram:00038ad0  LAB_ram_00038ad0: mov r10,r16
ram:00038ad2  zxh r16
ram:00038ad4  st.h r16,0x1a[lp]
ram:00038ad8  st.h r29,0x1c[lp]
ram:00038adc  mov lp,r6
ram:00038ade  mov r9,r7
ram:00038ae0  jarl 0x00038af4,lp
ram:00038ae4  mov r10,r11
ram:00038ae6  mov r11,r10
ram:00038ae8  ld.w 0x4[sp],lp
ram:00038aec  ld.w 0x0[sp],r29
ram:00038af0  add 0x8,sp
ram:00038af2  jmp [lp]
*/
