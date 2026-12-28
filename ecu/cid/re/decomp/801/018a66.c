// rx_ls_170_timeout @ ram:00018a66  (212 bytes)

/* LS-CAN 170 missing: signals set to their time-out values, tells the application */

void rx_ls_170_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d555d = DAT_ram_010d555d | 0xf8;
  DAT_ram_010d555e = DAT_ram_010d555e | 0x2f;
  DAT_ram_010d4b20 = DAT_ram_010d4b20 & 0x19 | 0x80;
  DAT_ram_010d4b18 = DAT_ram_010d4b18 & 0xfb;
  swc_buttons = 0;
  swc_left_roller = swc_left_roller & 0xe0;
  DAT_ram_010d4b1f = DAT_ram_010d4b1f & 0xe0;
  DAT_ram_010d4b28 = DAT_ram_010d4b28 & 0xf7;
  can_global_irq_restore();
  gw_on_170_timeout();
  gw_on_175_timeout();
  return;
}


/* ---- disassembly ----
ram:00018a66  add -0x4,sp
ram:00018a68  st.w lp,0x0[sp]
ram:00018a6c  jarl 0x0000a600,lp
ram:00018a70  mov 0x10d554b,r16
ram:00018a76  addi 0x12,r16,r17
ram:00018a7a  ld.bu 0x0[r17],r15
ram:00018a7e  ori 0xf8,r15,r15
ram:00018a82  st.b r15,0x0[r17]
ram:00018a86  mov 0x10d554b,r13
ram:00018a8c  addi 0x13,r13,r14
ram:00018a90  ld.bu 0x0[r14],r12
ram:00018a94  ori 0xf,r12,r12
ram:00018a98  st.b r12,0x0[r14]
ram:00018a9c  mov 0x10d554b,r10
ram:00018aa2  addi 0x13,r10,r11
ram:00018aa6  mov r11,r17
ram:00018aa8  set1 0x5,0x0[r17]
ram:00018aac  mov 0x10d4b20,r16
ram:00018ab2  ld.bu 0x0[r16],r15
ram:00018ab6  andi 0x19,r15,r15
ram:00018aba  st.b r15,0x0[r16]
ram:00018abe  mov 0x10d4b20,r14
ram:00018ac4  set1 0x7,0x0[r14]
ram:00018ac8  mov 0x10d4b18,r13
ram:00018ace  ld.bu 0x0[r13],r12
ram:00018ad2  andi 0xfb,r12,r12
ram:00018ad6  st.b r12,0x0[r13]
ram:00018ada  mov 0x10d4b18,r10
ram:00018ae0  addi 0x5,r10,r11
ram:00018ae4  st.b r0,0x0[r11]
ram:00018ae8  mov 0x10d4b18,r16
ram:00018aee  addi 0x6,r16,r17
ram:00018af2  ld.bu 0x0[r17],r15
ram:00018af6  andi 0xe0,r15,r15
ram:00018afa  st.b r15,0x0[r17]
ram:00018afe  mov 0x10d4b18,r13
ram:00018b04  addi 0x7,r13,r14
ram:00018b08  ld.bu 0x0[r14],r12
ram:00018b0c  andi 0xe0,r12,r12
ram:00018b10  st.b r12,0x0[r14]
ram:00018b14  mov 0x10d4b28,r11
ram:00018b1a  ld.bu 0x0[r11],r10
ram:00018b1e  andi 0xf7,r10,r10
ram:00018b22  st.b r10,0x0[r11]
ram:00018b26  jarl 0x0000a5ce,lp
ram:00018b2a  jarl 0x00025db4,lp
ram:00018b2e  jarl 0x00026406,lp
ram:00018b32  ld.w 0x0[sp],lp
ram:00018b36  add 0x4,sp
ram:00018b38  jmp [lp]
*/
