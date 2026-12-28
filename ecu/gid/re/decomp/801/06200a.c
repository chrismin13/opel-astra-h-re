// FUN_ram_0006200a @ ram:0006200a  (22 bytes)

void FUN_ram_0006200a(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1,param_2 >> 1);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006200a  cmp r0,r6
ram:0006200c  be 0x0006201e
ram:0006200e  st.w r0,0x0[r6]
ram:00062012  st.w r0,0x4[r6]
ram:00062016  shr 0x1,r7
ram:00062018  bnc 0x0006201e
ram:0006201a  jr 0x000b62e8
ram:0006201e  LAB_ram_0006201e: jmp [lp]
*/
