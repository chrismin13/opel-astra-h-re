// rx_ls_350_timeout @ ram:00018384  (188 bytes)

/* LS-CAN 350 missing: signals set to their time-out values, tells the application */

void rx_ls_350_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d5559 = DAT_ram_010d5559 | 0xf0;
  DAT_ram_010d555a = DAT_ram_010d555a | 7;
  DAT_ram_010d4af8 = DAT_ram_010d4af8 & 0x65 | 8;
  DAT_ram_010d4af9 = DAT_ram_010d4af9 & 0xe0 | 4;
  DAT_ram_010d4afa = 0;
  DAT_ram_010d4afb = DAT_ram_010d4afb & 0xf8 | 4;
  can_global_irq_restore();
  gw_on_350_timeout();
  return;
}


/* ---- disassembly ----
ram:00018384  add -0x4,sp
ram:00018386  st.w lp,0x0[sp]
ram:0001838a  jarl 0x0000a600,lp
ram:0001838e  mov 0x10d554b,r16
ram:00018394  addi 0xe,r16,r17
ram:00018398  ld.bu 0x0[r17],r15
ram:0001839c  ori 0xf0,r15,r15
ram:000183a0  st.b r15,0x0[r17]
ram:000183a4  mov 0x10d554b,r13
ram:000183aa  addi 0xf,r13,r14
ram:000183ae  ld.bu 0x0[r14],r12
ram:000183b2  ori 0x7,r12,r12
ram:000183b6  st.b r12,0x0[r14]
ram:000183ba  mov 0x10d4af8,r11
ram:000183c0  ld.bu 0x0[r11],r10
ram:000183c4  andi 0x65,r10,r10
ram:000183c8  st.b r10,0x0[r11]
ram:000183cc  mov 0x10d4af8,r17
ram:000183d2  set1 0x3,0x0[r17]
ram:000183d6  mov 0x10d4af8,r15
ram:000183dc  addi 0x1,r15,r16
ram:000183e0  ld.bu 0x0[r16],r14
ram:000183e4  andi 0xe0,r14,r14
ram:000183e8  st.b r14,0x0[r16]
ram:000183ec  mov 0x10d4af8,r12
ram:000183f2  addi 0x1,r12,r13
ram:000183f6  mov r13,r11
ram:000183f8  set1 0x2,0x0[r11]
ram:000183fc  mov 0x10d4af8,r17
ram:00018402  addi 0x2,r17,r10
ram:00018406  st.b r0,0x0[r10]
ram:0001840a  mov 0x10d4af8,r15
ram:00018410  addi 0x3,r15,r16
ram:00018414  ld.bu 0x0[r16],r14
ram:00018418  andi 0xf8,r14,r14
ram:0001841c  st.b r14,0x0[r16]
ram:00018420  mov 0x10d4af8,r12
ram:00018426  addi 0x3,r12,r13
ram:0001842a  mov r13,r11
ram:0001842c  set1 0x2,0x0[r11]
ram:00018430  jarl 0x0000a5ce,lp
ram:00018434  jarl 0x00026372,lp
ram:00018438  ld.w 0x0[sp],lp
ram:0001843c  add 0x4,sp
ram:0001843e  jmp [lp]
*/
