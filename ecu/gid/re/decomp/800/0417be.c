// FUN_ram_000417be @ ram:000417be  (36 bytes)

void FUN_ram_000417be(void)

{
  FUN_ram_0000f9b6(1);
  FUN_ram_0006aadc();
  FUN_ram_0003a638(0x9b,0,0);
  return;
}


/* ---- disassembly ----
ram:000417be  add -0x4,sp
ram:000417c0  st.w lp,0x0[sp]
ram:000417c4  mov 0x1,r6
ram:000417c6  jarl 0x0000f9b6,lp
ram:000417ca  jarl 0x0006aadc,lp
ram:000417ce  movea 0x9b,r0,r6
ram:000417d2  mov 0x0,r7
ram:000417d4  mov 0x0,r8
ram:000417d6  jarl 0x0003a638,lp
ram:000417da  ld.w 0x0[sp],lp
ram:000417de  add 0x4,sp
ram:000417e0  jmp [lp]
*/
