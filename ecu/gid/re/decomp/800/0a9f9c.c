// FUN_ram_000a9f9c @ ram:000a9f9c  (34 bytes)

void FUN_ram_000a9f9c(void)

{
  DAT_ram_fffff14a = DAT_ram_fffff14a & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000a9f9c  movea -0xeb6,r0,r17
ram:000a9fa0  ld.bu 0x0[r17],r16
ram:000a9fa4  ori 0x3,r16,r16
ram:000a9fa8  st.b r16,0x0[r17]
ram:000a9fac  movea -0xeb6,r0,r15
ram:000a9fb0  ld.bu 0x0[r15],r14
ram:000a9fb4  andi 0xbf,r14,r14
ram:000a9fb8  st.b r14,0x0[r15]
ram:000a9fbc  jmp [lp]
*/
