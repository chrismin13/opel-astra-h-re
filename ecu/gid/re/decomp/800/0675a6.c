// FUN_ram_000675a6 @ ram:000675a6  (68 bytes)

void FUN_ram_000675a6(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cd618;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690be(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000675a6  add -0xc,sp
ram:000675a8  st.w lp,0x8[sp]
ram:000675ac  st.w r28,0x4[sp]
ram:000675b0  st.w r29,0x0[sp]
ram:000675b4  mov r6,r29
ram:000675b6  mov r7,r28
ram:000675b8  cmp r0,r29
ram:000675ba  be 0x000675da
ram:000675bc  mov 0xcd618,r17
ram:000675c2  st.w r17,0x2c[r29]
ram:000675c6  st.w r0,0x78[r29]
ram:000675ca  mov 0x0,r7
ram:000675cc  jarl 0x000690be,lp
ram:000675d0  shr 0x1,r28
ram:000675d2  bnc 0x000675da
ram:000675d4  mov r29,r6
ram:000675d6  jarl 0x000b5428,lp
ram:000675da  LAB_ram_000675da: ld.w 0x4[sp],r28
ram:000675de  ld.w 0x0[sp],r29
ram:000675e2  ld.w 0x8[sp],lp
ram:000675e6  add 0xc,sp
ram:000675e8  jmp [lp]
*/
