// FUN_ram_000149c6 @ ram:000149c6  (26 bytes)

void FUN_ram_000149c6(void)

{
  DAT_ram_01046327 = DAT_ram_01046327 | 0xfe;
  return;
}


/* ---- disassembly ----
ram:000149c6  zxh r6
ram:000149c8  mov 0x1046313,r16
ram:000149ce  addi 0x14,r16,r17
ram:000149d2  ld.bu 0x0[r17],r15
ram:000149d6  ori 0xfe,r15,r15
ram:000149da  st.b r15,0x0[r17]
ram:000149de  jmp [lp]
*/
