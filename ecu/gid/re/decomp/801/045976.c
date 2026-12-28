// FUN_ram_00045976 @ ram:00045976  (48 bytes)

void FUN_ram_00045976(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000cca04;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00045976  add -0x4,sp
ram:00045978  st.w lp,0x0[sp]
ram:0004597c  mov r6,r10
ram:0004597e  cmp r0,r10
ram:00045980  be 0x0004599e
ram:00045982  mov 0xcca04,r17
ram:00045988  st.w r17,0x0[r10]
ram:0004598c  st.w r0,0x8[r10]
ram:00045990  andi 0x1,r7,r16
ram:00045994  cmp r0,r16
ram:00045996  be 0x0004599e
ram:00045998  mov r10,r6
ram:0004599a  jarl 0x000b62e8,lp
ram:0004599e  LAB_ram_0004599e: ld.w 0x0[sp],lp
ram:000459a2  add 0x4,sp
ram:000459a4  jmp [lp]
*/
