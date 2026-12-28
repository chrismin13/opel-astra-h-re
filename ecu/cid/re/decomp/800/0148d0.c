// tx_454_conf @ ram:000148d0  (26 bytes)

/* Frame 454 has left: clears its send request */

void tx_454_conf(void)

{
  DAT_ram_010d4c06 = DAT_ram_010d4c06 | 0x7f;
  return;
}


/* ---- disassembly ----
ram:000148d0  zxh r6
ram:000148d2  mov 0x10d4bfb,r16
ram:000148d8  addi 0xb,r16,r17
ram:000148dc  ld.bu 0x0[r17],r15
ram:000148e0  ori 0x7f,r15,r15
ram:000148e4  st.b r15,0x0[r17]
ram:000148e8  jmp [lp]
*/
