// FUN_ram_00014776 @ ram:00014776  (44 bytes)

void FUN_ram_00014776(void)

{
  DAT_ram_010459ed = 0xff;
  DAT_ram_010459ee = DAT_ram_010459ee | 0x7f;
  return;
}


/* ---- disassembly ----
ram:00014776  zxh r6
ram:00014778  mov 0x10459e7,r16
ram:0001477e  addi 0x6,r16,r17
ram:00014782  movea 0xff,r0,r15
ram:00014786  st.b r15,0x0[r17]
ram:0001478a  mov 0x10459e7,r13
ram:00014790  addi 0x7,r13,r14
ram:00014794  ld.bu 0x0[r14],r12
ram:00014798  ori 0x7f,r12,r12
ram:0001479c  st.b r12,0x0[r14]
ram:000147a0  jmp [lp]
*/
