// il_tx_wait @ ram:00010a56  (64 bytes)

/* (channel) Pause sending; unused */

void il_tx_wait(int param_1)

{
  if (((&DAT_ram_010d4ba2)[param_1] & 2) != 0) {
    (&DAT_ram_010d4ba2)[param_1] = (&DAT_ram_010d4ba2)[param_1] & 0xfd | 1;
  }
  return;
}


/* ---- disassembly ----
ram:00010a56  mov 0x10d4ba2,r16
ram:00010a5c  mov r6,r17
ram:00010a5e  add r16,r17
ram:00010a60  ld.bu 0x0[r17],r14
ram:00010a64  andi 0x2,r14,r15
ram:00010a68  cmp r0,r15
ram:00010a6a  be 0x00010a94
ram:00010a6c  mov 0x10d4ba2,r12
ram:00010a72  mov r6,r13
ram:00010a74  add r12,r13
ram:00010a76  mov 0x10d4ba2,r10
ram:00010a7c  mov r6,r11
ram:00010a7e  add r10,r11
ram:00010a80  ld.bu 0x0[r11],r17
ram:00010a84  andi 0xfd,r17,r16
ram:00010a88  ori 0x1,r16,r15
ram:00010a8c  mov r15,r14
ram:00010a8e  zxb r14
ram:00010a90  st.b r14,0x0[r13]
ram:00010a94  LAB_ram_00010a94: jmp [lp]
*/
