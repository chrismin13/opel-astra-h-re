// nm_event_bus @ ram:00013e92  (10 bytes)

/* Event 1 */

void nm_event_bus(void)

{
  DAT_ram_010838e4 = DAT_ram_010838e4 | 1;
  return;
}


/* ---- disassembly ----
ram:00013e92  movhi 0x108,r0,r1
ram:00013e96  set1 0x0,0x38e4[r1]
ram:00013e9a  jmp [lp]
*/
