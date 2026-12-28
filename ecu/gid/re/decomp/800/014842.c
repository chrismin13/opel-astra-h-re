// FUN_ram_00014842 @ ram:00014842  (42 bytes)

void FUN_ram_00014842(void)

{
  DAT_ram_010459f2 = DAT_ram_010459f2 | 0x80;
  DAT_ram_010459f3 = DAT_ram_010459f3 | 7;
  return;
}


/* ---- disassembly ----
ram:00014842  zxh r6
ram:00014844  mov 0x10459e7,r16
ram:0001484a  addi 0xb,r16,r17
ram:0001484e  mov r17,r15
ram:00014850  set1 0x7,0x0[r15]
ram:00014854  mov 0x10459e7,r13
ram:0001485a  addi 0xc,r13,r14
ram:0001485e  ld.bu 0x0[r14],r12
ram:00014862  ori 0x7,r12,r12
ram:00014866  st.b r12,0x0[r14]
ram:0001486a  jmp [lp]
*/
