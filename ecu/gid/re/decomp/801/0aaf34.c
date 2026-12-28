// FUN_ram_000aaf34 @ ram:000aaf34  (34 bytes)

void FUN_ram_000aaf34(void)

{
  DAT_ram_fffff176 = DAT_ram_fffff176 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000aaf34  movea -0xe8a,r0,r17
ram:000aaf38  ld.bu 0x0[r17],r16
ram:000aaf3c  ori 0x3,r16,r16
ram:000aaf40  st.b r16,0x0[r17]
ram:000aaf44  movea -0xe8a,r0,r15
ram:000aaf48  ld.bu 0x0[r15],r14
ram:000aaf4c  andi 0xbf,r14,r14
ram:000aaf50  st.b r14,0x0[r15]
ram:000aaf54  jmp [lp]
*/
