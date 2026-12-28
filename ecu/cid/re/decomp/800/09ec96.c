// Gateway_Indicate145 @ ram:0009ec96  (82 bytes)

/* Mark 7; a changed gate bit also marks 1 */

void Gateway_Indicate145(void)

{
  Gateway_MarkFrame(7);
  if ((uint)DAT_ram_0108282e != -(((int)(char)DAT_ram_010d420c << 0x18) >> 0x1f)) {
    Gateway_MarkFrame(1);
    DAT_ram_0108282e = DAT_ram_010d420c >> 7;
  }
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ec96  add -0x4,sp
ram:0009ec98  st.w lp,0x0[sp]
ram:0009ec9c  mov 0x7,r6
ram:0009ec9e  jarl 0x0009d862,lp
ram:0009eca2  movhi 0x108,r0,r17
ram:0009eca6  ld.bu 0x282e[r17],r17
ram:0009ecaa  movhi 0x10d,r0,r16
ram:0009ecae  ld.b 0x420c[r16],r16
ram:0009ecb2  shl 0x18,r16
ram:0009ecb4  shr 0x1f,r16
ram:0009ecb6  cmp r16,r17
ram:0009ecb8  be 0x0009ecd8
ram:0009ecba  mov 0x1,r6
ram:0009ecbc  jarl 0x0009d862,lp
ram:0009ecc0  movhi 0x10d,r0,r15
ram:0009ecc4  ld.bu 0x420c[r15],r15
ram:0009ecc8  mov r15,r14
ram:0009ecca  shl 0x18,r14
ram:0009eccc  shr 0x1f,r14
ram:0009ecce  mov r14,r15
ram:0009ecd0  movhi 0x108,r0,r1
ram:0009ecd4  st.b r15,0x282e[r1]
ram:0009ecd8  LAB_ram_0009ecd8: movea 0x100,r0,r6
ram:0009ecdc  jarl 0x00009428,lp
ram:0009ece0  ld.w 0x0[sp],lp
ram:0009ece4  add 0x4,sp
ram:0009ece6  jmp [lp]
*/
