// FUN_ram_0001486c @ ram:0001486c  (48 bytes)

void FUN_ram_0001486c(void)

{
  DAT_ram_010459f3 = DAT_ram_010459f3 | 0xf8;
  DAT_ram_010459f4 = DAT_ram_010459f4 | 0xf;
  return;
}


/* ---- disassembly ----
ram:0001486c  zxh r6
ram:0001486e  mov 0x10459e7,r16
ram:00014874  addi 0xc,r16,r17
ram:00014878  ld.bu 0x0[r17],r15
ram:0001487c  ori 0xf8,r15,r15
ram:00014880  st.b r15,0x0[r17]
ram:00014884  mov 0x10459e7,r13
ram:0001488a  addi 0xd,r13,r14
ram:0001488e  ld.bu 0x0[r14],r12
ram:00014892  ori 0xf,r12,r12
ram:00014896  st.b r12,0x0[r14]
ram:0001489a  jmp [lp]
*/
