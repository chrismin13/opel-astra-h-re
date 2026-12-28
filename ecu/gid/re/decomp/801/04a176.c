// FUN_ram_0004a176 @ ram:0004a176  (64 bytes)

undefined * FUN_ram_0004a176(void)

{
  if (DAT_ram_01045b60 == 0) {
    DAT_ram_01045b60 = 1;
    FUN_ram_00043706(&DAT_ram_01045b64);
    FUN_ram_000b57d8(&DAT_ram_0100034c);
  }
  return &DAT_ram_01045b64;
}


/* ---- disassembly ----
ram:0004a176  add -0x4,sp
ram:0004a178  st.w lp,0x0[sp]
ram:0004a17c  movhi 0x104,r0,r17
ram:0004a180  ld.w 0x5b60[r17],r17
ram:0004a184  cmp r0,r17
ram:0004a186  bne 0x0004a1a6
ram:0004a188  mov 0x1,r16
ram:0004a18a  movhi 0x104,r0,r1
ram:0004a18e  st.w r16,0x5b60[r1]
ram:0004a192  mov 0x1045b64,r6
ram:0004a198  jarl 0x00043706,lp
ram:0004a19c  mov 0x100034c,r6
ram:0004a1a2  jarl 0x000b57d8,lp
ram:0004a1a6  LAB_ram_0004a1a6: mov 0x1045b64,r11
ram:0004a1ac  mov r11,r10
ram:0004a1ae  ld.w 0x0[sp],lp
ram:0004a1b2  add 0x4,sp
ram:0004a1b4  jmp [lp]
*/
