// FUN_ram_0005a43c @ ram:0005a43c  (68 bytes)

void FUN_ram_0005a43c(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf3f8;
    *(undefined4 *)(param_1 + 0x188) = 0;
    FUN_ram_0004efd2(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005a43c  add -0xc,sp
ram:0005a43e  st.w lp,0x8[sp]
ram:0005a442  st.w r28,0x4[sp]
ram:0005a446  st.w r29,0x0[sp]
ram:0005a44a  mov r6,r29
ram:0005a44c  mov r7,r28
ram:0005a44e  cmp r0,r29
ram:0005a450  be 0x0005a470
ram:0005a452  mov 0xcf3f8,r17
ram:0005a458  st.w r17,0x2c[r29]
ram:0005a45c  st.w r0,0x188[r29]
ram:0005a460  mov 0x0,r7
ram:0005a462  jarl 0x0004efd2,lp
ram:0005a466  shr 0x1,r28
ram:0005a468  bnc 0x0005a470
ram:0005a46a  mov r29,r6
ram:0005a46c  jarl 0x000b5428,lp
ram:0005a470  LAB_ram_0005a470: ld.w 0x4[sp],r28
ram:0005a474  ld.w 0x0[sp],r29
ram:0005a478  ld.w 0x8[sp],lp
ram:0005a47c  add 0xc,sp
ram:0005a47e  jmp [lp]
*/
