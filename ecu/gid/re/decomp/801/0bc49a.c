// FUN_ram_000bc49a @ ram:000bc49a  (48 bytes)

void FUN_ram_000bc49a(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bb8f4((int)DAT_ram_01045e18);
  (**(code **)(iVar1 + 0x24))();
  return;
}


/* ---- disassembly ----
ram:000bc49a  add -0x8,sp
ram:000bc49c  st.w lp,0x4[sp]
ram:000bc4a0  st.w r29,0x0[sp]
ram:000bc4a4  movhi 0x104,r0,r6
ram:000bc4a8  ld.h 0x5e18[r6],r6
ram:000bc4ac  jarl 0x000bb8f4,lp
ram:000bc4b0  ld.w 0x24[r10],r29
ram:000bc4b4  movhi 0xc,r0,lp
ram:000bc4b8  movea -0x3b42,lp,lp
ram:000bc4bc  jmp [r29]
ram:000bc4be  ld.w 0x0[sp],r29
ram:000bc4c2  ld.w 0x4[sp],lp
ram:000bc4c6  add 0x8,sp
ram:000bc4c8  jmp [lp]
*/
