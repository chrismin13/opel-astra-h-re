// FUN_ram_000a193a @ ram:000a193a  (82 bytes)

void FUN_ram_000a193a(void)

{
  FUN_ram_000a03f0(3);
  if ((uint)DAT_ram_0100244f != -(((int)(char)DAT_ram_01045972 << 0x18) >> 0x1f)) {
    FUN_ram_000a03f0(6);
    DAT_ram_0100244f = DAT_ram_01045972 >> 7;
  }
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a193a  add -0x4,sp
ram:000a193c  st.w lp,0x0[sp]
ram:000a1940  mov 0x3,r6
ram:000a1942  jarl 0x000a03f0,lp
ram:000a1946  movhi 0x100,r0,r17
ram:000a194a  ld.bu 0x244f[r17],r17
ram:000a194e  movhi 0x104,r0,r16
ram:000a1952  ld.b 0x5972[r16],r16
ram:000a1956  shl 0x18,r16
ram:000a1958  shr 0x1f,r16
ram:000a195a  cmp r16,r17
ram:000a195c  be 0x000a197c
ram:000a195e  mov 0x6,r6
ram:000a1960  jarl 0x000a03f0,lp
ram:000a1964  movhi 0x104,r0,r15
ram:000a1968  ld.bu 0x5972[r15],r15
ram:000a196c  mov r15,r14
ram:000a196e  shl 0x18,r14
ram:000a1970  shr 0x1f,r14
ram:000a1972  mov r14,r15
ram:000a1974  movhi 0x100,r0,r1
ram:000a1978  st.b r15,0x244f[r1]
ram:000a197c  LAB_ram_000a197c: movea 0x100,r0,r6
ram:000a1980  jarl 0x00009380,lp
ram:000a1984  ld.w 0x0[sp],lp
ram:000a1988  add 0x4,sp
ram:000a198a  jmp [lp]
*/
