// FUN_ram_000684f4 @ ram:000684f4  (40 bytes)

void FUN_ram_000684f4(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_000684b8();
  if (iVar1 != 0) {
    DAT_ram_0100047c = 1;
    DAT_ram_0100047d = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000684f4  add -0x4,sp
ram:000684f6  st.w lp,0x0[sp]
ram:000684fa  jarl 0x000684b8,lp
ram:000684fe  cmp r0,r10
ram:00068500  be 0x00068514
ram:00068502  mov 0x1,r17
ram:00068504  movhi 0x100,r0,r1
ram:00068508  st.b r17,0x47c[r1]
ram:0006850c  movhi 0x100,r0,r1
ram:00068510  st.b r17,0x47d[r1]
ram:00068514  LAB_ram_00068514: ld.w 0x0[sp],lp
ram:00068518  add 0x4,sp
ram:0006851a  jmp [lp]
*/
