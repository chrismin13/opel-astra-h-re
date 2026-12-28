// FUN_ram_0005e3ba @ ram:0005e3ba  (76 bytes)

int FUN_ram_0005e3ba(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x9c), param_1 != 0)) {
    FUN_ram_00061f58(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d01ac;
    *(undefined1 *)(param_1 + 0x72) = 0x4f;
    *(undefined1 *)(param_1 + 0x98) = 0;
    *(undefined1 *)(param_1 + 0x99) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005e3ba  add -0x8,sp
ram:0005e3bc  st.w lp,0x4[sp]
ram:0005e3c0  st.w r29,0x0[sp]
ram:0005e3c4  mov r6,r29
ram:0005e3c6  cmp r0,r29
ram:0005e3c8  bne 0x0005e3d8
ram:0005e3ca  movea 0x9c,r0,r6
ram:0005e3ce  jarl 0x000b52a6,lp
ram:0005e3d2  mov r10,r29
ram:0005e3d4  cmp r0,r29
ram:0005e3d6  be 0x0005e3f8
ram:0005e3d8  LAB_ram_0005e3d8: mov r29,r6
ram:0005e3da  jarl 0x00061f58,lp
ram:0005e3de  mov 0xd01ac,r17
ram:0005e3e4  st.w r17,0x2c[r29]
ram:0005e3e8  movea 0x4f,r0,r16
ram:0005e3ec  st.b r16,0x72[r29]
ram:0005e3f0  st.b r0,0x98[r29]
ram:0005e3f4  st.b r0,0x99[r29]
ram:0005e3f8  LAB_ram_0005e3f8: mov r29,r10
ram:0005e3fa  ld.w 0x0[sp],r29
ram:0005e3fe  ld.w 0x4[sp],lp
ram:0005e402  add 0x8,sp
ram:0005e404  jmp [lp]
*/
