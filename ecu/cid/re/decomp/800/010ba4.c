// il_tx_release @ ram:00010ba4  (64 bytes)

/* (channel) Continue sending; unused */

void il_tx_release(int param_1)

{
  if (((&DAT_ram_010d4ba2)[param_1] & 1) != 0) {
    (&DAT_ram_010d4ba2)[param_1] = (&DAT_ram_010d4ba2)[param_1] & 0xfe | 2;
  }
  return;
}


/* ---- disassembly ----
ram:00010ba4  mov 0x10d4ba2,r16
ram:00010baa  mov r6,r17
ram:00010bac  add r16,r17
ram:00010bae  ld.bu 0x0[r17],r14
ram:00010bb2  andi 0x1,r14,r15
ram:00010bb6  cmp r0,r15
ram:00010bb8  be 0x00010be2
ram:00010bba  mov 0x10d4ba2,r12
ram:00010bc0  mov r6,r13
ram:00010bc2  add r12,r13
ram:00010bc4  mov 0x10d4ba2,r10
ram:00010bca  mov r6,r11
ram:00010bcc  add r10,r11
ram:00010bce  ld.bu 0x0[r11],r17
ram:00010bd2  andi 0xfe,r17,r16
ram:00010bd6  ori 0x2,r16,r15
ram:00010bda  mov r15,r14
ram:00010bdc  zxb r14
ram:00010bde  st.b r14,0x0[r13]
ram:00010be2  LAB_ram_00010be2: jmp [lp]
*/
