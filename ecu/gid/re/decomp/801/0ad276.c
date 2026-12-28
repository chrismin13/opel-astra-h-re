// FUN_ram_000ad276 @ ram:000ad276  (14 bytes)

void FUN_ram_000ad276(void)

{
  __enable_irq();
  DAT_ram_01046c86 = 0;
  return;
}


/* ---- disassembly ----
ram:000ad276  ei
ram:000ad27a  movhi 0x104,r0,r1
ram:000ad27e  st.b r0,0x6c86[r1]
ram:000ad282  jmp [lp]
*/
