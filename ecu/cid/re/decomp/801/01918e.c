// rx_ls_108_timeout @ ram:0001918e  (140 bytes)

/* LS-CAN 108 missing: signals set to their time-out values, tells the application */

void rx_ls_108_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d5561 = DAT_ram_010d5561 | 0x1e;
  DAT_ram_010d4b4c = DAT_ram_010d4b4c & 0x46 | 0x88;
  DAT_ram_010d4b4d = 0;
  DAT_ram_010d4b4e = 0;
  DAT_ram_010d4b50 = 0;
  DAT_ram_010d4b51 = 0;
  can_global_irq_restore();
  gw_on_108_timeout();
  return;
}


/* ---- disassembly ----
ram:0001918e  add -0x4,sp
ram:00019190  st.w lp,0x0[sp]
ram:00019194  jarl 0x0000a600,lp
ram:00019198  mov 0x10d554b,r16
ram:0001919e  addi 0x16,r16,r17
ram:000191a2  ld.bu 0x0[r17],r15
ram:000191a6  ori 0x1e,r15,r15
ram:000191aa  st.b r15,0x0[r17]
ram:000191ae  mov 0x10d4b4c,r14
ram:000191b4  ld.bu 0x0[r14],r13
ram:000191b8  andi 0x46,r13,r13
ram:000191bc  st.b r13,0x0[r14]
ram:000191c0  mov 0x10d4b4c,r12
ram:000191c6  ld.bu 0x0[r12],r11
ram:000191ca  ori 0x88,r11,r11
ram:000191ce  st.b r11,0x0[r12]
ram:000191d2  mov 0x10d4b4c,r17
ram:000191d8  addi 0x1,r17,r10
ram:000191dc  st.b r0,0x0[r10]
ram:000191e0  mov 0x10d4b4c,r15
ram:000191e6  addi 0x2,r15,r16
ram:000191ea  st.b r0,0x0[r16]
ram:000191ee  mov 0x10d4b4c,r13
ram:000191f4  addi 0x4,r13,r14
ram:000191f8  st.b r0,0x0[r14]
ram:000191fc  mov 0x10d4b4c,r11
ram:00019202  addi 0x5,r11,r12
ram:00019206  st.b r0,0x0[r12]
ram:0001920a  jarl 0x0000a5ce,lp
ram:0001920e  jarl 0x00025faa,lp
ram:00019212  ld.w 0x0[sp],lp
ram:00019216  add 0x4,sp
ram:00019218  jmp [lp]
*/
