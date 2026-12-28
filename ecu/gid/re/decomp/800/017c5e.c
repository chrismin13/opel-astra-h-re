// FUN_ram_00017c5e @ ram:00017c5e  (48 bytes)

void FUN_ram_00017c5e(void)

{
  DAT_ram_010459a8 = DAT_ram_010459a8 | 3;
  DAT_ram_010459bf = DAT_ram_010459bf | 3;
  return;
}


/* ---- disassembly ----
ram:00017c5e  zxh r6
ram:00017c60  mov 0x104599f,r16
ram:00017c66  addi 0x9,r16,r17
ram:00017c6a  ld.bu 0x0[r17],r15
ram:00017c6e  ori 0x3,r15,r15
ram:00017c72  st.b r15,0x0[r17]
ram:00017c76  mov 0x10459b6,r13
ram:00017c7c  addi 0x9,r13,r14
ram:00017c80  ld.bu 0x0[r14],r12
ram:00017c84  ori 0x3,r12,r12
ram:00017c88  st.b r12,0x0[r14]
ram:00017c8c  jmp [lp]
*/
