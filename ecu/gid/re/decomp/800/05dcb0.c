// FUN_ram_0005dcb0 @ ram:0005dcb0  (80 bytes)

void FUN_ram_0005dcb0(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cfc04;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    FUN_ram_0005ce16(param_1 + 0xd8,2);
    FUN_ram_0006069e(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005dcb0  add -0xc,sp
ram:0005dcb2  st.w lp,0x8[sp]
ram:0005dcb6  st.w r28,0x4[sp]
ram:0005dcba  st.w r29,0x0[sp]
ram:0005dcbe  mov r6,r29
ram:0005dcc0  mov r7,r28
ram:0005dcc2  cmp r0,r29
ram:0005dcc4  be 0x0005dcf0
ram:0005dcc6  mov 0xcfc04,r17
ram:0005dccc  st.w r17,0x2c[r29]
ram:0005dcd0  st.w r0,0xf0[r29]
ram:0005dcd4  movea 0xd8,r29,r6
ram:0005dcd8  mov 0x2,r7
ram:0005dcda  jarl 0x0005ce16,lp
ram:0005dcde  mov r29,r6
ram:0005dce0  mov 0x0,r7
ram:0005dce2  jarl 0x0006069e,lp
ram:0005dce6  shr 0x1,r28
ram:0005dce8  bnc 0x0005dcf0
ram:0005dcea  mov r29,r6
ram:0005dcec  jarl 0x000b5428,lp
ram:0005dcf0  LAB_ram_0005dcf0: ld.w 0x4[sp],r28
ram:0005dcf4  ld.w 0x0[sp],r29
ram:0005dcf8  ld.w 0x8[sp],lp
ram:0005dcfc  add 0xc,sp
ram:0005dcfe  jmp [lp]
*/
