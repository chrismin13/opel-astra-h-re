// FUN_ram_000148e6 @ ram:000148e6  (26 bytes)

void FUN_ram_000148e6(void)

{
  DAT_ram_010459f6 = DAT_ram_010459f6 | 0xf;
  return;
}


/* ---- disassembly ----
ram:000148e6  zxh r6
ram:000148e8  mov 0x10459e7,r16
ram:000148ee  addi 0xf,r16,r17
ram:000148f2  ld.bu 0x0[r17],r15
ram:000148f6  ori 0xf,r15,r15
ram:000148fa  st.b r15,0x0[r17]
ram:000148fe  jmp [lp]
*/
