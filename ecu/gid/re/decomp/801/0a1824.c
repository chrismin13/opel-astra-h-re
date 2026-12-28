// FUN_ram_000a1824 @ ram:000a1824  (82 bytes)

void FUN_ram_000a1824(void)

{
  FUN_ram_000a03f0(7);
  if ((uint)DAT_ram_0100244e != -(((int)(char)DAT_ram_01045968 << 0x18) >> 0x1f)) {
    FUN_ram_000a03f0(1);
    DAT_ram_0100244e = DAT_ram_01045968 >> 7;
  }
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a1824  add -0x4,sp
ram:000a1826  st.w lp,0x0[sp]
ram:000a182a  mov 0x7,r6
ram:000a182c  jarl 0x000a03f0,lp
ram:000a1830  movhi 0x100,r0,r17
ram:000a1834  ld.bu 0x244e[r17],r17
ram:000a1838  movhi 0x104,r0,r16
ram:000a183c  ld.b 0x5968[r16],r16
ram:000a1840  shl 0x18,r16
ram:000a1842  shr 0x1f,r16
ram:000a1844  cmp r16,r17
ram:000a1846  be 0x000a1866
ram:000a1848  mov 0x1,r6
ram:000a184a  jarl 0x000a03f0,lp
ram:000a184e  movhi 0x104,r0,r15
ram:000a1852  ld.bu 0x5968[r15],r15
ram:000a1856  mov r15,r14
ram:000a1858  shl 0x18,r14
ram:000a185a  shr 0x1f,r14
ram:000a185c  mov r14,r15
ram:000a185e  movhi 0x100,r0,r1
ram:000a1862  st.b r15,0x244e[r1]
ram:000a1866  LAB_ram_000a1866: movea 0x100,r0,r6
ram:000a186a  jarl 0x00009380,lp
ram:000a186e  ld.w 0x0[sp],lp
ram:000a1872  add 0x4,sp
ram:000a1874  jmp [lp]
*/
