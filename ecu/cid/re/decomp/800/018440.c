// rx_ls_340_ind @ ram:00018440  (136 bytes)

/* LS-CAN 340 received: signals valid, tells the application */

void rx_ls_340_ind(void)

{
  DAT_ram_010d4bc2 = DAT_ram_010d4bc2 | 0xf8;
  DAT_ram_010d4bc3 = DAT_ram_010d4bc3 | 0x1f;
  DAT_ram_010d4bd9 = DAT_ram_010d4bd9 | 0xf8;
  DAT_ram_010d4bda = DAT_ram_010d4bda | 0x1f;
  DAT_ram_010d4c32 = DAT_ram_010d4c32 & 7;
  DAT_ram_010d4c33 = DAT_ram_010d4c33 & 0xe0;
  return;
}


/* ---- disassembly ----
ram:00018440  zxh r6
ram:00018442  mov 0x10d4bb3,r16
ram:00018448  addi 0xf,r16,r17
ram:0001844c  ld.bu 0x0[r17],r15
ram:00018450  ori 0xf8,r15,r15
ram:00018454  st.b r15,0x0[r17]
ram:00018458  mov 0x10d4bb3,r13
ram:0001845e  addi 0x10,r13,r14
ram:00018462  ld.bu 0x0[r14],r12
ram:00018466  ori 0x1f,r12,r12
ram:0001846a  st.b r12,0x0[r14]
ram:0001846e  mov 0x10d4bca,r10
ram:00018474  addi 0xf,r10,r11
ram:00018478  ld.bu 0x0[r11],r17
ram:0001847c  ori 0xf8,r17,r17
ram:00018480  st.b r17,0x0[r11]
ram:00018484  mov 0x10d4bca,r15
ram:0001848a  addi 0x10,r15,r16
ram:0001848e  ld.bu 0x0[r16],r14
ram:00018492  ori 0x1f,r14,r14
ram:00018496  st.b r14,0x0[r16]
ram:0001849a  mov 0x10d4c23,r12
ram:000184a0  addi 0xf,r12,r13
ram:000184a4  ld.bu 0x0[r13],r11
ram:000184a8  andi 0x7,r11,r11
ram:000184ac  st.b r11,0x0[r13]
ram:000184b0  mov 0x10d4c23,r17
ram:000184b6  addi 0x10,r17,r10
ram:000184ba  ld.bu 0x0[r10],r16
ram:000184be  andi 0xe0,r16,r16
ram:000184c2  st.b r16,0x0[r10]
ram:000184c6  jmp [lp]
*/
