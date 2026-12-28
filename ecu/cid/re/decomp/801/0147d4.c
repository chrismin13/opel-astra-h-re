// tx_4f2_conf @ ram:000147d4  (48 bytes)

/* Frame 4F2 has left: clears its send request */

void tx_4f2_conf(void)

{
  DAT_ram_010d5527 = DAT_ram_010d5527 | 0xc0;
  DAT_ram_010d5528 = DAT_ram_010d5528 | 3;
  return;
}


/* ---- disassembly ----
ram:000147d4  zxh r6
ram:000147d6  mov 0x10d5523,r16
ram:000147dc  addi 0x4,r16,r17
ram:000147e0  ld.bu 0x0[r17],r15
ram:000147e4  ori 0xc0,r15,r15
ram:000147e8  st.b r15,0x0[r17]
ram:000147ec  mov 0x10d5523,r13
ram:000147f2  addi 0x5,r13,r14
ram:000147f6  ld.bu 0x0[r14],r12
ram:000147fa  ori 0x3,r12,r12
ram:000147fe  st.b r12,0x0[r14]
ram:00014802  jmp [lp]
*/
