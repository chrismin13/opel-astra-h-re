// rx_ls_188_timeout @ ram:000188bc  (106 bytes)

/* LS-CAN 188 missing: signals set to their time-out values, tells the application */

void rx_ls_188_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4c35 = DAT_ram_010d4c35 | 4;
  DAT_ram_010d41ec = DAT_ram_010d41ec & 0xfe | 1;
  DAT_ram_010d41ed = 0;
  DAT_ram_010d41ee = DAT_ram_010d41ee & 0xf;
  can_global_irq_restore();
  gw_on_188_timeout();
  return;
}


/* ---- disassembly ----
ram:000188bc  add -0x4,sp
ram:000188be  st.w lp,0x0[sp]
ram:000188c2  jarl 0x0000a600,lp
ram:000188c6  mov 0x10d4c23,r16
ram:000188cc  addi 0x12,r16,r17
ram:000188d0  mov r17,r15
ram:000188d2  set1 0x2,0x0[r15]
ram:000188d6  mov 0x10d41ec,r14
ram:000188dc  ld.bu 0x0[r14],r13
ram:000188e0  andi 0xfe,r13,r13
ram:000188e4  st.b r13,0x0[r14]
ram:000188e8  mov 0x10d41ec,r12
ram:000188ee  set1 0x0,0x0[r12]
ram:000188f2  mov 0x10d41ec,r10
ram:000188f8  addi 0x1,r10,r11
ram:000188fc  st.b r0,0x0[r11]
ram:00018900  mov 0x10d41ec,r16
ram:00018906  addi 0x2,r16,r17
ram:0001890a  ld.bu 0x0[r17],r15
ram:0001890e  andi 0xf,r15,r15
ram:00018912  st.b r15,0x0[r17]
ram:00018916  jarl 0x0000a5ce,lp
ram:0001891a  jarl 0x00025c84,lp
ram:0001891e  ld.w 0x0[sp],lp
ram:00018922  add 0x4,sp
ram:00018924  jmp [lp]
*/
