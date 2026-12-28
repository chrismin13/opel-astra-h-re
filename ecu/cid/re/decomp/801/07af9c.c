// CCounterFuel_WasReset @ ram:0007af9c  (28 bytes)

/* Sender reset seen */

bool CCounterFuel_WasReset(void)

{
  return *(int *)(fuel_counter + 8) != 0;
}


/* ---- disassembly ----
ram:0007af9c  movhi 0x10b,r0,r17
ram:0007afa0  ld.w 0x5738[r17],r17
ram:0007afa4  ld.w 0x8[r17],r16
ram:0007afa8  cmp r0,r16
ram:0007afaa  setfne r10
ram:0007afae  mov r10,r15
ram:0007afb0  mov r15,r11
ram:0007afb2  zxb r11
ram:0007afb4  mov r11,r10
ram:0007afb6  jmp [lp]
*/
