// FUN_ram_00014828 @ ram:00014828  (26 bytes)

void FUN_ram_00014828(void)

{
  DAT_ram_0104631e = DAT_ram_0104631e | 0x7f;
  return;
}


/* ---- disassembly ----
ram:00014828  zxh r6
ram:0001482a  mov 0x1046313,r16
ram:00014830  addi 0xb,r16,r17
ram:00014834  ld.bu 0x0[r17],r15
ram:00014838  ori 0x7f,r15,r15
ram:0001483c  st.b r15,0x0[r17]
ram:00014840  jmp [lp]
*/
