// CTypewriter_AddControl @ ram:000636b6  (28 bytes)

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
ram:000636b6  ld.bu 0x484[r6],r16
ram:000636ba  addi -0x20,r16,r0
ram:000636be  bc 0x000636d0
ram:000636c0  mov r16,r12
ram:000636c2  shl 0x2,r16
ram:000636c4  add r6,r16
ram:000636c6  st.w r7,0x404[r16]
ram:000636ca  add 0x1,r12
ram:000636cc  st.b r12,0x484[r6]
ram:000636d0  LAB_ram_000636d0: jmp [lp]
*/
