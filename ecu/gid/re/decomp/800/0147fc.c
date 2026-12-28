// FUN_ram_000147fc @ ram:000147fc  (44 bytes)

void FUN_ram_000147fc(void)

{
  DAT_ram_010459f0 = DAT_ram_010459f0 | 0xc0;
  DAT_ram_010459f1 = 0xff;
  return;
}


/* ---- disassembly ----
ram:000147fc  zxh r6
ram:000147fe  mov 0x10459e7,r16
ram:00014804  addi 0x9,r16,r17
ram:00014808  ld.bu 0x0[r17],r15
ram:0001480c  ori 0xc0,r15,r15
ram:00014810  st.b r15,0x0[r17]
ram:00014814  mov 0x10459e7,r13
ram:0001481a  addi 0xa,r13,r14
ram:0001481e  movea 0xff,r0,r12
ram:00014822  st.b r12,0x0[r14]
ram:00014826  jmp [lp]
*/
