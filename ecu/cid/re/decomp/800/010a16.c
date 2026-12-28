// il_rx_wait @ ram:00010a16  (64 bytes)

/* (channel) Pause receiving; unused */

void il_rx_wait(int param_1)

{
  if (((&DAT_ram_010d4ba2)[param_1] & 8) != 0) {
    (&DAT_ram_010d4ba2)[param_1] = (&DAT_ram_010d4ba2)[param_1] & 0xf7 | 4;
  }
  return;
}


/* ---- disassembly ----
ram:00010a16  mov 0x10d4ba2,r16
ram:00010a1c  mov r6,r17
ram:00010a1e  add r16,r17
ram:00010a20  ld.bu 0x0[r17],r14
ram:00010a24  andi 0x8,r14,r15
ram:00010a28  cmp r0,r15
ram:00010a2a  be 0x00010a54
ram:00010a2c  mov 0x10d4ba2,r12
ram:00010a32  mov r6,r13
ram:00010a34  add r12,r13
ram:00010a36  mov 0x10d4ba2,r10
ram:00010a3c  mov r6,r11
ram:00010a3e  add r10,r11
ram:00010a40  ld.bu 0x0[r11],r17
ram:00010a44  andi 0xf7,r17,r16
ram:00010a48  ori 0x4,r16,r15
ram:00010a4c  mov r15,r14
ram:00010a4e  zxb r14
ram:00010a50  st.b r14,0x0[r13]
ram:00010a54  LAB_ram_00010a54: jmp [lp]
*/
