// FUN_ram_000b8388 @ ram:000b8388  (36 bytes)

void FUN_ram_000b8388(void)

{
  (**(code **)(DAT_ram_01045e14 + 4))();
  return;
}


/* ---- disassembly ----
ram:000b8388  add -0x4,sp
ram:000b838a  st.w lp,0x0[sp]
ram:000b838e  movhi 0x104,r0,r17
ram:000b8392  ld.w 0x5e14[r17],r17
ram:000b8396  movhi 0xc,r0,lp
ram:000b839a  ld.w 0x4[r17],r17
ram:000b839e  movea -0x7c5c,lp,lp
ram:000b83a2  jmp [r17]
ram:000b83a4  ld.w 0x0[sp],lp
ram:000b83a8  add 0x4,sp
ram:000b83aa  jmp [lp]
*/
