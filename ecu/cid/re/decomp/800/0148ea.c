// tx_452_conf @ ram:000148ea  (42 bytes)

/* Frame 452 has left: clears its send request */

void tx_452_conf(void)

{
  DAT_ram_010d4c06 = DAT_ram_010d4c06 | 0x80;
  DAT_ram_010d4c07 = DAT_ram_010d4c07 | 7;
  return;
}


/* ---- disassembly ----
ram:000148ea  zxh r6
ram:000148ec  mov 0x10d4bfb,r16
ram:000148f2  addi 0xb,r16,r17
ram:000148f6  mov r17,r15
ram:000148f8  set1 0x7,0x0[r15]
ram:000148fc  mov 0x10d4bfb,r13
ram:00014902  addi 0xc,r13,r14
ram:00014906  ld.bu 0x0[r14],r12
ram:0001490a  ori 0x7,r12,r12
ram:0001490e  st.b r12,0x0[r14]
ram:00014912  jmp [lp]
*/
