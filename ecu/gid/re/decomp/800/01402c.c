// FUN_ram_0001402c @ ram:0001402c  (42 bytes)

void FUN_ram_0001402c(void)

{
  if (DAT_ram_01003100 == 6) {
    DAT_ram_01003100 = 0;
    FUN_ram_00013df4();
    FUN_ram_00013dea();
  }
  return;
}


/* ---- disassembly ----
ram:0001402c  add -0x4,sp
ram:0001402e  st.w lp,0x0[sp]
ram:00014032  movhi 0x100,r0,r17
ram:00014036  ld.w 0x3100[r17],r17
ram:0001403a  cmp 0x6,r17
ram:0001403c  bne 0x0001404e
ram:0001403e  movhi 0x100,r0,r1
ram:00014042  st.w r0,0x3100[r1]
ram:00014046  jarl 0x00013df4,lp
ram:0001404a  jarl 0x00013dea,lp
ram:0001404e  LAB_ram_0001404e: ld.w 0x0[sp],lp
ram:00014052  add 0x4,sp
ram:00014054  jmp [lp]
*/
