// FUN_ram_00050760 @ ram:00050760  (86 bytes)

undefined * FUN_ram_00050760(void)

{
  if (DAT_ram_01025280 == 0) {
    DAT_ram_01025280 = 1;
    FUN_ram_00050618(&DAT_ram_0100d984);
    FUN_ram_000b57d8(&DAT_ram_010003ec);
  }
  if (DAT_ram_010003f8 == (undefined *)0x0) {
    DAT_ram_010003f8 = &DAT_ram_0100d984;
  }
  return DAT_ram_010003f8;
}


/* ---- disassembly ----
ram:00050760  add -0x4,sp
ram:00050762  st.w lp,0x0[sp]
ram:00050766  movhi 0x102,r0,r19
ram:0005076a  ld.w 0x5280[r19],r19
ram:0005076e  cmp r0,r19
ram:00050770  bne 0x00050790
ram:00050772  mov 0x1,r19
ram:00050774  movhi 0x102,r0,r1
ram:00050778  st.w r19,0x5280[r1]
ram:0005077c  mov 0x100d984,r6
ram:00050782  jarl 0x00050618,lp
ram:00050786  mov 0x10003ec,r6
ram:0005078c  jarl 0x000b57d8,lp
ram:00050790  LAB_ram_00050790: movhi 0x100,r0,r10
ram:00050794  ld.w 0x3f8[r10],r17
ram:00050798  movea 0x3f8,r10,r10
ram:0005079c  cmp r0,r17
ram:0005079e  bne 0x000507aa
ram:000507a0  mov 0x100d984,r16
ram:000507a6  st.w r16,0x0[r10]
ram:000507aa  LAB_ram_000507aa: ld.w 0x0[sp],lp
ram:000507ae  ld.w 0x0[r10],r10
ram:000507b2  add 0x4,sp
ram:000507b4  jmp [lp]
*/
