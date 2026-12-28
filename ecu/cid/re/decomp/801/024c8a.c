// node_missing_start @ ram:00024c8a  (40 bytes)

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
ram:00024c8a  mov 0x0,r10
ram:00024c8c  LAB_ram_00024c8c: mov r10,r16
ram:00024c8e  shl 0x1,r16
ram:00024c90  mov r16,r17
ram:00024c92  mov 0x1083d38,r14
ram:00024c98  mov r17,r15
ram:00024c9a  add r14,r15
ram:00024c9c  ori 0xffff,r0,r13
ram:00024ca0  st.h r13,0x0[r15]
ram:00024ca4  add 0x1,r10
ram:00024ca6  zxb r10
ram:00024ca8  mov r10,r12
ram:00024caa  addi -0x10,r12,r0
ram:00024cae  bnc 0x00024c8c
ram:00024cb0  jmp [lp]
*/
