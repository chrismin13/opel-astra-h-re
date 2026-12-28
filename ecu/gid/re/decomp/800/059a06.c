// FUN_ram_00059a06 @ ram:00059a06  (72 bytes)

void FUN_ram_00059a06(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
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
ram:00059a06  add -0xc,sp
ram:00059a08  st.w lp,0x8[sp]
ram:00059a0c  st.w r28,0x4[sp]
ram:00059a10  st.w r29,0x0[sp]
ram:00059a14  mov r6,r29
ram:00059a16  mov r7,r28
ram:00059a18  cmp r0,r29
ram:00059a1a  be 0x00059a3e
ram:00059a1c  st.w r0,0x7c[r29]
ram:00059a20  mov 0xcd618,r16
ram:00059a26  st.w r16,0x2c[r29]
ram:00059a2a  st.w r0,0x78[r29]
ram:00059a2e  mov 0x0,r7
ram:00059a30  jarl 0x000690be,lp
ram:00059a34  shr 0x1,r28
ram:00059a36  bnc 0x00059a3e
ram:00059a38  mov r29,r6
ram:00059a3a  jarl 0x000b5428,lp
ram:00059a3e  LAB_ram_00059a3e: ld.w 0x4[sp],r28
ram:00059a42  ld.w 0x0[sp],r29
ram:00059a46  ld.w 0x8[sp],lp
ram:00059a4a  add 0xc,sp
ram:00059a4c  jmp [lp]
*/
