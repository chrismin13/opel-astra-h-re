// clock_gps_sync_on @ ram:00035ea4  (12 bytes)

/* GPS synchronisation allowed (0x8A bit 6) */

undefined1 clock_gps_sync_on(int param_1)

{
  return *(undefined1 *)(param_1 + 0xe);
}


/* ---- disassembly ----
ram:00035ea4  ld.bu 0xe[r6],r17
ram:00035ea8  mov r17,r11
ram:00035eaa  zxb r11
ram:00035eac  mov r11,r10
ram:00035eae  jmp [lp]
*/
