// CCounterFuel_WasReset @ ram:0007aa12  (28 bytes)

/* Sender reset seen */

bool CCounterFuel_WasReset(void)

{
  return *(int *)(fuel_counter + 8) != 0;
}


/* ---- disassembly ----
ram:0007aa12  movhi 0x10b,r0,r17
ram:0007aa16  ld.w 0x4e10[r17],r17
ram:0007aa1a  ld.w 0x8[r17],r16
ram:0007aa1e  cmp r0,r16
ram:0007aa20  setfne r10
ram:0007aa24  mov r10,r15
ram:0007aa26  mov r15,r11
ram:0007aa28  zxb r11
ram:0007aa2a  mov r11,r10
ram:0007aa2c  jmp [lp]
*/
