// FUN_ram_000870ac @ ram:000870ac  (34 bytes)

void FUN_ram_000870ac(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000870ac  add -0x4,sp
ram:000870ae  st.w lp,0x0[sp]
ram:000870b2  mov r6,r10
ram:000870b4  cmp r0,r10
ram:000870b6  be 0x000870c6
ram:000870b8  andi 0x1,r7,r17
ram:000870bc  cmp r0,r17
ram:000870be  be 0x000870c6
ram:000870c0  mov r10,r6
ram:000870c2  jarl 0x000b62e8,lp
ram:000870c6  LAB_ram_000870c6: ld.w 0x0[sp],lp
ram:000870ca  add 0x4,sp
ram:000870cc  jmp [lp]
*/
