// FUN_ram_000149e0 @ ram:000149e0  (26 bytes)

void FUN_ram_000149e0(void)

{
  DAT_ram_010459fc = DAT_ram_010459fc | 0x1f;
  return;
}


/* ---- disassembly ----
ram:000149e0  zxh r6
ram:000149e2  mov 0x10459e7,r16
ram:000149e8  addi 0x15,r16,r17
ram:000149ec  ld.bu 0x0[r17],r15
ram:000149f0  ori 0x1f,r15,r15
ram:000149f4  st.b r15,0x0[r17]
ram:000149f8  jmp [lp]
*/
