// FUN_ram_00059aba @ ram:00059aba  (54 bytes)

void FUN_ram_00059aba(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00059aba  add -0xc,sp
ram:00059abc  st.w lp,0x8[sp]
ram:00059ac0  st.w r28,0x4[sp]
ram:00059ac4  st.w r29,0x0[sp]
ram:00059ac8  mov r6,r29
ram:00059aca  mov r7,r28
ram:00059acc  cmp r0,r29
ram:00059ace  be 0x00059ae0
ram:00059ad0  mov 0x0,r7
ram:00059ad2  jarl 0x000690f8,lp
ram:00059ad6  shr 0x1,r28
ram:00059ad8  bnc 0x00059ae0
ram:00059ada  mov r29,r6
ram:00059adc  jarl 0x000b62e8,lp
ram:00059ae0  LAB_ram_00059ae0: ld.w 0x4[sp],r28
ram:00059ae4  ld.w 0x0[sp],r29
ram:00059ae8  ld.w 0x8[sp],lp
ram:00059aec  add 0xc,sp
ram:00059aee  jmp [lp]
*/
