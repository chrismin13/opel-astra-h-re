// CTypewriter_AddControl @ ram:000637d8  (28 bytes)

void CTypewriter_AddControl(int param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x484);
  if (bVar1 < 0x20) {
    *(undefined4 *)((uint)bVar1 * 4 + param_1 + 0x404) = param_2;
    *(byte *)(param_1 + 0x484) = bVar1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000637d8  ld.bu 0x484[r6],r16
ram:000637dc  addi -0x20,r16,r0
ram:000637e0  bc 0x000637f2
ram:000637e2  mov r16,r12
ram:000637e4  shl 0x2,r16
ram:000637e6  add r6,r16
ram:000637e8  st.w r7,0x404[r16]
ram:000637ec  add 0x1,r12
ram:000637ee  st.b r12,0x484[r6]
ram:000637f2  LAB_ram_000637f2: jmp [lp]
*/
