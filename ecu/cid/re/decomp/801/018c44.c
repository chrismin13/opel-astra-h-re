// rx_ls_155_timeout @ ram:00018c44  (106 bytes)

/* LS-CAN 155 missing: signals set to their time-out values, tells the application */

void rx_ls_155_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d555e = DAT_ram_010d555e | 0xc0;
  DAT_ram_010d555f = DAT_ram_010d555f | 1;
  DAT_ram_010d4b2c = DAT_ram_010d4b2c & 0xf0 | 1;
  DAT_ram_010d4b2d = 0;
  can_global_irq_restore();
  gw_on_155_timeout();
  return;
}


/* ---- disassembly ----
ram:00018c44  add -0x4,sp
ram:00018c46  st.w lp,0x0[sp]
ram:00018c4a  jarl 0x0000a600,lp
ram:00018c4e  mov 0x10d554b,r16
ram:00018c54  addi 0x13,r16,r17
ram:00018c58  ld.bu 0x0[r17],r15
ram:00018c5c  ori 0xc0,r15,r15
ram:00018c60  st.b r15,0x0[r17]
ram:00018c64  mov 0x10d554b,r13
ram:00018c6a  addi 0x14,r13,r14
ram:00018c6e  mov r14,r12
ram:00018c70  set1 0x0,0x0[r12]
ram:00018c74  mov 0x10d4b2c,r11
ram:00018c7a  ld.bu 0x0[r11],r10
ram:00018c7e  andi 0xf0,r10,r10
ram:00018c82  st.b r10,0x0[r11]
ram:00018c86  mov 0x10d4b2c,r17
ram:00018c8c  set1 0x0,0x0[r17]
ram:00018c90  mov 0x10d4b2c,r15
ram:00018c96  addi 0x1,r15,r16
ram:00018c9a  st.b r0,0x0[r16]
ram:00018c9e  jarl 0x0000a5ce,lp
ram:00018ca2  jarl 0x0002608e,lp
ram:00018ca6  ld.w 0x0[sp],lp
ram:00018caa  add 0x4,sp
ram:00018cac  jmp [lp]
*/
