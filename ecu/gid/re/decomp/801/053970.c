// FUN_ram_00053970 @ ram:00053970  (68 bytes)

void FUN_ram_00053970(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce63c;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690f8(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00053970  add -0xc,sp
ram:00053972  st.w lp,0x8[sp]
ram:00053976  st.w r28,0x4[sp]
ram:0005397a  st.w r29,0x0[sp]
ram:0005397e  mov r6,r29
ram:00053980  mov r7,r28
ram:00053982  cmp r0,r29
ram:00053984  be 0x000539a4
ram:00053986  mov 0xce63c,r17
ram:0005398c  st.w r17,0x2c[r29]
ram:00053990  st.w r0,0x78[r29]
ram:00053994  mov 0x0,r7
ram:00053996  jarl 0x000690f8,lp
ram:0005399a  shr 0x1,r28
ram:0005399c  bnc 0x000539a4
ram:0005399e  mov r29,r6
ram:000539a0  jarl 0x000b62e8,lp
ram:000539a4  LAB_ram_000539a4: ld.w 0x4[sp],r28
ram:000539a8  ld.w 0x0[sp],r29
ram:000539ac  ld.w 0x8[sp],lp
ram:000539b0  add 0xc,sp
ram:000539b2  jmp [lp]
*/
