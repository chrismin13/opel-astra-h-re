// FUN_ram_0001472c @ ram:0001472c  (48 bytes)

void FUN_ram_0001472c(void)

{
  DAT_ram_010459eb = DAT_ram_010459eb | 0xc0;
  DAT_ram_010459ec = DAT_ram_010459ec | 3;
  return;
}


/* ---- disassembly ----
ram:0001472c  zxh r6
ram:0001472e  mov 0x10459e7,r16
ram:00014734  addi 0x4,r16,r17
ram:00014738  ld.bu 0x0[r17],r15
ram:0001473c  ori 0xc0,r15,r15
ram:00014740  st.b r15,0x0[r17]
ram:00014744  mov 0x10459e7,r13
ram:0001474a  addi 0x5,r13,r14
ram:0001474e  ld.bu 0x0[r14],r12
ram:00014752  ori 0x3,r12,r12
ram:00014756  st.b r12,0x0[r14]
ram:0001475a  jmp [lp]
*/
