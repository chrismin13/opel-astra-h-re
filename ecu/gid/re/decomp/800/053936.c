// FUN_ram_00053936 @ ram:00053936  (68 bytes)

void FUN_ram_00053936(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cd618;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690be(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00053936  add -0xc,sp
ram:00053938  st.w lp,0x8[sp]
ram:0005393c  st.w r28,0x4[sp]
ram:00053940  st.w r29,0x0[sp]
ram:00053944  mov r6,r29
ram:00053946  mov r7,r28
ram:00053948  cmp r0,r29
ram:0005394a  be 0x0005396a
ram:0005394c  mov 0xcd618,r17
ram:00053952  st.w r17,0x2c[r29]
ram:00053956  st.w r0,0x78[r29]
ram:0005395a  mov 0x0,r7
ram:0005395c  jarl 0x000690be,lp
ram:00053960  shr 0x1,r28
ram:00053962  bnc 0x0005396a
ram:00053964  mov r29,r6
ram:00053966  jarl 0x000b5428,lp
ram:0005396a  LAB_ram_0005396a: ld.w 0x4[sp],r28
ram:0005396e  ld.w 0x0[sp],r29
ram:00053972  ld.w 0x8[sp],lp
ram:00053976  add 0xc,sp
ram:00053978  jmp [lp]
*/
