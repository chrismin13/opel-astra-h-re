// FUN_ram_000148cc @ ram:000148cc  (26 bytes)

void FUN_ram_000148cc(void)

{
  DAT_ram_010459f5 = DAT_ram_010459f5 | 0xf0;
  return;
}


/* ---- disassembly ----
ram:000148cc  zxh r6
ram:000148ce  mov 0x10459e7,r16
ram:000148d4  addi 0xe,r16,r17
ram:000148d8  ld.bu 0x0[r17],r15
ram:000148dc  ori 0xf0,r15,r15
ram:000148e0  st.b r15,0x0[r17]
ram:000148e4  jmp [lp]
*/
