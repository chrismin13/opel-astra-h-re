// FUN_ram_000146b2 @ ram:000146b2  (26 bytes)

void FUN_ram_000146b2(void)

{
  DAT_ram_010459e9 = DAT_ram_010459e9 | 0xf;
  return;
}


/* ---- disassembly ----
ram:000146b2  zxh r6
ram:000146b4  mov 0x10459e7,r16
ram:000146ba  addi 0x2,r16,r17
ram:000146be  ld.bu 0x0[r17],r15
ram:000146c2  ori 0xf,r15,r15
ram:000146c6  st.b r15,0x0[r17]
ram:000146ca  jmp [lp]
*/
