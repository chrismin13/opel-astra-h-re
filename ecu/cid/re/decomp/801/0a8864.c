// loader_timer_start @ ram:000a8864  (22 bytes)

/* Timer on */

void loader_timer_start(void)

{
  DAT_ram_fffff554 = DAT_ram_fffff554 & 0xfe | 0x43;
  return;
}


/* ---- disassembly ----
ram:000a8864  clr1 0x0,-0xaac[r0]
ram:000a8868  set1 0x0,-0xaac[r0]
ram:000a886c  movea -0xaac,r0,r17
ram:000a8870  set1 0x6,0x0[r17]
ram:000a8874  set1 0x1,-0xaac[r0]
ram:000a8878  jmp [lp]
*/
