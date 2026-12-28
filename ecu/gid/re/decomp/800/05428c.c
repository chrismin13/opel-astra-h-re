// FUN_ram_0005428c @ ram:0005428c  (18 bytes)

void FUN_ram_0005428c(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x5e80) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1,param_2 >> 1);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005428c  cmp r0,r6
ram:0005428e  be 0x0005429c
ram:00054290  st.w r0,0x5e80[r6]
ram:00054294  shr 0x1,r7
ram:00054296  bnc 0x0005429c
ram:00054298  jr 0x000b5428
ram:0005429c  LAB_ram_0005429c: jmp [lp]
*/
