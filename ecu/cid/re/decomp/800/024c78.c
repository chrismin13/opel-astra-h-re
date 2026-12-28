// node_missing_start @ ram:00024c78  (40 bytes)

/* (node) Starts the 3 s timer of a missing node */

void node_missing_start(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_01083d38)[uVar1] = 0xffff;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:00024c78  mov 0x0,r10
ram:00024c7a  LAB_ram_00024c7a: mov r10,r16
ram:00024c7c  shl 0x1,r16
ram:00024c7e  mov r16,r17
ram:00024c80  mov 0x1083d38,r14
ram:00024c86  mov r17,r15
ram:00024c88  add r14,r15
ram:00024c8a  ori 0xffff,r0,r13
ram:00024c8e  st.h r13,0x0[r15]
ram:00024c92  add 0x1,r10
ram:00024c94  zxb r10
ram:00024c96  mov r10,r12
ram:00024c98  addi -0x10,r12,r0
ram:00024c9c  bnc 0x00024c7a
ram:00024c9e  jmp [lp]
*/
