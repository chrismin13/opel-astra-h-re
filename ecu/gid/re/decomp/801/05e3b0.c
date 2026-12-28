// FUN_ram_0005e3b0 @ ram:0005e3b0  (68 bytes)

void FUN_ram_0005e3b0(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce63c;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690f8(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005e3b0  add -0xc,sp
ram:0005e3b2  st.w lp,0x8[sp]
ram:0005e3b6  st.w r28,0x4[sp]
ram:0005e3ba  st.w r29,0x0[sp]
ram:0005e3be  mov r6,r29
ram:0005e3c0  mov r7,r28
ram:0005e3c2  cmp r0,r29
ram:0005e3c4  be 0x0005e3e4
ram:0005e3c6  mov 0xce63c,r17
ram:0005e3cc  st.w r17,0x2c[r29]
ram:0005e3d0  st.w r0,0x78[r29]
ram:0005e3d4  mov 0x0,r7
ram:0005e3d6  jarl 0x000690f8,lp
ram:0005e3da  shr 0x1,r28
ram:0005e3dc  bnc 0x0005e3e4
ram:0005e3de  mov r29,r6
ram:0005e3e0  jarl 0x000b62e8,lp
ram:0005e3e4  LAB_ram_0005e3e4: ld.w 0x4[sp],r28
ram:0005e3e8  ld.w 0x0[sp],r29
ram:0005e3ec  ld.w 0x8[sp],lp
ram:0005e3f0  add 0xc,sp
ram:0005e3f2  jmp [lp]
*/
