// FUN_ram_000ba67c @ ram:000ba67c  (22 bytes)

void FUN_ram_000ba67c(int param_1)

{
  if (DAT_ram_010419e0 == 0) {
    DAT_ram_010419e0 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000ba67c  movhi 0x104,r0,r17
ram:000ba680  ld.w 0x19e0[r17],r17
ram:000ba684  cmp r0,r17
ram:000ba686  bne 0x000ba690
ram:000ba688  movhi 0x104,r0,r1
ram:000ba68c  st.w r6,0x19e0[r1]
ram:000ba690  LAB_ram_000ba690: jmp [lp]
*/
