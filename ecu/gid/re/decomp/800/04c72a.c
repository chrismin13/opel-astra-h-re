// FUN_ram_0004c72a @ ram:0004c72a  (74 bytes)

int FUN_ram_0004c72a(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xe0), param_1 != 0)) {
    FUN_ram_000606d4(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cd4d4;
    *(undefined1 *)(param_1 + 0xd8) = 1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004c72a  add -0x8,sp
ram:0004c72c  st.w lp,0x4[sp]
ram:0004c730  st.w r29,0x0[sp]
ram:0004c734  mov r6,r29
ram:0004c736  cmp r0,r29
ram:0004c738  bne 0x0004c748
ram:0004c73a  movea 0xe0,r0,r6
ram:0004c73e  jarl 0x000b52a6,lp
ram:0004c742  mov r10,r29
ram:0004c744  cmp r0,r29
ram:0004c746  be 0x0004c766
ram:0004c748  LAB_ram_0004c748: mov r29,r6
ram:0004c74a  jarl 0x000606d4,lp
ram:0004c74e  mov 0xcd4d4,r17
ram:0004c754  st.w r17,0x2c[r29]
ram:0004c758  mov 0x1,r16
ram:0004c75a  st.b r16,0xd8[r29]
ram:0004c75e  st.w r0,0x8[r29]
ram:0004c762  st.w r0,0xdc[r29]
ram:0004c766  LAB_ram_0004c766: mov r29,r10
ram:0004c768  ld.w 0x0[sp],r29
ram:0004c76c  ld.w 0x4[sp],lp
ram:0004c770  add 0x8,sp
ram:0004c772  jmp [lp]
*/
