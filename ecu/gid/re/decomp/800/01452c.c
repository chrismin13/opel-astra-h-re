// FUN_ram_0001452c @ ram:0001452c  (34 bytes)

void FUN_ram_0001452c(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_000143fa();
  }
  else if (param_1 == 1) {
    FUN_ram_0000fb5c(1);
  }
  return;
}


/* ---- disassembly ----
ram:0001452c  add -0x4,sp
ram:0001452e  st.w lp,0x0[sp]
ram:00014532  mov r6,r10
ram:00014534  cmp 0x1,r10
ram:00014536  bc 0x00014542
ram:00014538  bne 0x00014546
ram:0001453a  mov 0x1,r6
ram:0001453c  jarl 0x0000fb5c,lp
ram:00014540  br 0x00014546
ram:00014542  LAB_ram_00014542: jarl 0x000143fa,lp
ram:00014546  LAB_ram_00014546: ld.w 0x0[sp],lp
ram:0001454a  add 0x4,sp
ram:0001454c  jmp [lp]
*/
