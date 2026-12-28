// FUN_ram_000aaf78 @ ram:000aaf78  (34 bytes)

void FUN_ram_000aaf78(void)

{
  DAT_ram_fffff172 = DAT_ram_fffff172 & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000aaf78  movea -0xe8e,r0,r17
ram:000aaf7c  ld.bu 0x0[r17],r16
ram:000aaf80  ori 0x3,r16,r16
ram:000aaf84  st.b r16,0x0[r17]
ram:000aaf88  movea -0xe8e,r0,r15
ram:000aaf8c  ld.bu 0x0[r15],r14
ram:000aaf90  andi 0xbf,r14,r14
ram:000aaf94  st.b r14,0x0[r15]
ram:000aaf98  jmp [lp]
*/
