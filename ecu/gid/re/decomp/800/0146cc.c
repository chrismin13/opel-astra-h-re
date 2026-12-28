// FUN_ram_000146cc @ ram:000146cc  (48 bytes)

void FUN_ram_000146cc(void)

{
  DAT_ram_010459e9 = DAT_ram_010459e9 | 0xf0;
  DAT_ram_010459ea = DAT_ram_010459ea | 7;
  return;
}


/* ---- disassembly ----
ram:000146cc  zxh r6
ram:000146ce  mov 0x10459e7,r16
ram:000146d4  addi 0x2,r16,r17
ram:000146d8  ld.bu 0x0[r17],r15
ram:000146dc  ori 0xf0,r15,r15
ram:000146e0  st.b r15,0x0[r17]
ram:000146e4  mov 0x10459e7,r13
ram:000146ea  addi 0x3,r13,r14
ram:000146ee  ld.bu 0x0[r14],r12
ram:000146f2  ori 0x7,r12,r12
ram:000146f6  st.b r12,0x0[r14]
ram:000146fa  jmp [lp]
*/
