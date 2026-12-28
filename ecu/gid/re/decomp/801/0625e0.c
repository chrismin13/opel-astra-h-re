// FUN_ram_000625e0 @ ram:000625e0  (24 bytes)

void FUN_ram_000625e0(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined1 *)(uVar1 * 0x10 + param_1 + 0x2a50) = 0;
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x28);
  return;
}


/* ---- disassembly ----
ram:000625e0  mov 0x0,r10
ram:000625e2  LAB_ram_000625e2: mov r10,r17
ram:000625e4  shl 0x4,r17
ram:000625e6  add r6,r17
ram:000625e8  st.b r0,0x2a50[r17]
ram:000625ec  add 0x1,r10
ram:000625ee  zxh r10
ram:000625f0  addi -0x28,r10,r0
ram:000625f4  bnc 0x000625e2
ram:000625f6  jmp [lp]
*/
