// FUN_ram_000ac3b6 @ ram:000ac3b6  (14 bytes)

void FUN_ram_000ac3b6(void)

{
  __enable_irq();
  DAT_ram_0104635e = 0;
  return;
}


/* ---- disassembly ----
ram:000ac3b6  ei
ram:000ac3ba  movhi 0x104,r0,r1
ram:000ac3be  st.b r0,0x635e[r1]
ram:000ac3c2  jmp [lp]
*/
