// CCounterParkHeater_WasReset @ ram:0007ab44  (28 bytes)

/* Sender reset seen */

bool CCounterParkHeater_WasReset(void)

{
  return *(int *)(DAT_ram_010b4e14 + 8) != 0;
}


/* ---- disassembly ----
ram:0007ab44  movhi 0x10b,r0,r17
ram:0007ab48  ld.w 0x4e14[r17],r17
ram:0007ab4c  ld.w 0x8[r17],r16
ram:0007ab50  cmp r0,r16
ram:0007ab52  setfne r10
ram:0007ab56  mov r10,r15
ram:0007ab58  mov r15,r11
ram:0007ab5a  zxb r11
ram:0007ab5c  mov r11,r10
ram:0007ab5e  jmp [lp]
*/
