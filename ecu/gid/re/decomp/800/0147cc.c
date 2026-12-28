// FUN_ram_000147cc @ ram:000147cc  (48 bytes)

void FUN_ram_000147cc(void)

{
  DAT_ram_010459ef = DAT_ram_010459ef | 0xe0;
  DAT_ram_010459f0 = DAT_ram_010459f0 | 0x3f;
  return;
}


/* ---- disassembly ----
ram:000147cc  zxh r6
ram:000147ce  mov 0x10459e7,r16
ram:000147d4  addi 0x8,r16,r17
ram:000147d8  ld.bu 0x0[r17],r15
ram:000147dc  ori 0xe0,r15,r15
ram:000147e0  st.b r15,0x0[r17]
ram:000147e4  mov 0x10459e7,r13
ram:000147ea  addi 0x9,r13,r14
ram:000147ee  ld.bu 0x0[r14],r12
ram:000147f2  ori 0x3f,r12,r12
ram:000147f6  st.b r12,0x0[r14]
ram:000147fa  jmp [lp]
*/
