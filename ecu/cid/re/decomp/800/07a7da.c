// CCounterDistance_WasReset @ ram:0007a7da  (28 bytes)

/* Sender reset seen */

bool CCounterDistance_WasReset(void)

{
  return *(int *)(distance_counter + 8) != 0;
}


/* ---- disassembly ----
ram:0007a7da  movhi 0x10b,r0,r17
ram:0007a7de  ld.w 0x4e0c[r17],r17
ram:0007a7e2  ld.w 0x8[r17],r16
ram:0007a7e6  cmp r0,r16
ram:0007a7e8  setfne r10
ram:0007a7ec  mov r10,r15
ram:0007a7ee  mov r15,r11
ram:0007a7f0  zxb r11
ram:0007a7f2  mov r11,r10
ram:0007a7f4  jmp [lp]
*/
