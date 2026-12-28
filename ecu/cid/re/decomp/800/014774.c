// tx_681_conf @ ram:00014774  (48 bytes)

/* Frame 681 has left: clears its send request */

void tx_681_conf(void)

{
  DAT_ram_010d4bfd = DAT_ram_010d4bfd | 0xf0;
  DAT_ram_010d4bfe = DAT_ram_010d4bfe | 7;
  return;
}


/* ---- disassembly ----
ram:00014774  zxh r6
ram:00014776  mov 0x10d4bfb,r16
ram:0001477c  addi 0x2,r16,r17
ram:00014780  ld.bu 0x0[r17],r15
ram:00014784  ori 0xf0,r15,r15
ram:00014788  st.b r15,0x0[r17]
ram:0001478c  mov 0x10d4bfb,r13
ram:00014792  addi 0x3,r13,r14
ram:00014796  ld.bu 0x0[r14],r12
ram:0001479a  ori 0x7,r12,r12
ram:0001479e  st.b r12,0x0[r14]
ram:000147a2  jmp [lp]
*/
