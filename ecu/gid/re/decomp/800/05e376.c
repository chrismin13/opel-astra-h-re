// FUN_ram_0005e376 @ ram:0005e376  (68 bytes)

void FUN_ram_0005e376(int param_1,uint param_2)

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
ram:0005e376  add -0xc,sp
ram:0005e378  st.w lp,0x8[sp]
ram:0005e37c  st.w r28,0x4[sp]
ram:0005e380  st.w r29,0x0[sp]
ram:0005e384  mov r6,r29
ram:0005e386  mov r7,r28
ram:0005e388  cmp r0,r29
ram:0005e38a  be 0x0005e3aa
ram:0005e38c  mov 0xcd618,r17
ram:0005e392  st.w r17,0x2c[r29]
ram:0005e396  st.w r0,0x78[r29]
ram:0005e39a  mov 0x0,r7
ram:0005e39c  jarl 0x000690be,lp
ram:0005e3a0  shr 0x1,r28
ram:0005e3a2  bnc 0x0005e3aa
ram:0005e3a4  mov r29,r6
ram:0005e3a6  jarl 0x000b5428,lp
ram:0005e3aa  LAB_ram_0005e3aa: ld.w 0x4[sp],r28
ram:0005e3ae  ld.w 0x0[sp],r29
ram:0005e3b2  ld.w 0x8[sp],lp
ram:0005e3b6  add 0xc,sp
ram:0005e3b8  jmp [lp]
*/
