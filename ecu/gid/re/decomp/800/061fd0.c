// FUN_ram_00061fd0 @ ram:00061fd0  (22 bytes)

void FUN_ram_00061fd0(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1,param_2 >> 1);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00061fd0  cmp r0,r6
ram:00061fd2  be 0x00061fe4
ram:00061fd4  st.w r0,0x0[r6]
ram:00061fd8  st.w r0,0x4[r6]
ram:00061fdc  shr 0x1,r7
ram:00061fde  bnc 0x00061fe4
ram:00061fe0  jr 0x000b5428
ram:00061fe4  LAB_ram_00061fe4: jmp [lp]
*/
