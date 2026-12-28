// rx_ls_375_timeout @ ram:0001813a  (106 bytes)

/* LS-CAN 375 missing: signals set to their time-out values, tells the application */

void rx_ls_375_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d5557 = DAT_ram_010d5557 | 4;
  DAT_ram_010d4af0 = DAT_ram_010d4af0 & 0xfe | 1;
  DAT_ram_010d4af1 = 0xff;
  can_global_irq_restore();
  gw_on_375_timeout();
  return;
}


/* ---- disassembly ----
ram:0001813a  add -0x4,sp
ram:0001813c  st.w lp,0x0[sp]
ram:00018140  jarl 0x0000a600,lp
ram:00018144  mov 0x10d554b,r16
ram:0001814a  addi 0xc,r16,r17
ram:0001814e  mov r17,r15
ram:00018150  set1 0x2,0x0[r15]
ram:00018154  mov 0x10d4af0,r14
ram:0001815a  ld.bu 0x0[r14],r13
ram:0001815e  andi 0xfe,r13,r13
ram:00018162  st.b r13,0x0[r14]
ram:00018166  mov 0x10d4af0,r12
ram:0001816c  set1 0x0,0x0[r12]
ram:00018170  mov 0x10d4af0,r10
ram:00018176  addi 0x1,r10,r11
ram:0001817a  st.b r0,0x0[r11]
ram:0001817e  mov 0x10d4af0,r16
ram:00018184  addi 0x1,r16,r17
ram:00018188  ld.bu 0x0[r17],r15
ram:0001818c  ori 0xff,r15,r15
ram:00018190  st.b r15,0x0[r17]
ram:00018194  jarl 0x0000a5ce,lp
ram:00018198  jarl 0x00026586,lp
ram:0001819c  ld.w 0x0[sp],lp
ram:000181a0  add 0x4,sp
ram:000181a2  jmp [lp]
*/
