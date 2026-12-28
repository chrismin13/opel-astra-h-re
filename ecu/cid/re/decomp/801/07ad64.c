// CCounterDistance_WasReset @ ram:0007ad64  (28 bytes)

/* Sender reset seen */

bool CCounterDistance_WasReset(void)

{
  return *(int *)(distance_counter + 8) != 0;
}


/* ---- disassembly ----
ram:0007ad64  movhi 0x10b,r0,r17
ram:0007ad68  ld.w 0x5734[r17],r17
ram:0007ad6c  ld.w 0x8[r17],r16
ram:0007ad70  cmp r0,r16
ram:0007ad72  setfne r10
ram:0007ad76  mov r10,r15
ram:0007ad78  mov r15,r11
ram:0007ad7a  zxb r11
ram:0007ad7c  mov r11,r10
ram:0007ad7e  jmp [lp]
*/
