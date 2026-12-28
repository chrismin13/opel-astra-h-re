// FUN_ram_00014900 @ ram:00014900  (48 bytes)

void FUN_ram_00014900(void)

{
  DAT_ram_010459f6 = DAT_ram_010459f6 | 0xf0;
  DAT_ram_010459f7 = DAT_ram_010459f7 | 0xf;
  return;
}


/* ---- disassembly ----
ram:00014900  zxh r6
ram:00014902  mov 0x10459e7,r16
ram:00014908  addi 0xf,r16,r17
ram:0001490c  ld.bu 0x0[r17],r15
ram:00014910  ori 0xf0,r15,r15
ram:00014914  st.b r15,0x0[r17]
ram:00014918  mov 0x10459e7,r13
ram:0001491e  addi 0x10,r13,r14
ram:00014922  ld.bu 0x0[r14],r12
ram:00014926  ori 0xf,r12,r12
ram:0001492a  st.b r12,0x0[r14]
ram:0001492e  jmp [lp]
*/
