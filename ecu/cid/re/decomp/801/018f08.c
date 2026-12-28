// rx_ls_11a_timeout @ ram:00018f08  (142 bytes)

/* LS-CAN 11A missing: signals set to their time-out values, tells the application */

void rx_ls_11a_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d5560 = DAT_ram_010d5560 | 6;
  DAT_ram_010d4b3c = DAT_ram_010d4b3c & 0x7f | 0x80;
  DAT_ram_010d4b3d = DAT_ram_010d4b3d & 0xf | 0x90;
  DAT_ram_010d4b3e = DAT_ram_010d4b3e & 0x7f;
  can_global_irq_restore();
  gw_on_11a_timeout();
  return;
}


/* ---- disassembly ----
ram:00018f08  add -0x4,sp
ram:00018f0a  st.w lp,0x0[sp]
ram:00018f0e  jarl 0x0000a600,lp
ram:00018f12  mov 0x10d554b,r16
ram:00018f18  addi 0x15,r16,r17
ram:00018f1c  ld.bu 0x0[r17],r15
ram:00018f20  ori 0x6,r15,r15
ram:00018f24  st.b r15,0x0[r17]
ram:00018f28  mov 0x10d4b3c,r14
ram:00018f2e  ld.bu 0x0[r14],r13
ram:00018f32  andi 0x7f,r13,r13
ram:00018f36  st.b r13,0x0[r14]
ram:00018f3a  mov 0x10d4b3c,r12
ram:00018f40  set1 0x7,0x0[r12]
ram:00018f44  mov 0x10d4b3c,r10
ram:00018f4a  addi 0x1,r10,r11
ram:00018f4e  ld.bu 0x0[r11],r17
ram:00018f52  andi 0xf,r17,r17
ram:00018f56  st.b r17,0x0[r11]
ram:00018f5a  mov 0x10d4b3c,r15
ram:00018f60  addi 0x1,r15,r16
ram:00018f64  ld.bu 0x0[r16],r14
ram:00018f68  ori 0x90,r14,r14
ram:00018f6c  st.b r14,0x0[r16]
ram:00018f70  mov 0x10d4b3c,r12
ram:00018f76  addi 0x2,r12,r13
ram:00018f7a  ld.bu 0x0[r13],r11
ram:00018f7e  andi 0x7f,r11,r11
ram:00018f82  st.b r11,0x0[r13]
ram:00018f86  jarl 0x0000a5ce,lp
ram:00018f8a  jarl 0x000265be,lp
ram:00018f8e  ld.w 0x0[sp],lp
ram:00018f92  add 0x4,sp
ram:00018f94  jmp [lp]
*/
