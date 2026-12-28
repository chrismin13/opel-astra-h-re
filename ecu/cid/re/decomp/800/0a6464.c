// rtc_ram_save_step @ ram:000a6464  (188 bytes)

/* 20 bytes per call; 1 when finished */

bool rtc_ram_save_step(void)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0x14;
  if (0xe8 < DAT_ram_01082952 + 0x14) {
    uVar2 = 0xe9 - DAT_ram_01082952 & 0xffff;
  }
  rtc_ram_store(DAT_ram_01082952,uVar2);
  bVar1 = uVar2 + DAT_ram_01082952 < 0xe9;
  if (bVar1) {
    DAT_ram_01082952 = DAT_ram_01082952 + (short)uVar2;
  }
  else {
    rtc_mark_good();
    DAT_ram_01082952 = 0;
  }
  return !bVar1;
}


/* ---- disassembly ----
ram:000a6464  add -0xc,sp
ram:000a6466  st.w lp,0x8[sp]
ram:000a646a  st.w r28,0x4[sp]
ram:000a646e  st.w r29,0x0[sp]
ram:000a6472  movea 0x14,r0,r29
ram:000a6476  mov 0x0,r28
ram:000a6478  movhi 0x108,r0,r17
ram:000a647c  ld.hu 0x2952[r17],r17
ram:000a6480  mov r29,r16
ram:000a6482  mov r16,r15
ram:000a6484  add r17,r15
ram:000a6486  addi -0xe9,r15,r0
ram:000a648a  blt 0x000a64a2
ram:000a648c  movhi 0x108,r0,r14
ram:000a6490  ld.hu 0x2952[r14],r14
ram:000a6494  movea 0xe9,r0,r12
ram:000a6498  mov r12,r13
ram:000a649a  sub r14,r13
ram:000a649c  mov r13,r11
ram:000a649e  zxh r11
ram:000a64a0  mov r11,r29
ram:000a64a2  LAB_ram_000a64a2: movhi 0x108,r0,r10
ram:000a64a6  ld.hu 0x2952[r10],r10
ram:000a64aa  mov r10,r6
ram:000a64ac  mov r29,r17
ram:000a64ae  mov r17,r7
ram:000a64b0  jarl 0x000a67b2,lp
ram:000a64b4  movhi 0x108,r0,r16
ram:000a64b8  ld.hu 0x2952[r16],r16
ram:000a64bc  mov r29,r15
ram:000a64be  mov r15,r14
ram:000a64c0  add r16,r14
ram:000a64c2  addi -0xe9,r14,r0
ram:000a64c6  blt 0x000a64da
ram:000a64c8  jarl 0x000a5338,lp
ram:000a64cc  mov 0x0,r19
ram:000a64ce  movhi 0x108,r0,r1
ram:000a64d2  st.h r19,0x2952[r1]
ram:000a64d6  mov 0x1,r28
ram:000a64d8  br 0x000a650a
ram:000a64da  LAB_ram_000a64da: mov r29,r13
ram:000a64dc  mov r13,r12
ram:000a64de  movhi 0x108,r0,r19
ram:000a64e2  ld.hu 0x2952[r19],r19
ram:000a64e6  add r12,r19
ram:000a64e8  movhi 0x108,r0,r1
ram:000a64ec  st.h r19,0x2952[r1]
ram:000a64f0  movhi 0x108,r0,r19
ram:000a64f4  ld.hu 0x2952[r19],r19
ram:000a64f8  zxh r19
ram:000a64fa  movhi 0x108,r0,r1
ram:000a64fe  st.h r19,0x2952[r1]
ram:000a6502  movhi 0x108,r0,r11
ram:000a6506  ld.hu 0x2952[r11],r11
ram:000a650a  LAB_ram_000a650a: mov r28,r11
ram:000a650c  zxb r11
ram:000a650e  mov r11,r10
ram:000a6510  ld.w 0x8[sp],lp
ram:000a6514  ld.w 0x0[sp],r29
ram:000a6518  ld.w 0x4[sp],r28
ram:000a651c  add 0xc,sp
ram:000a651e  jmp [lp]
*/
