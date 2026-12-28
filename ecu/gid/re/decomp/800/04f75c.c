// FUN_ram_0004f75c @ ram:0004f75c  (62 bytes)

undefined * FUN_ram_0004f75c(void)

{
  if (DAT_ram_0100d978 == 0) {
    DAT_ram_0100d978 = 1;
    FUN_ram_000636de(&DAT_ram_01009118);
    FUN_ram_000b4918(&DAT_ram_010003d8);
  }
  return &DAT_ram_01009118;
}


/* ---- disassembly ----
ram:0004f75c  add -0x4,sp
ram:0004f75e  st.w lp,0x0[sp]
ram:0004f762  movhi 0x101,r0,r19
ram:0004f766  ld.w -0x2688[r19],r19
ram:0004f76a  cmp r0,r19
ram:0004f76c  bne 0x0004f78c
ram:0004f76e  mov 0x1,r19
ram:0004f770  movhi 0x101,r0,r1
ram:0004f774  st.w r19,-0x2688[r1]
ram:0004f778  mov 0x1009118,r6
ram:0004f77e  jarl 0x000636de,lp
ram:0004f782  mov 0x10003d8,r6
ram:0004f788  jarl 0x000b4918,lp
ram:0004f78c  LAB_ram_0004f78c: ld.w 0x0[sp],lp
ram:0004f790  mov 0x1009118,r10
ram:0004f796  add 0x4,sp
ram:0004f798  jmp [lp]
*/
