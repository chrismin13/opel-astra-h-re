// FUN_ram_000bb5be @ ram:000bb5be  (22 bytes)

void FUN_ram_000bb5be(void)

{
  int iVar1;
  
  do {
    iVar1 = FUN_ram_000bb5b0();
  } while (iVar1 != 0);
  return;
}


/* ---- disassembly ----
ram:000bb5be  add -0x4,sp
ram:000bb5c0  st.w lp,0x0[sp]
ram:000bb5c4  LAB_ram_000bb5c4: jarl 0x000bb5b0,lp
ram:000bb5c8  cmp r0,r10
ram:000bb5ca  bne 0x000bb5c4
ram:000bb5cc  ld.w 0x0[sp],lp
ram:000bb5d0  add 0x4,sp
ram:000bb5d2  jmp [lp]
*/
