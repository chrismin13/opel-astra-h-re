// rx_ls_450_timeout @ ram:00017fde  (94 bytes)

/* LS-CAN 450 missing: signals set to their time-out values, tells the application */

void rx_ls_450_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4c2e = DAT_ram_010d4c2e | 0xe0;
  DAT_ram_010d41c0 = DAT_ram_010d41c0 & 0xfe;
  DAT_ram_010d41c1 = 0;
  DAT_ram_010d41c2 = 0;
  can_global_irq_restore();
  gw_on_450_timeout();
  return;
}


/* ---- disassembly ----
ram:00017fde  add -0x4,sp
ram:00017fe0  st.w lp,0x0[sp]
ram:00017fe4  jarl 0x0000a600,lp
ram:00017fe8  mov 0x10d4c23,r16
ram:00017fee  addi 0xb,r16,r17
ram:00017ff2  ld.bu 0x0[r17],r15
ram:00017ff6  ori 0xe0,r15,r15
ram:00017ffa  st.b r15,0x0[r17]
ram:00017ffe  mov 0x10d41c0,r14
ram:00018004  ld.bu 0x0[r14],r13
ram:00018008  andi 0xfe,r13,r13
ram:0001800c  st.b r13,0x0[r14]
ram:00018010  mov 0x10d41c0,r11
ram:00018016  addi 0x1,r11,r12
ram:0001801a  st.b r0,0x0[r12]
ram:0001801e  mov 0x10d41c0,r17
ram:00018024  addi 0x2,r17,r10
ram:00018028  st.b r0,0x0[r10]
ram:0001802c  jarl 0x0000a5ce,lp
ram:00018030  jarl 0x00026538,lp
ram:00018034  ld.w 0x0[sp],lp
ram:00018038  add 0x4,sp
ram:0001803a  jmp [lp]
*/
