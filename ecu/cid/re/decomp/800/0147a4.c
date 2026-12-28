// tx_680_conf @ ram:000147a4  (48 bytes)

/* Frame 680 has left: clears its send request */

void tx_680_conf(void)

{
  DAT_ram_010d4bfe = DAT_ram_010d4bfe | 0xf8;
  DAT_ram_010d4bff = DAT_ram_010d4bff | 0x3f;
  return;
}


/* ---- disassembly ----
ram:000147a4  zxh r6
ram:000147a6  mov 0x10d4bfb,r16
ram:000147ac  addi 0x3,r16,r17
ram:000147b0  ld.bu 0x0[r17],r15
ram:000147b4  ori 0xf8,r15,r15
ram:000147b8  st.b r15,0x0[r17]
ram:000147bc  mov 0x10d4bfb,r13
ram:000147c2  addi 0x4,r13,r14
ram:000147c6  ld.bu 0x0[r14],r12
ram:000147ca  ori 0x3f,r12,r12
ram:000147ce  st.b r12,0x0[r14]
ram:000147d2  jmp [lp]
*/
