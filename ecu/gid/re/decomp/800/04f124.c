// FUN_ram_0004f124 @ ram:0004f124  (54 bytes)

void FUN_ram_0004f124(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004f124  add -0xc,sp
ram:0004f126  st.w lp,0x8[sp]
ram:0004f12a  st.w r28,0x4[sp]
ram:0004f12e  st.w r29,0x0[sp]
ram:0004f132  mov r6,r29
ram:0004f134  mov r7,r28
ram:0004f136  cmp r0,r29
ram:0004f138  be 0x0004f14a
ram:0004f13a  mov 0x0,r7
ram:0004f13c  jarl 0x000690be,lp
ram:0004f140  shr 0x1,r28
ram:0004f142  bnc 0x0004f14a
ram:0004f144  mov r29,r6
ram:0004f146  jarl 0x000b5428,lp
ram:0004f14a  LAB_ram_0004f14a: ld.w 0x4[sp],r28
ram:0004f14e  ld.w 0x0[sp],r29
ram:0004f152  ld.w 0x8[sp],lp
ram:0004f156  add 0xc,sp
ram:0004f158  jmp [lp]
*/
