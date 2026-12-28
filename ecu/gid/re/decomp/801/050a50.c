// FUN_ram_00050a50 @ ram:00050a50  (54 bytes)

void FUN_ram_00050a50(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000606d8(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050a50  add -0xc,sp
ram:00050a52  st.w lp,0x8[sp]
ram:00050a56  st.w r28,0x4[sp]
ram:00050a5a  st.w r29,0x0[sp]
ram:00050a5e  mov r6,r29
ram:00050a60  mov r7,r28
ram:00050a62  cmp r0,r29
ram:00050a64  be 0x00050a76
ram:00050a66  mov 0x2,r7
ram:00050a68  jarl 0x000606d8,lp
ram:00050a6c  shr 0x1,r28
ram:00050a6e  bnc 0x00050a76
ram:00050a70  mov r29,r6
ram:00050a72  jarl 0x000b62e8,lp
ram:00050a76  LAB_ram_00050a76: ld.w 0x4[sp],r28
ram:00050a7a  ld.w 0x0[sp],r29
ram:00050a7e  ld.w 0x8[sp],lp
ram:00050a82  add 0xc,sp
ram:00050a84  jmp [lp]
*/
