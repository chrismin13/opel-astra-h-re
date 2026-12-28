// FUN_ram_000542c6 @ ram:000542c6  (18 bytes)

void FUN_ram_000542c6(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x5e80) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1,param_2 >> 1);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000542c6  cmp r0,r6
ram:000542c8  be 0x000542d6
ram:000542ca  st.w r0,0x5e80[r6]
ram:000542ce  shr 0x1,r7
ram:000542d0  bnc 0x000542d6
ram:000542d2  jr 0x000b62e8
ram:000542d6  LAB_ram_000542d6: jmp [lp]
*/
