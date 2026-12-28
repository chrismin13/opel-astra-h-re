// tx_180_conf @ ram:000149d8  (44 bytes)

/* Frame 180 has left: clears its send request */

void tx_180_conf(void)

{
  DAT_ram_010d4c0b = DAT_ram_010d4c0b | 0xf0;
  DAT_ram_010d4c0c = 0xff;
  return;
}


/* ---- disassembly ----
ram:000149d8  zxh r6
ram:000149da  mov 0x10d4bfb,r16
ram:000149e0  addi 0x10,r16,r17
ram:000149e4  ld.bu 0x0[r17],r15
ram:000149e8  ori 0xf0,r15,r15
ram:000149ec  st.b r15,0x0[r17]
ram:000149f0  mov 0x10d4bfb,r13
ram:000149f6  addi 0x11,r13,r14
ram:000149fa  movea 0xff,r0,r12
ram:000149fe  st.b r12,0x0[r14]
ram:00014a02  jmp [lp]
*/
