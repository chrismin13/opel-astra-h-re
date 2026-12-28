// FUN_ram_00059a80 @ ram:00059a80  (54 bytes)

void FUN_ram_00059a80(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00059a80  add -0xc,sp
ram:00059a82  st.w lp,0x8[sp]
ram:00059a86  st.w r28,0x4[sp]
ram:00059a8a  st.w r29,0x0[sp]
ram:00059a8e  mov r6,r29
ram:00059a90  mov r7,r28
ram:00059a92  cmp r0,r29
ram:00059a94  be 0x00059aa6
ram:00059a96  mov 0x0,r7
ram:00059a98  jarl 0x000690be,lp
ram:00059a9c  shr 0x1,r28
ram:00059a9e  bnc 0x00059aa6
ram:00059aa0  mov r29,r6
ram:00059aa2  jarl 0x000b5428,lp
ram:00059aa6  LAB_ram_00059aa6: ld.w 0x4[sp],r28
ram:00059aaa  ld.w 0x0[sp],r29
ram:00059aae  ld.w 0x8[sp],lp
ram:00059ab2  add 0xc,sp
ram:00059ab4  jmp [lp]
*/
