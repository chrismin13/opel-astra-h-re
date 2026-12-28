// rx_ls_130_timeout @ ram:00018e52  (82 bytes)

/* LS-CAN 130 missing: signals set to their time-out values, tells the application */

void rx_ls_130_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4c37 = DAT_ram_010d4c37 | 0xe0;
  DAT_ram_010d4c38 = DAT_ram_010d4c38 | 1;
  DAT_ram_010d4210 = DAT_ram_010d4210 & 0x7d;
  can_global_irq_restore();
  gw_on_130_timeout();
  return;
}


/* ---- disassembly ----
ram:00018e52  add -0x4,sp
ram:00018e54  st.w lp,0x0[sp]
ram:00018e58  jarl 0x0000a600,lp
ram:00018e5c  mov 0x10d4c23,r16
ram:00018e62  addi 0x14,r16,r17
ram:00018e66  ld.bu 0x0[r17],r15
ram:00018e6a  ori 0xe0,r15,r15
ram:00018e6e  st.b r15,0x0[r17]
ram:00018e72  mov 0x10d4c23,r13
ram:00018e78  addi 0x15,r13,r14
ram:00018e7c  mov r14,r12
ram:00018e7e  set1 0x0,0x0[r12]
ram:00018e82  mov 0x10d4210,r11
ram:00018e88  ld.bu 0x0[r11],r10
ram:00018e8c  andi 0x7d,r10,r10
ram:00018e90  st.b r10,0x0[r11]
ram:00018e94  jarl 0x0000a5ce,lp
ram:00018e98  jarl 0x000260cc,lp
ram:00018e9c  ld.w 0x0[sp],lp
ram:00018ea0  add 0x4,sp
ram:00018ea2  jmp [lp]
*/
