// FUN_ram_00059a40 @ ram:00059a40  (72 bytes)

void FUN_ram_00059a40(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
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
ram:00059a40  add -0xc,sp
ram:00059a42  st.w lp,0x8[sp]
ram:00059a46  st.w r28,0x4[sp]
ram:00059a4a  st.w r29,0x0[sp]
ram:00059a4e  mov r6,r29
ram:00059a50  mov r7,r28
ram:00059a52  cmp r0,r29
ram:00059a54  be 0x00059a78
ram:00059a56  st.w r0,0x7c[r29]
ram:00059a5a  mov 0xce63c,r16
ram:00059a60  st.w r16,0x2c[r29]
ram:00059a64  st.w r0,0x78[r29]
ram:00059a68  mov 0x0,r7
ram:00059a6a  jarl 0x000690f8,lp
ram:00059a6e  shr 0x1,r28
ram:00059a70  bnc 0x00059a78
ram:00059a72  mov r29,r6
ram:00059a74  jarl 0x000b62e8,lp
ram:00059a78  LAB_ram_00059a78: ld.w 0x4[sp],r28
ram:00059a7c  ld.w 0x0[sp],r29
ram:00059a80  ld.w 0x8[sp],lp
ram:00059a84  add 0xc,sp
ram:00059a86  jmp [lp]
*/
