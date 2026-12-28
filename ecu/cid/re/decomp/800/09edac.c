// Gateway_Indicate11a @ ram:0009edac  (82 bytes)

/* Mark 3; a changed gate bit also marks 6; inferred: read in the code, not tried in the emulator */

void Gateway_Indicate11a(void)

{
  Gateway_MarkFrame(3);
  if ((uint)DAT_ram_0108282f != -(((int)(char)DAT_ram_010d4216 << 0x18) >> 0x1f)) {
    Gateway_MarkFrame(6);
    DAT_ram_0108282f = DAT_ram_010d4216 >> 7;
  }
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009edac  add -0x4,sp
ram:0009edae  st.w lp,0x0[sp]
ram:0009edb2  mov 0x3,r6
ram:0009edb4  jarl 0x0009d862,lp
ram:0009edb8  movhi 0x108,r0,r17
ram:0009edbc  ld.bu 0x282f[r17],r17
ram:0009edc0  movhi 0x10d,r0,r16
ram:0009edc4  ld.b 0x4216[r16],r16
ram:0009edc8  shl 0x18,r16
ram:0009edca  shr 0x1f,r16
ram:0009edcc  cmp r16,r17
ram:0009edce  be 0x0009edee
ram:0009edd0  mov 0x6,r6
ram:0009edd2  jarl 0x0009d862,lp
ram:0009edd6  movhi 0x10d,r0,r15
ram:0009edda  ld.bu 0x4216[r15],r15
ram:0009edde  mov r15,r14
ram:0009ede0  shl 0x18,r14
ram:0009ede2  shr 0x1f,r14
ram:0009ede4  mov r14,r15
ram:0009ede6  movhi 0x108,r0,r1
ram:0009edea  st.b r15,0x282f[r1]
ram:0009edee  LAB_ram_0009edee: movea 0x100,r0,r6
ram:0009edf2  jarl 0x00009428,lp
ram:0009edf6  ld.w 0x0[sp],lp
ram:0009edfa  add 0x4,sp
ram:0009edfc  jmp [lp]
*/
