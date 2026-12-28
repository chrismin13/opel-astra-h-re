// tx_4ee_conf @ ram:0001484a  (42 bytes)

/* Frame 4EE has left: clears its send request */

void tx_4ee_conf(void)

{
  DAT_ram_010d4c02 = DAT_ram_010d4c02 | 0x80;
  DAT_ram_010d4c03 = DAT_ram_010d4c03 | 0x1f;
  return;
}


/* ---- disassembly ----
ram:0001484a  zxh r6
ram:0001484c  mov 0x10d4bfb,r16
ram:00014852  addi 0x7,r16,r17
ram:00014856  mov r17,r15
ram:00014858  set1 0x7,0x0[r15]
ram:0001485c  mov 0x10d4bfb,r13
ram:00014862  addi 0x8,r13,r14
ram:00014866  ld.bu 0x0[r14],r12
ram:0001486a  ori 0x1f,r12,r12
ram:0001486e  st.b r12,0x0[r14]
ram:00014872  jmp [lp]
*/
