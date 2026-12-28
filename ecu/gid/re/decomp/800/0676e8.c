// FUN_ram_000676e8 @ ram:000676e8  (54 bytes)

void FUN_ram_000676e8(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000676e8  add -0xc,sp
ram:000676ea  st.w lp,0x8[sp]
ram:000676ee  st.w r28,0x4[sp]
ram:000676f2  st.w r29,0x0[sp]
ram:000676f6  mov r6,r29
ram:000676f8  mov r7,r28
ram:000676fa  cmp r0,r29
ram:000676fc  be 0x0006770e
ram:000676fe  mov 0x0,r7
ram:00067700  jarl 0x000690be,lp
ram:00067704  shr 0x1,r28
ram:00067706  bnc 0x0006770e
ram:00067708  mov r29,r6
ram:0006770a  jarl 0x000b5428,lp
ram:0006770e  LAB_ram_0006770e: ld.w 0x4[sp],r28
ram:00067712  ld.w 0x0[sp],r29
ram:00067716  ld.w 0x8[sp],lp
ram:0006771a  add 0xc,sp
ram:0006771c  jmp [lp]
*/
