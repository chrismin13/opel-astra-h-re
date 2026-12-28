// FUN_ram_000241e0 @ ram:000241e0  (56 bytes)

void FUN_ram_000241e0(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_0002ea64(DAT_ram_01045738,8);
    log_printf("ApplNodeCanWakeUp called from ApplNwmWakeup\n");
    FUN_ram_0001450a(0);
  }
  else {
    FUN_ram_0001450a(1);
  }
  return;
}


/* ---- disassembly ----
ram:000241e0  add -0x4,sp
ram:000241e2  st.w lp,0x0[sp]
ram:000241e6  cmp r0,r6
ram:000241e8  bne 0x0002420a
ram:000241ea  movhi 0x104,r0,r6
ram:000241ee  ld.w 0x5738[r6],r6
ram:000241f2  mov 0x8,r7
ram:000241f4  jarl 0x0002ea64,lp
ram:000241f8  mov 0xc3148,r6
ram:000241fe  jarl 0x0002eac0,lp
ram:00024202  mov 0x0,r6
ram:00024204  jarl 0x0001450a,lp
ram:00024208  br 0x00024210
ram:0002420a  LAB_ram_0002420a: mov 0x1,r6
ram:0002420c  jarl 0x0001450a,lp
ram:00024210  LAB_ram_00024210: ld.w 0x0[sp],lp
ram:00024214  add 0x4,sp
ram:00024216  jmp [lp]
*/
