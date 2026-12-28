// FUN_ram_000bcbb6 @ ram:000bcbb6  (66 bytes)

void FUN_ram_000bcbb6(void)

{
  FUN_ram_000bcb30();
  return;
}


/* ---- disassembly ----
ram:000bcbb6  addi -0x24,sp,sp
ram:000bcbba  st.w lp,0x10[sp]
ram:000bcbbe  st.w r28,0xc[sp]
ram:000bcbc2  addi 0xc,sp,r28
ram:000bcbc6  movea 0x14,sp,r11
ram:000bcbca  st.w r9,0x20[sp]
ram:000bcbce  movea 0x20,sp,r12
ram:000bcbd2  st.w r12,0x4[sp]
ram:000bcbd6  ld.w 0x4[sp],r9
ram:000bcbda  andi 0x7,r11,r11
ram:000bcbde  st.w r11,0x8[sp]
ram:000bcbe2  st.w r11,0x0[sp]
ram:000bcbe6  jarl 0x000bcb30,lp
ram:000bcbea  ld.w 0x10[sp],lp
ram:000bcbee  ld.w 0xc[sp],r28
ram:000bcbf2  addi 0x24,sp,sp
ram:000bcbf6  jmp [lp]
*/
