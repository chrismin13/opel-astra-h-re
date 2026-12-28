// FUN_ram_000b82e6 @ ram:000b82e6  (36 bytes)

void FUN_ram_000b82e6(void)

{
  (*(code *)*DAT_ram_01045e14)();
  return;
}


/* ---- disassembly ----
ram:000b82e6  add -0x4,sp
ram:000b82e8  st.w lp,0x0[sp]
ram:000b82ec  movhi 0x104,r0,r17
ram:000b82f0  ld.w 0x5e14[r17],r17
ram:000b82f4  movhi 0xc,r0,lp
ram:000b82f8  ld.w 0x0[r17],r17
ram:000b82fc  movea -0x7cfe,lp,lp
ram:000b8300  jmp [r17]
ram:000b8302  ld.w 0x0[sp],lp
ram:000b8306  add 0x4,sp
ram:000b8308  jmp [lp]
*/
