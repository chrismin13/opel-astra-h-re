// FUN_ram_0006b29a @ ram:0006b29a  (102 bytes)

void FUN_ram_0006b29a(void)

{
  if ((DAT_ram_01029eb8 != '\0') && (DAT_ram_01029ec4 == 0)) {
    DAT_ram_01029eb8 = '\0';
    FUN_ram_0003a3a2(0x8e,0,0);
  }
  if ((DAT_ram_01029eb7 != '\0') && (DAT_ram_01029ec4 == 0)) {
    DAT_ram_01029eb7 = '\0';
    FUN_ram_0003a3a2(0xf2,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0006b29a  add -0x4,sp
ram:0006b29c  st.w lp,0x0[sp]
ram:0006b2a0  movhi 0x103,r0,r17
ram:0006b2a4  ld.bu -0x6148[r17],r17
ram:0006b2a8  cmp r0,r17
ram:0006b2aa  be 0x0006b2cc
ram:0006b2ac  movhi 0x103,r0,r16
ram:0006b2b0  ld.w -0x613c[r16],r16
ram:0006b2b4  cmp r0,r16
ram:0006b2b6  bne 0x0006b2cc
ram:0006b2b8  movhi 0x103,r0,r1
ram:0006b2bc  st.b r0,-0x6148[r1]
ram:0006b2c0  movea 0x8e,r0,r6
ram:0006b2c4  mov 0x0,r7
ram:0006b2c6  mov 0x0,r8
ram:0006b2c8  jarl 0x0003a3a2,lp
ram:0006b2cc  LAB_ram_0006b2cc: movhi 0x103,r0,r15
ram:0006b2d0  ld.bu -0x6149[r15],r15
ram:0006b2d4  cmp r0,r15
ram:0006b2d6  be 0x0006b2f8
ram:0006b2d8  movhi 0x103,r0,r14
ram:0006b2dc  ld.w -0x613c[r14],r14
ram:0006b2e0  cmp r0,r14
ram:0006b2e2  bne 0x0006b2f8
ram:0006b2e4  movhi 0x103,r0,r1
ram:0006b2e8  st.b r0,-0x6149[r1]
ram:0006b2ec  movea 0xf2,r0,r6
ram:0006b2f0  mov 0x0,r7
ram:0006b2f2  mov 0x0,r8
ram:0006b2f4  jarl 0x0003a3a2,lp
ram:0006b2f8  LAB_ram_0006b2f8: ld.w 0x0[sp],lp
ram:0006b2fc  add 0x4,sp
ram:0006b2fe  jmp [lp]
*/
