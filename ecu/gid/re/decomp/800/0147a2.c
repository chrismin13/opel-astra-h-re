// FUN_ram_000147a2 @ ram:000147a2  (42 bytes)

void FUN_ram_000147a2(void)

{
  DAT_ram_010459ee = DAT_ram_010459ee | 0x80;
  DAT_ram_010459ef = DAT_ram_010459ef | 0x1f;
  return;
}


/* ---- disassembly ----
ram:000147a2  zxh r6
ram:000147a4  mov 0x10459e7,r16
ram:000147aa  addi 0x7,r16,r17
ram:000147ae  mov r17,r15
ram:000147b0  set1 0x7,0x0[r15]
ram:000147b4  mov 0x10459e7,r13
ram:000147ba  addi 0x8,r13,r14
ram:000147be  ld.bu 0x0[r14],r12
ram:000147c2  ori 0x1f,r12,r12
ram:000147c6  st.b r12,0x0[r14]
ram:000147ca  jmp [lp]
*/
