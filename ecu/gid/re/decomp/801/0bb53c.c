// FUN_ram_000bb53c @ ram:000bb53c  (22 bytes)

void FUN_ram_000bb53c(int param_1)

{
  if (DAT_ram_01042308 == 0) {
    DAT_ram_01042308 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000bb53c  movhi 0x104,r0,r17
ram:000bb540  ld.w 0x2308[r17],r17
ram:000bb544  cmp r0,r17
ram:000bb546  bne 0x000bb550
ram:000bb548  movhi 0x104,r0,r1
ram:000bb54c  st.w r6,0x2308[r1]
ram:000bb550  LAB_ram_000bb550: jmp [lp]
*/
