// tx_188_conf @ ram:000149a8  (48 bytes)

/* Frame 188 has left: clears its send request */

void tx_188_conf(void)

{
  DAT_ram_010d4c0a = DAT_ram_010d4c0a | 0xf0;
  DAT_ram_010d4c0b = DAT_ram_010d4c0b | 0xf;
  return;
}


/* ---- disassembly ----
ram:000149a8  zxh r6
ram:000149aa  mov 0x10d4bfb,r16
ram:000149b0  addi 0xf,r16,r17
ram:000149b4  ld.bu 0x0[r17],r15
ram:000149b8  ori 0xf0,r15,r15
ram:000149bc  st.b r15,0x0[r17]
ram:000149c0  mov 0x10d4bfb,r13
ram:000149c6  addi 0x10,r13,r14
ram:000149ca  ld.bu 0x0[r14],r12
ram:000149ce  ori 0xf,r12,r12
ram:000149d2  st.b r12,0x0[r14]
ram:000149d6  jmp [lp]
*/
