// FUN_ram_000146fc @ ram:000146fc  (48 bytes)

void FUN_ram_000146fc(void)

{
  DAT_ram_01046316 = DAT_ram_01046316 | 0xf8;
  DAT_ram_01046317 = DAT_ram_01046317 | 0x3f;
  return;
}


/* ---- disassembly ----
ram:000146fc  zxh r6
ram:000146fe  mov 0x1046313,r16
ram:00014704  addi 0x3,r16,r17
ram:00014708  ld.bu 0x0[r17],r15
ram:0001470c  ori 0xf8,r15,r15
ram:00014710  st.b r15,0x0[r17]
ram:00014714  mov 0x1046313,r13
ram:0001471a  addi 0x4,r13,r14
ram:0001471e  ld.bu 0x0[r14],r12
ram:00014722  ori 0x3f,r12,r12
ram:00014726  st.b r12,0x0[r14]
ram:0001472a  jmp [lp]
*/
