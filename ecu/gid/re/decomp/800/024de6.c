// FUN_ram_00024de6 @ ram:00024de6  (40 bytes)

void FUN_ram_00024de6(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_0100355c)[uVar1] = 0xffff;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:00024de6  mov 0x0,r10
ram:00024de8  LAB_ram_00024de8: mov r10,r16
ram:00024dea  shl 0x1,r16
ram:00024dec  mov r16,r17
ram:00024dee  mov 0x100355c,r14
ram:00024df4  mov r17,r15
ram:00024df6  add r14,r15
ram:00024df8  ori 0xffff,r0,r13
ram:00024dfc  st.h r13,0x0[r15]
ram:00024e00  add 0x1,r10
ram:00024e02  zxb r10
ram:00024e04  mov r10,r12
ram:00024e06  addi -0x10,r12,r0
ram:00024e0a  bnc 0x00024de8
ram:00024e0c  jmp [lp]
*/
