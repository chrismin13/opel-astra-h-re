// tx_4ec_conf @ ram:00014874  (48 bytes)

/* Frame 4EC has left: clears its send request */

void tx_4ec_conf(void)

{
  DAT_ram_010d4c03 = DAT_ram_010d4c03 | 0xe0;
  DAT_ram_010d4c04 = DAT_ram_010d4c04 | 0x3f;
  return;
}


/* ---- disassembly ----
ram:00014874  zxh r6
ram:00014876  mov 0x10d4bfb,r16
ram:0001487c  addi 0x8,r16,r17
ram:00014880  ld.bu 0x0[r17],r15
ram:00014884  ori 0xe0,r15,r15
ram:00014888  st.b r15,0x0[r17]
ram:0001488c  mov 0x10d4bfb,r13
ram:00014892  addi 0x9,r13,r14
ram:00014896  ld.bu 0x0[r14],r12
ram:0001489a  ori 0x3f,r12,r12
ram:0001489e  st.b r12,0x0[r14]
ram:000148a2  jmp [lp]
*/
