// tx_4f0_conf @ ram:0001481e  (44 bytes)

/* Frame 4F0 has left: clears its send request */

void tx_4f0_conf(void)

{
  DAT_ram_010d5529 = 0xff;
  DAT_ram_010d552a = DAT_ram_010d552a | 0x7f;
  return;
}


/* ---- disassembly ----
ram:0001481e  zxh r6
ram:00014820  mov 0x10d5523,r16
ram:00014826  addi 0x6,r16,r17
ram:0001482a  movea 0xff,r0,r15
ram:0001482e  st.b r15,0x0[r17]
ram:00014832  mov 0x10d5523,r13
ram:00014838  addi 0x7,r13,r14
ram:0001483c  ld.bu 0x0[r14],r12
ram:00014840  ori 0x7f,r12,r12
ram:00014844  st.b r12,0x0[r14]
ram:00014848  jmp [lp]
*/
