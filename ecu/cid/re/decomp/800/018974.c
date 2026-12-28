// rx_ls_175_timeout @ ram:00018974  (98 bytes)

/* LS-CAN 175 missing: signals set to their time-out values, tells the application */

void rx_ls_175_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d41f0 = DAT_ram_010d41f0 & 0xfb;
  swc_buttons = 0;
  swc_left_roller = swc_left_roller & 0xe0;
  DAT_ram_010d41f7 = DAT_ram_010d41f7 & 0xe0;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00018974  add -0x4,sp
ram:00018976  st.w lp,0x0[sp]
ram:0001897a  jarl 0x0000a600,lp
ram:0001897e  mov 0x10d41f0,r17
ram:00018984  ld.bu 0x0[r17],r16
ram:00018988  andi 0xfb,r16,r16
ram:0001898c  st.b r16,0x0[r17]
ram:00018990  mov 0x10d41f0,r14
ram:00018996  addi 0x5,r14,r15
ram:0001899a  st.b r0,0x0[r15]
ram:0001899e  mov 0x10d41f0,r12
ram:000189a4  addi 0x6,r12,r13
ram:000189a8  ld.bu 0x0[r13],r11
ram:000189ac  andi 0xe0,r11,r11
ram:000189b0  st.b r11,0x0[r13]
ram:000189b4  mov 0x10d41f0,r17
ram:000189ba  addi 0x7,r17,r10
ram:000189be  ld.bu 0x0[r10],r16
ram:000189c2  andi 0xe0,r16,r16
ram:000189c6  st.b r16,0x0[r10]
ram:000189ca  jarl 0x0000a5ce,lp
ram:000189ce  ld.w 0x0[sp],lp
ram:000189d2  add 0x4,sp
ram:000189d4  jmp [lp]
*/
