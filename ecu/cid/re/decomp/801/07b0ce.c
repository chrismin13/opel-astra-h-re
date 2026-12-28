// CCounterParkHeater_WasReset @ ram:0007b0ce  (28 bytes)

/* Sender reset seen */

bool CCounterParkHeater_WasReset(void)

{
  return *(int *)(DAT_ram_010b573c + 8) != 0;
}


/* ---- disassembly ----
ram:0007b0ce  movhi 0x10b,r0,r17
ram:0007b0d2  ld.w 0x573c[r17],r17
ram:0007b0d6  ld.w 0x8[r17],r16
ram:0007b0da  cmp r0,r16
ram:0007b0dc  setfne r10
ram:0007b0e0  mov r10,r15
ram:0007b0e2  mov r15,r11
ram:0007b0e4  zxb r11
ram:0007b0e6  mov r11,r10
ram:0007b0e8  jmp [lp]
*/
