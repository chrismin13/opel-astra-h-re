// FUN_ram_00050978 @ ram:00050978  (54 bytes)

void FUN_ram_00050978(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00057140(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050978  add -0xc,sp
ram:0005097a  st.w lp,0x8[sp]
ram:0005097e  st.w r28,0x4[sp]
ram:00050982  st.w r29,0x0[sp]
ram:00050986  mov r6,r29
ram:00050988  mov r7,r28
ram:0005098a  cmp r0,r29
ram:0005098c  be 0x0005099e
ram:0005098e  mov 0x2,r7
ram:00050990  jarl 0x00057140,lp
ram:00050994  shr 0x1,r28
ram:00050996  bnc 0x0005099e
ram:00050998  mov r29,r6
ram:0005099a  jarl 0x000b62e8,lp
ram:0005099e  LAB_ram_0005099e: ld.w 0x4[sp],r28
ram:000509a2  ld.w 0x0[sp],r29
ram:000509a6  ld.w 0x8[sp],lp
ram:000509aa  add 0xc,sp
ram:000509ac  jmp [lp]
*/
