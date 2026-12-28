// FUN_ram_000484fc @ ram:000484fc  (64 bytes)

undefined * FUN_ram_000484fc(void)

{
  if (DAT_ram_01045b60 == 0) {
    DAT_ram_01045b60 = 1;
    FUN_ram_00043706(&DAT_ram_01045b64);
    FUN_ram_000b57d8(&DAT_ram_01000334);
  }
  return &DAT_ram_01045b64;
}


/* ---- disassembly ----
ram:000484fc  add -0x4,sp
ram:000484fe  st.w lp,0x0[sp]
ram:00048502  movhi 0x104,r0,r17
ram:00048506  ld.w 0x5b60[r17],r17
ram:0004850a  cmp r0,r17
ram:0004850c  bne 0x0004852c
ram:0004850e  mov 0x1,r16
ram:00048510  movhi 0x104,r0,r1
ram:00048514  st.w r16,0x5b60[r1]
ram:00048518  mov 0x1045b64,r6
ram:0004851e  jarl 0x00043706,lp
ram:00048522  mov 0x1000334,r6
ram:00048528  jarl 0x000b57d8,lp
ram:0004852c  LAB_ram_0004852c: mov 0x1045b64,r11
ram:00048532  mov r11,r10
ram:00048534  ld.w 0x0[sp],lp
ram:00048538  add 0x4,sp
ram:0004853a  jmp [lp]
*/
