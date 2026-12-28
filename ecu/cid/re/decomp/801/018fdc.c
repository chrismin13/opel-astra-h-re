// rx_ls_115_timeout @ ram:00018fdc  (80 bytes)

/* LS-CAN 115 missing: signals set to their time-out values, tells the application */

void rx_ls_115_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d5560 = DAT_ram_010d5560 | 0x18;
  DAT_ram_010d4b40 = DAT_ram_010d4b40 & 0x33 | 0xc0;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00018fdc  add -0x4,sp
ram:00018fde  st.w lp,0x0[sp]
ram:00018fe2  jarl 0x0000a600,lp
ram:00018fe6  mov 0x10d554b,r16
ram:00018fec  addi 0x15,r16,r17
ram:00018ff0  ld.bu 0x0[r17],r15
ram:00018ff4  ori 0x18,r15,r15
ram:00018ff8  st.b r15,0x0[r17]
ram:00018ffc  mov 0x10d4b40,r14
ram:00019002  ld.bu 0x0[r14],r13
ram:00019006  andi 0x33,r13,r13
ram:0001900a  st.b r13,0x0[r14]
ram:0001900e  mov 0x10d4b40,r12
ram:00019014  ld.bu 0x0[r12],r11
ram:00019018  ori 0xc0,r11,r11
ram:0001901c  st.b r11,0x0[r12]
ram:00019020  jarl 0x0000a5ce,lp
ram:00019024  ld.w 0x0[sp],lp
ram:00019028  add 0x4,sp
ram:0001902a  jmp [lp]
*/
