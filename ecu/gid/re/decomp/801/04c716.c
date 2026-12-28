// FUN_ram_0004c716 @ ram:0004c716  (54 bytes)

void FUN_ram_0004c716(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000606d8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004c716  add -0xc,sp
ram:0004c718  st.w lp,0x8[sp]
ram:0004c71c  st.w r28,0x4[sp]
ram:0004c720  st.w r29,0x0[sp]
ram:0004c724  mov r6,r29
ram:0004c726  mov r7,r28
ram:0004c728  cmp r0,r29
ram:0004c72a  be 0x0004c73c
ram:0004c72c  mov 0x0,r7
ram:0004c72e  jarl 0x000606d8,lp
ram:0004c732  shr 0x1,r28
ram:0004c734  bnc 0x0004c73c
ram:0004c736  mov r29,r6
ram:0004c738  jarl 0x000b62e8,lp
ram:0004c73c  LAB_ram_0004c73c: ld.w 0x4[sp],r28
ram:0004c740  ld.w 0x0[sp],r29
ram:0004c744  ld.w 0x8[sp],lp
ram:0004c748  add 0xc,sp
ram:0004c74a  jmp [lp]
*/
