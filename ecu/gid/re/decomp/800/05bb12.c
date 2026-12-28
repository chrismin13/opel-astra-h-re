// FUN_ram_0005bb12 @ ram:0005bb12  (68 bytes)

void FUN_ram_0005bb12(int param_1,uint param_2)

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
ram:0005bb12  add -0xc,sp
ram:0005bb14  st.w lp,0x8[sp]
ram:0005bb18  st.w r28,0x4[sp]
ram:0005bb1c  st.w r29,0x0[sp]
ram:0005bb20  mov r6,r29
ram:0005bb22  mov r7,r28
ram:0005bb24  cmp r0,r29
ram:0005bb26  be 0x0005bb46
ram:0005bb28  mov 0xcd618,r17
ram:0005bb2e  st.w r17,0x2c[r29]
ram:0005bb32  st.w r0,0x78[r29]
ram:0005bb36  mov 0x0,r7
ram:0005bb38  jarl 0x000690be,lp
ram:0005bb3c  shr 0x1,r28
ram:0005bb3e  bnc 0x0005bb46
ram:0005bb40  mov r29,r6
ram:0005bb42  jarl 0x000b5428,lp
ram:0005bb46  LAB_ram_0005bb46: ld.w 0x4[sp],r28
ram:0005bb4a  ld.w 0x0[sp],r29
ram:0005bb4e  ld.w 0x8[sp],lp
ram:0005bb52  add 0xc,sp
ram:0005bb54  jmp [lp]
*/
