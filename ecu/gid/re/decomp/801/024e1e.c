// FUN_ram_00024e1e @ ram:00024e1e  (40 bytes)

void FUN_ram_00024e1e(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_01003560)[uVar1] = 0xffff;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:00024e1e  mov 0x0,r10
ram:00024e20  LAB_ram_00024e20: mov r10,r16
ram:00024e22  shl 0x1,r16
ram:00024e24  mov r16,r17
ram:00024e26  mov 0x1003560,r14
ram:00024e2c  mov r17,r15
ram:00024e2e  add r14,r15
ram:00024e30  ori 0xffff,r0,r13
ram:00024e34  st.h r13,0x0[r15]
ram:00024e38  add 0x1,r10
ram:00024e3a  zxb r10
ram:00024e3c  mov r10,r12
ram:00024e3e  addi -0x10,r12,r0
ram:00024e42  bnc 0x00024e20
ram:00024e44  jmp [lp]
*/
