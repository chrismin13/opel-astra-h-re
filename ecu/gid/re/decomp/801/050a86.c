// FUN_ram_00050a86 @ ram:00050a86  (54 bytes)

void FUN_ram_00050a86(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060b54(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050a86  add -0xc,sp
ram:00050a88  st.w lp,0x8[sp]
ram:00050a8c  st.w r28,0x4[sp]
ram:00050a90  st.w r29,0x0[sp]
ram:00050a94  mov r6,r29
ram:00050a96  mov r7,r28
ram:00050a98  cmp r0,r29
ram:00050a9a  be 0x00050aac
ram:00050a9c  mov 0x2,r7
ram:00050a9e  jarl 0x00060b54,lp
ram:00050aa2  shr 0x1,r28
ram:00050aa4  bnc 0x00050aac
ram:00050aa6  mov r29,r6
ram:00050aa8  jarl 0x000b62e8,lp
ram:00050aac  LAB_ram_00050aac: ld.w 0x4[sp],r28
ram:00050ab0  ld.w 0x0[sp],r29
ram:00050ab4  ld.w 0x8[sp],lp
ram:00050ab8  add 0xc,sp
ram:00050aba  jmp [lp]
*/
