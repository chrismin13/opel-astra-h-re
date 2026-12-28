// rx_ls_090_timeout @ ram:0001927e  (66 bytes)

/* LS-CAN 090 missing: signals set to their time-out values, tells the application */

void rx_ls_090_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4c39 = DAT_ram_010d4c39 | 0x60;
  DAT_ram_010d422c = DAT_ram_010d422c & 0x7c;
  can_global_irq_restore();
  gw_on_090_timeout();
  return;
}


/* ---- disassembly ----
ram:0001927e  add -0x4,sp
ram:00019280  st.w lp,0x0[sp]
ram:00019284  jarl 0x0000a600,lp
ram:00019288  mov 0x10d4c23,r16
ram:0001928e  addi 0x16,r16,r17
ram:00019292  ld.bu 0x0[r17],r15
ram:00019296  ori 0x60,r15,r15
ram:0001929a  st.b r15,0x0[r17]
ram:0001929e  mov 0x10d422c,r14
ram:000192a4  ld.bu 0x0[r14],r13
ram:000192a8  andi 0x7c,r13,r13
ram:000192ac  st.b r13,0x0[r14]
ram:000192b0  jarl 0x0000a5ce,lp
ram:000192b4  jarl 0x000264cc,lp
ram:000192b8  ld.w 0x0[sp],lp
ram:000192bc  add 0x4,sp
ram:000192be  jmp [lp]
*/
