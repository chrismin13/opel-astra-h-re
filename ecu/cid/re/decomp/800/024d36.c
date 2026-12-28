// node_missing_task @ ram:00024d36  (92 bytes)

/* Runs the timers */

void node_missing_task(void)

{
  uint uVar1;
  
  uVar1 = 1;
  do {
    if (((&DAT_ram_01083d38)[uVar1] != -1) && ((&DAT_ram_01083d38)[uVar1] != 0)) {
      (&DAT_ram_01083d38)[uVar1] = (&DAT_ram_01083d38)[uVar1] + -1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:00024d36  mov 0x1,r9
ram:00024d38  LAB_ram_00024d38: mov r9,r16
ram:00024d3a  shl 0x1,r16
ram:00024d3c  mov r16,r17
ram:00024d3e  mov 0x1083d38,r14
ram:00024d44  mov r17,r15
ram:00024d46  add r14,r15
ram:00024d48  ld.hu 0x0[r15],r13
ram:00024d4c  xori 0xffff,r13,r0
ram:00024d50  be 0x00024d84
ram:00024d52  mov r9,r11
ram:00024d54  shl 0x1,r11
ram:00024d56  mov r11,r12
ram:00024d58  mov 0x1083d38,r17
ram:00024d5e  mov r12,r10
ram:00024d60  add r17,r10
ram:00024d62  ld.hu 0x0[r10],r16
ram:00024d66  cmp r0,r16
ram:00024d68  bnh 0x00024d84
ram:00024d6a  mov r9,r14
ram:00024d6c  shl 0x1,r14
ram:00024d6e  mov r14,r15
ram:00024d70  mov 0x1083d38,r12
ram:00024d76  mov r15,r13
ram:00024d78  add r12,r13
ram:00024d7a  ld.hu 0x0[r13],r11
ram:00024d7e  add -0x1,r11
ram:00024d80  st.h r11,0x0[r13]
ram:00024d84  LAB_ram_00024d84: add 0x1,r9
ram:00024d86  zxb r9
ram:00024d88  mov r9,r10
ram:00024d8a  addi -0x10,r10,r0
ram:00024d8e  bnc 0x00024d38
ram:00024d90  jmp [lp]
*/
