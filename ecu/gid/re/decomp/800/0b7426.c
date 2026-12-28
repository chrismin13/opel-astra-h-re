// FUN_ram_000b7426 @ ram:000b7426  (36 bytes)

void FUN_ram_000b7426(void)

{
  (*(code *)*DAT_ram_010454e8)();
  return;
}


/* ---- disassembly ----
ram:000b7426  add -0x4,sp
ram:000b7428  st.w lp,0x0[sp]
ram:000b742c  movhi 0x104,r0,r17
ram:000b7430  ld.w 0x54e8[r17],r17
ram:000b7434  movhi 0xb,r0,lp
ram:000b7438  ld.w 0x0[r17],r17
ram:000b743c  movea 0x7442,lp,lp
ram:000b7440  jmp [r17]
ram:000b7442  ld.w 0x0[sp],lp
ram:000b7446  add 0x4,sp
ram:000b7448  jmp [lp]
*/
