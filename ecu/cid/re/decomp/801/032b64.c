// ClockDate_IsSynced @ ram:00032b64  (12 bytes)

/* Byte +0xC: clock is synchronised by RDS (clock symbol) */

undefined1 ClockDate_IsSynced(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}


/* ---- disassembly ----
ram:00032b64  ld.bu 0xc[r6],r17
ram:00032b68  mov r17,r11
ram:00032b6a  zxb r11
ram:00032b6c  mov r11,r10
ram:00032b6e  jmp [lp]
*/
