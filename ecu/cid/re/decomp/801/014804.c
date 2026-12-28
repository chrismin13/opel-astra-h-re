// tx_4f1_conf @ ram:00014804  (26 bytes)

/* Frame 4F1 has left: clears its send request */

void tx_4f1_conf(void)

{
  DAT_ram_010d5528 = DAT_ram_010d5528 | 0xfc;
  return;
}


/* ---- disassembly ----
ram:00014804  zxh r6
ram:00014806  mov 0x10d5523,r16
ram:0001480c  addi 0x5,r16,r17
ram:00014810  ld.bu 0x0[r17],r15
ram:00014814  ori 0xfc,r15,r15
ram:00014818  st.b r15,0x0[r17]
ram:0001481c  jmp [lp]
*/
