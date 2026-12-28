// CSetTimePage_IsOpen @ ram:0009a452  (18 bytes)

/* State not 0 */

bool CSetTimePage_IsOpen(int param_1)

{
  return *(int *)(param_1 + 0x8c) != 0;
}


/* ---- disassembly ----
ram:0009a452  ld.w 0x8c[r6],r17
ram:0009a456  cmp r0,r17
ram:0009a458  be 0x0009a45e
ram:0009a45a  mov 0x1,r11
ram:0009a45c  br 0x0009a460
ram:0009a45e  LAB_ram_0009a45e: mov 0x0,r11
ram:0009a460  LAB_ram_0009a460: mov r11,r10
ram:0009a462  jmp [lp]
*/
