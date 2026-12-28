// FUN_ram_0004c6f4 @ ram:0004c6f4  (54 bytes)

void FUN_ram_0004c6f4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0006069e(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004c6f4  add -0xc,sp
ram:0004c6f6  st.w lp,0x8[sp]
ram:0004c6fa  st.w r28,0x4[sp]
ram:0004c6fe  st.w r29,0x0[sp]
ram:0004c702  mov r6,r29
ram:0004c704  mov r7,r28
ram:0004c706  cmp r0,r29
ram:0004c708  be 0x0004c71a
ram:0004c70a  mov 0x0,r7
ram:0004c70c  jarl 0x0006069e,lp
ram:0004c710  shr 0x1,r28
ram:0004c712  bnc 0x0004c71a
ram:0004c714  mov r29,r6
ram:0004c716  jarl 0x000b5428,lp
ram:0004c71a  LAB_ram_0004c71a: ld.w 0x4[sp],r28
ram:0004c71e  ld.w 0x0[sp],r29
ram:0004c722  ld.w 0x8[sp],lp
ram:0004c726  add 0xc,sp
ram:0004c728  jmp [lp]
*/
