// rx_ls_470_timeout @ ram:00017f2c  (78 bytes)

/* LS-CAN 470 missing: signals set to their time-out values, tells the application */

void rx_ls_470_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d5556 = DAT_ram_010d5556 | 0x10;
  DAT_ram_010d4ae4 = DAT_ram_010d4ae4 & 0xf0 | 9;
  can_global_irq_restore();
  gw_on_470_timeout();
  return;
}


/* ---- disassembly ----
ram:00017f2c  add -0x4,sp
ram:00017f2e  st.w lp,0x0[sp]
ram:00017f32  jarl 0x0000a600,lp
ram:00017f36  mov 0x10d554b,r16
ram:00017f3c  addi 0xb,r16,r17
ram:00017f40  mov r17,r15
ram:00017f42  set1 0x4,0x0[r15]
ram:00017f46  mov 0x10d4ae4,r14
ram:00017f4c  ld.bu 0x0[r14],r13
ram:00017f50  andi 0xf0,r13,r13
ram:00017f54  st.b r13,0x0[r14]
ram:00017f58  mov 0x10d4ae4,r12
ram:00017f5e  ld.bu 0x0[r12],r11
ram:00017f62  ori 0x9,r11,r11
ram:00017f66  st.b r11,0x0[r12]
ram:00017f6a  jarl 0x0000a5ce,lp
ram:00017f6e  jarl 0x0002662a,lp
ram:00017f72  ld.w 0x0[sp],lp
ram:00017f76  add 0x4,sp
ram:00017f78  jmp [lp]
*/
