// FUN_ram_0001489c @ ram:0001489c  (48 bytes)

void FUN_ram_0001489c(void)

{
  DAT_ram_010459f4 = DAT_ram_010459f4 | 0xf0;
  DAT_ram_010459f5 = DAT_ram_010459f5 | 0xf;
  return;
}


/* ---- disassembly ----
ram:0001489c  zxh r6
ram:0001489e  mov 0x10459e7,r16
ram:000148a4  addi 0xd,r16,r17
ram:000148a8  ld.bu 0x0[r17],r15
ram:000148ac  ori 0xf0,r15,r15
ram:000148b0  st.b r15,0x0[r17]
ram:000148b4  mov 0x10459e7,r13
ram:000148ba  addi 0xe,r13,r14
ram:000148be  ld.bu 0x0[r14],r12
ram:000148c2  ori 0xf,r12,r12
ram:000148c6  st.b r12,0x0[r14]
ram:000148ca  jmp [lp]
*/
