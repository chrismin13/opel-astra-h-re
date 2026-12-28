// FUN_ram_0004f77e @ ram:0004f77e  (62 bytes)

undefined * FUN_ram_0004f77e(void)

{
  if (DAT_ram_0100d97c == 0) {
    DAT_ram_0100d97c = 1;
    FUN_ram_00063718(&DAT_ram_0100911c);
    FUN_ram_000b57d8(&DAT_ram_010003dc);
  }
  return &DAT_ram_0100911c;
}


/* ---- disassembly ----
ram:0004f77e  add -0x4,sp
ram:0004f780  st.w lp,0x0[sp]
ram:0004f784  movhi 0x101,r0,r19
ram:0004f788  ld.w -0x2684[r19],r19
ram:0004f78c  cmp r0,r19
ram:0004f78e  bne 0x0004f7ae
ram:0004f790  mov 0x1,r19
ram:0004f792  movhi 0x101,r0,r1
ram:0004f796  st.w r19,-0x2684[r1]
ram:0004f79a  mov 0x100911c,r6
ram:0004f7a0  jarl 0x00063718,lp
ram:0004f7a4  mov 0x10003dc,r6
ram:0004f7aa  jarl 0x000b57d8,lp
ram:0004f7ae  LAB_ram_0004f7ae: ld.w 0x0[sp],lp
ram:0004f7b2  mov 0x100911c,r10
ram:0004f7b8  add 0x4,sp
ram:0004f7ba  jmp [lp]
*/
