// FUN_ram_00050a64 @ ram:00050a64  (54 bytes)

void FUN_ram_00050a64(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060b1a(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050a64  add -0xc,sp
ram:00050a66  st.w lp,0x8[sp]
ram:00050a6a  st.w r28,0x4[sp]
ram:00050a6e  st.w r29,0x0[sp]
ram:00050a72  mov r6,r29
ram:00050a74  mov r7,r28
ram:00050a76  cmp r0,r29
ram:00050a78  be 0x00050a8a
ram:00050a7a  mov 0x2,r7
ram:00050a7c  jarl 0x00060b1a,lp
ram:00050a80  shr 0x1,r28
ram:00050a82  bnc 0x00050a8a
ram:00050a84  mov r29,r6
ram:00050a86  jarl 0x000b5428,lp
ram:00050a8a  LAB_ram_00050a8a: ld.w 0x4[sp],r28
ram:00050a8e  ld.w 0x0[sp],r29
ram:00050a92  ld.w 0x8[sp],lp
ram:00050a96  add 0xc,sp
ram:00050a98  jmp [lp]
*/
