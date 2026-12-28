// FUN_ram_0005d0a8 @ ram:0005d0a8  (76 bytes)

int FUN_ram_0005d0a8(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x31c), param_1 != 0)) {
    FUN_ram_0005cff0(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d10a8;
    *(undefined4 *)(param_1 + 0x248) = 0;
    FUN_ram_0005cfb0(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x318) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005d0a8  add -0x8,sp
ram:0005d0aa  st.w lp,0x4[sp]
ram:0005d0ae  st.w r29,0x0[sp]
ram:0005d0b2  mov r6,r29
ram:0005d0b4  cmp r0,r29
ram:0005d0b6  bne 0x0005d0c6
ram:0005d0b8  movea 0x31c,r0,r6
ram:0005d0bc  jarl 0x000b6166,lp
ram:0005d0c0  mov r10,r29
ram:0005d0c2  cmp r0,r29
ram:0005d0c4  be 0x0005d0e6
ram:0005d0c6  LAB_ram_0005d0c6: mov r29,r6
ram:0005d0c8  jarl 0x0005cff0,lp
ram:0005d0cc  mov 0xd10a8,r17
ram:0005d0d2  st.w r17,0x2c[r29]
ram:0005d0d6  st.w r0,0x248[r29]
ram:0005d0da  movea 0x24c,r29,r6
ram:0005d0de  jarl 0x0005cfb0,lp
ram:0005d0e2  st.w r0,0x318[r29]
ram:0005d0e6  LAB_ram_0005d0e6: mov r29,r10
ram:0005d0e8  ld.w 0x0[sp],r29
ram:0005d0ec  ld.w 0x4[sp],lp
ram:0005d0f0  add 0x8,sp
ram:0005d0f2  jmp [lp]
*/
