// tx_450_conf @ ram:00014914  (48 bytes)

/* Frame 450 has left: clears its send request */

void tx_450_conf(void)

{
  DAT_ram_010d552f = DAT_ram_010d552f | 0xf8;
  DAT_ram_010d5530 = DAT_ram_010d5530 | 0xf;
  return;
}


/* ---- disassembly ----
ram:00014914  zxh r6
ram:00014916  mov 0x10d5523,r16
ram:0001491c  addi 0xc,r16,r17
ram:00014920  ld.bu 0x0[r17],r15
ram:00014924  ori 0xf8,r15,r15
ram:00014928  st.b r15,0x0[r17]
ram:0001492c  mov 0x10d5523,r13
ram:00014932  addi 0xd,r13,r14
ram:00014936  ld.bu 0x0[r14],r12
ram:0001493a  ori 0xf,r12,r12
ram:0001493e  st.b r12,0x0[r14]
ram:00014942  jmp [lp]
*/
