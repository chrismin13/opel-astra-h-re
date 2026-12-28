// CSetTimePage_IsOpen @ ram:000995a0  (18 bytes)

/* State not 0 */

bool CSetTimePage_IsOpen(int param_1)

{
  return *(int *)(param_1 + 0x8c) != 0;
}


/* ---- disassembly ----
ram:000995a0  ld.w 0x8c[r6],r17
ram:000995a4  cmp r0,r17
ram:000995a6  be 0x000995ac
ram:000995a8  mov 0x1,r11
ram:000995aa  br 0x000995ae
ram:000995ac  LAB_ram_000995ac: mov 0x0,r11
ram:000995ae  LAB_ram_000995ae: mov r11,r10
ram:000995b0  jmp [lp]
*/
