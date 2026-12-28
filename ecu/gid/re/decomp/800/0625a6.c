// FUN_ram_000625a6 @ ram:000625a6  (24 bytes)

void FUN_ram_000625a6(int param_1)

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
ram:000625a6  mov 0x0,r10
ram:000625a8  LAB_ram_000625a8: mov r10,r17
ram:000625aa  shl 0x4,r17
ram:000625ac  add r6,r17
ram:000625ae  st.b r0,0x2a50[r17]
ram:000625b2  add 0x1,r10
ram:000625b4  zxh r10
ram:000625b6  addi -0x28,r10,r0
ram:000625ba  bnc 0x000625a8
ram:000625bc  jmp [lp]
*/
