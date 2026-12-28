// tx_4e8_conf @ ram:000148a4  (44 bytes)

/* Frame 4E8 has left: clears its send request */

void tx_4e8_conf(void)

{
  DAT_ram_010d4c04 = DAT_ram_010d4c04 | 0xc0;
  DAT_ram_010d4c05 = 0xff;
  return;
}


/* ---- disassembly ----
ram:000148a4  zxh r6
ram:000148a6  mov 0x10d4bfb,r16
ram:000148ac  addi 0x9,r16,r17
ram:000148b0  ld.bu 0x0[r17],r15
ram:000148b4  ori 0xc0,r15,r15
ram:000148b8  st.b r15,0x0[r17]
ram:000148bc  mov 0x10d4bfb,r13
ram:000148c2  addi 0xa,r13,r14
ram:000148c6  movea 0xff,r0,r12
ram:000148ca  st.b r12,0x0[r14]
ram:000148ce  jmp [lp]
*/
