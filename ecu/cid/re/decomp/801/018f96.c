// rx_ls_115_ind @ ram:00018f96  (70 bytes)

/* LS-CAN 115 received: signals valid, tells the application */

void rx_ls_115_ind(void)

{
  DAT_ram_010d54f0 = DAT_ram_010d54f0 | 0x18;
  DAT_ram_010d5507 = DAT_ram_010d5507 | 0x18;
  DAT_ram_010d5560 = DAT_ram_010d5560 & 0xe7;
  return;
}


/* ---- disassembly ----
ram:00018f96  zxh r6
ram:00018f98  mov 0x10d54db,r16
ram:00018f9e  addi 0x15,r16,r17
ram:00018fa2  ld.bu 0x0[r17],r15
ram:00018fa6  ori 0x18,r15,r15
ram:00018faa  st.b r15,0x0[r17]
ram:00018fae  mov 0x10d54f2,r13
ram:00018fb4  addi 0x15,r13,r14
ram:00018fb8  ld.bu 0x0[r14],r12
ram:00018fbc  ori 0x18,r12,r12
ram:00018fc0  st.b r12,0x0[r14]
ram:00018fc4  mov 0x10d554b,r10
ram:00018fca  addi 0x15,r10,r11
ram:00018fce  ld.bu 0x0[r11],r17
ram:00018fd2  andi 0xe7,r17,r17
ram:00018fd6  st.b r17,0x0[r11]
ram:00018fda  jmp [lp]
*/
