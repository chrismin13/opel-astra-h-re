// FUN_ram_00060b54 @ ram:00060b54  (54 bytes)

void FUN_ram_00060b54(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060b06(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00060b54  add -0xc,sp
ram:00060b56  st.w lp,0x8[sp]
ram:00060b5a  st.w r28,0x4[sp]
ram:00060b5e  st.w r29,0x0[sp]
ram:00060b62  mov r6,r29
ram:00060b64  mov r7,r28
ram:00060b66  cmp r0,r29
ram:00060b68  be 0x00060b7a
ram:00060b6a  mov 0x0,r7
ram:00060b6c  jarl 0x00060b06,lp
ram:00060b70  shr 0x1,r28
ram:00060b72  bnc 0x00060b7a
ram:00060b74  mov r29,r6
ram:00060b76  jarl 0x000b62e8,lp
ram:00060b7a  LAB_ram_00060b7a: ld.w 0x4[sp],r28
ram:00060b7e  ld.w 0x0[sp],r29
ram:00060b82  ld.w 0x8[sp],lp
ram:00060b86  add 0xc,sp
ram:00060b88  jmp [lp]
*/
