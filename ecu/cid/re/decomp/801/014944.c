// tx_2b0_conf @ ram:00014944  (48 bytes)

/* Frame 2B0 has left: clears its send request */

void tx_2b0_conf(void)

{
  DAT_ram_010d5530 = DAT_ram_010d5530 | 0xf0;
  DAT_ram_010d5531 = DAT_ram_010d5531 | 0xf;
  return;
}


/* ---- disassembly ----
ram:00014944  zxh r6
ram:00014946  mov 0x10d5523,r16
ram:0001494c  addi 0xd,r16,r17
ram:00014950  ld.bu 0x0[r17],r15
ram:00014954  ori 0xf0,r15,r15
ram:00014958  st.b r15,0x0[r17]
ram:0001495c  mov 0x10d5523,r13
ram:00014962  addi 0xe,r13,r14
ram:00014966  ld.bu 0x0[r14],r12
ram:0001496a  ori 0xf,r12,r12
ram:0001496e  st.b r12,0x0[r14]
ram:00014972  jmp [lp]
*/
