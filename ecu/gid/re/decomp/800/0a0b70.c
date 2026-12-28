// FUN_ram_000a0b70 @ ram:000a0b70  (82 bytes)

void FUN_ram_000a0b70(void)

{
  FUN_ram_0009f626(3);
  if ((uint)DAT_ram_0100244b != -(((int)(char)DAT_ram_0104504a << 0x18) >> 0x1f)) {
    FUN_ram_0009f626(6);
    DAT_ram_0100244b = DAT_ram_0104504a >> 7;
  }
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a0b70  add -0x4,sp
ram:000a0b72  st.w lp,0x0[sp]
ram:000a0b76  mov 0x3,r6
ram:000a0b78  jarl 0x0009f626,lp
ram:000a0b7c  movhi 0x100,r0,r17
ram:000a0b80  ld.bu 0x244b[r17],r17
ram:000a0b84  movhi 0x104,r0,r16
ram:000a0b88  ld.b 0x504a[r16],r16
ram:000a0b8c  shl 0x18,r16
ram:000a0b8e  shr 0x1f,r16
ram:000a0b90  cmp r16,r17
ram:000a0b92  be 0x000a0bb2
ram:000a0b94  mov 0x6,r6
ram:000a0b96  jarl 0x0009f626,lp
ram:000a0b9a  movhi 0x104,r0,r15
ram:000a0b9e  ld.bu 0x504a[r15],r15
ram:000a0ba2  mov r15,r14
ram:000a0ba4  shl 0x18,r14
ram:000a0ba6  shr 0x1f,r14
ram:000a0ba8  mov r14,r15
ram:000a0baa  movhi 0x100,r0,r1
ram:000a0bae  st.b r15,0x244b[r1]
ram:000a0bb2  LAB_ram_000a0bb2: movea 0x100,r0,r6
ram:000a0bb6  jarl 0x00009380,lp
ram:000a0bba  ld.w 0x0[sp],lp
ram:000a0bbe  add 0x4,sp
ram:000a0bc0  jmp [lp]
*/
