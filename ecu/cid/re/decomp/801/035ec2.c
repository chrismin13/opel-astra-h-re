// clock_rds_sync_on @ ram:00035ec2  (12 bytes)

/* RDS synchronisation allowed (0x8A bits 4, 5 and 6 all set) */

undefined1 clock_rds_sync_on(int param_1)

{
  return *(undefined1 *)(param_1 + 0xd);
}


/* ---- disassembly ----
ram:00035ec2  ld.bu 0xd[r6],r17
ram:00035ec6  mov r17,r11
ram:00035ec8  zxb r11
ram:00035eca  mov r11,r10
ram:00035ecc  jmp [lp]
*/
