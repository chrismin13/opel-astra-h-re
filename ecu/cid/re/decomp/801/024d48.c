// node_missing_task @ ram:00024d48  (92 bytes)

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
ram:00024d48  mov 0x1,r9
ram:00024d4a  LAB_ram_00024d4a: mov r9,r16
ram:00024d4c  shl 0x1,r16
ram:00024d4e  mov r16,r17
ram:00024d50  mov 0x1083d38,r14
ram:00024d56  mov r17,r15
ram:00024d58  add r14,r15
ram:00024d5a  ld.hu 0x0[r15],r13
ram:00024d5e  xori 0xffff,r13,r0
ram:00024d62  be 0x00024d96
ram:00024d64  mov r9,r11
ram:00024d66  shl 0x1,r11
ram:00024d68  mov r11,r12
ram:00024d6a  mov 0x1083d38,r17
ram:00024d70  mov r12,r10
ram:00024d72  add r17,r10
ram:00024d74  ld.hu 0x0[r10],r16
ram:00024d78  cmp r0,r16
ram:00024d7a  bnh 0x00024d96
ram:00024d7c  mov r9,r14
ram:00024d7e  shl 0x1,r14
ram:00024d80  mov r14,r15
ram:00024d82  mov 0x1083d38,r12
ram:00024d88  mov r15,r13
ram:00024d8a  add r12,r13
ram:00024d8c  ld.hu 0x0[r13],r11
ram:00024d90  add -0x1,r11
ram:00024d92  st.h r11,0x0[r13]
ram:00024d96  LAB_ram_00024d96: add 0x1,r9
ram:00024d98  zxb r9
ram:00024d9a  mov r9,r10
ram:00024d9c  addi -0x10,r10,r0
ram:00024da0  bnc 0x00024d4a
ram:00024da2  jmp [lp]
*/
