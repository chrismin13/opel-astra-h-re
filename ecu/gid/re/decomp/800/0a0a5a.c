// FUN_ram_000a0a5a @ ram:000a0a5a  (82 bytes)

void FUN_ram_000a0a5a(void)

{
  FUN_ram_0009f626(7);
  if ((uint)DAT_ram_0100244a != -(((int)(char)DAT_ram_01045040 << 0x18) >> 0x1f)) {
    FUN_ram_0009f626(1);
    DAT_ram_0100244a = DAT_ram_01045040 >> 7;
  }
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0a5a  add -0x4,sp
ram:000a0a5c  st.w lp,0x0[sp]
ram:000a0a60  mov 0x7,r6
ram:000a0a62  jarl 0x0009f626,lp
ram:000a0a66  movhi 0x100,r0,r17
ram:000a0a6a  ld.bu 0x244a[r17],r17
ram:000a0a6e  movhi 0x104,r0,r16
ram:000a0a72  ld.b 0x5040[r16],r16
ram:000a0a76  shl 0x18,r16
ram:000a0a78  shr 0x1f,r16
ram:000a0a7a  cmp r16,r17
ram:000a0a7c  be 0x000a0a9c
ram:000a0a7e  mov 0x1,r6
ram:000a0a80  jarl 0x0009f626,lp
ram:000a0a84  movhi 0x104,r0,r15
ram:000a0a88  ld.bu 0x5040[r15],r15
ram:000a0a8c  mov r15,r14
ram:000a0a8e  shl 0x18,r14
ram:000a0a90  shr 0x1f,r14
ram:000a0a92  mov r14,r15
ram:000a0a94  movhi 0x100,r0,r1
ram:000a0a98  st.b r15,0x244a[r1]
ram:000a0a9c  LAB_ram_000a0a9c: movea 0x100,r0,r6
ram:000a0aa0  jarl 0x00009380,lp
ram:000a0aa4  ld.w 0x0[sp],lp
ram:000a0aa8  add 0x4,sp
ram:000a0aaa  jmp [lp]
*/
