// clock_rds_sync_on @ ram:00035eb0  (12 bytes)

/* RDS synchronisation allowed (0x8A bits 4, 5 and 6 all set) */

undefined1 clock_rds_sync_on(int param_1)

{
  return *(undefined1 *)(param_1 + 0xd);
}


/* ---- disassembly ----
ram:00035eb0  ld.bu 0xd[r6],r17
ram:00035eb4  mov r17,r11
ram:00035eb6  zxb r11
ram:00035eb8  mov r11,r10
ram:00035eba  jmp [lp]
*/
