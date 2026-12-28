// nm_event_app @ ram:00013e9c  (10 bytes)

/* Event 2 */

void nm_event_app(void)

{
  DAT_ram_010838e4 = DAT_ram_010838e4 | 2;
  return;
}


/* ---- disassembly ----
ram:00013e9c  movhi 0x108,r0,r1
ram:00013ea0  set1 0x1,0x38e4[r1]
ram:00013ea4  jmp [lp]
*/
