// FUN_ram_0005073e @ ram:0005073e  (86 bytes)

undefined * FUN_ram_0005073e(void)

{
  if (DAT_ram_0102527c == 0) {
    DAT_ram_0102527c = 1;
    FUN_ram_000505f6(&DAT_ram_0100d980);
    FUN_ram_000b4918(&DAT_ram_010003e8);
  }
  if (DAT_ram_010003f4 == (undefined *)0x0) {
    DAT_ram_010003f4 = &DAT_ram_0100d980;
  }
  return DAT_ram_010003f4;
}


/* ---- disassembly ----
ram:0005073e  add -0x4,sp
ram:00050740  st.w lp,0x0[sp]
ram:00050744  movhi 0x102,r0,r19
ram:00050748  ld.w 0x527c[r19],r19
ram:0005074c  cmp r0,r19
ram:0005074e  bne 0x0005076e
ram:00050750  mov 0x1,r19
ram:00050752  movhi 0x102,r0,r1
ram:00050756  st.w r19,0x527c[r1]
ram:0005075a  mov 0x100d980,r6
ram:00050760  jarl 0x000505f6,lp
ram:00050764  mov 0x10003e8,r6
ram:0005076a  jarl 0x000b4918,lp
ram:0005076e  LAB_ram_0005076e: movhi 0x100,r0,r10
ram:00050772  ld.w 0x3f4[r10],r17
ram:00050776  movea 0x3f4,r10,r10
ram:0005077a  cmp r0,r17
ram:0005077c  bne 0x00050788
ram:0005077e  mov 0x100d980,r16
ram:00050784  st.w r16,0x0[r10]
ram:00050788  LAB_ram_00050788: ld.w 0x0[sp],lp
ram:0005078c  ld.w 0x0[r10],r10
ram:00050790  add 0x4,sp
ram:00050792  jmp [lp]
*/
