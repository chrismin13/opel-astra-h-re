// FUN_ram_000109ae @ ram:000109ae  (64 bytes)

void FUN_ram_000109ae(int param_1)

{
  if (((&DAT_ram_010462ba)[param_1] & 2) != 0) {
    (&DAT_ram_010462ba)[param_1] = (&DAT_ram_010462ba)[param_1] & 0xfd | 1;
  }
  return;
}


/* ---- disassembly ----
ram:000109ae  mov 0x10462ba,r16
ram:000109b4  mov r6,r17
ram:000109b6  add r16,r17
ram:000109b8  ld.bu 0x0[r17],r14
ram:000109bc  andi 0x2,r14,r15
ram:000109c0  cmp r0,r15
ram:000109c2  be 0x000109ec
ram:000109c4  mov 0x10462ba,r12
ram:000109ca  mov r6,r13
ram:000109cc  add r12,r13
ram:000109ce  mov 0x10462ba,r10
ram:000109d4  mov r6,r11
ram:000109d6  add r10,r11
ram:000109d8  ld.bu 0x0[r11],r17
ram:000109dc  andi 0xfd,r17,r16
ram:000109e0  ori 0x1,r16,r15
ram:000109e4  mov r15,r14
ram:000109e6  zxb r14
ram:000109e8  st.b r14,0x0[r13]
ram:000109ec  LAB_ram_000109ec: jmp [lp]
*/
