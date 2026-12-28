// FUN_ram_000690f8 @ ram:000690f8  (62 bytes)

void FUN_ram_000690f8(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d33a0;
    FUN_ram_00068d60();
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000690f8  add -0xc,sp
ram:000690fa  st.w lp,0x8[sp]
ram:000690fe  st.w r28,0x4[sp]
ram:00069102  st.w r29,0x0[sp]
ram:00069106  mov r6,r29
ram:00069108  mov r7,r28
ram:0006910a  cmp r0,r29
ram:0006910c  be 0x00069126
ram:0006910e  mov 0xd33a0,r17
ram:00069114  st.w r17,0x2c[r29]
ram:00069118  jarl 0x00068d60,lp
ram:0006911c  shr 0x1,r28
ram:0006911e  bnc 0x00069126
ram:00069120  mov r29,r6
ram:00069122  jarl 0x000b62e8,lp
ram:00069126  LAB_ram_00069126: ld.w 0x4[sp],r28
ram:0006912a  ld.w 0x0[sp],r29
ram:0006912e  ld.w 0x8[sp],lp
ram:00069132  add 0xc,sp
ram:00069134  jmp [lp]
*/
