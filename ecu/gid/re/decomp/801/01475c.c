// FUN_ram_0001475c @ ram:0001475c  (26 bytes)

void FUN_ram_0001475c(void)

{
  DAT_ram_01046318 = DAT_ram_01046318 | 0xfc;
  return;
}


/* ---- disassembly ----
ram:0001475c  zxh r6
ram:0001475e  mov 0x1046313,r16
ram:00014764  addi 0x5,r16,r17
ram:00014768  ld.bu 0x0[r17],r15
ram:0001476c  ori 0xfc,r15,r15
ram:00014770  st.b r15,0x0[r17]
ram:00014774  jmp [lp]
*/
