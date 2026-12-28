// rx_ls_160_timeout @ ram:00018b82  (40 bytes)

/* LS-CAN 160 missing: signals set to their time-out values, tells the application */

void rx_ls_160_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4200 = DAT_ram_010d4200 & 0xf7;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00018b82  add -0x4,sp
ram:00018b84  st.w lp,0x0[sp]
ram:00018b88  jarl 0x0000a600,lp
ram:00018b8c  mov 0x10d4200,r17
ram:00018b92  ld.bu 0x0[r17],r16
ram:00018b96  andi 0xf7,r16,r16
ram:00018b9a  st.b r16,0x0[r17]
ram:00018b9e  jarl 0x0000a5ce,lp
ram:00018ba2  ld.w 0x0[sp],lp
ram:00018ba6  add 0x4,sp
ram:00018ba8  jmp [lp]
*/
