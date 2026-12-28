// FUN_ram_0001450a @ ram:0001450a  (34 bytes)

void FUN_ram_0001450a(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_00014466();
  }
  else if (param_1 == 1) {
    FUN_ram_0000fa8c(1);
  }
  return;
}


/* ---- disassembly ----
ram:0001450a  add -0x4,sp
ram:0001450c  st.w lp,0x0[sp]
ram:00014510  mov r6,r10
ram:00014512  cmp 0x1,r10
ram:00014514  bc 0x00014520
ram:00014516  bne 0x00014524
ram:00014518  mov 0x1,r6
ram:0001451a  jarl 0x0000fa8c,lp
ram:0001451e  br 0x00014524
ram:00014520  LAB_ram_00014520: jarl 0x00014466,lp
ram:00014524  LAB_ram_00014524: ld.w 0x0[sp],lp
ram:00014528  add 0x4,sp
ram:0001452a  jmp [lp]
*/
