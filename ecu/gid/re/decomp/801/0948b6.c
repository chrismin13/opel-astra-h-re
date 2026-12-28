// FUN_ram_000948b6 @ ram:000948b6  (94 bytes)

void FUN_ram_000948b6(int param_1)

{
  *(undefined1 *)(param_1 + 0x9e8) = 1;
  FUN_ram_0008bda4(param_1 + 0x9e4,0x8000);
  FUN_ram_0008e756(param_1 + 0xc80,param_1 + 0x9e4);
  FUN_ram_0008e67c(param_1 + 0x9e4,param_1 + 0x19d0);
  *(undefined1 *)(param_1 + 0xc87) = 1;
  menu_set_cursor(param_1 + 0xc80,1);
  FUN_ram_0008e788(param_1 + 0xc80,0x6208);
  return;
}


/* ---- disassembly ----
ram:000948b6  add -0x8,sp
ram:000948b8  st.w lp,0x4[sp]
ram:000948bc  st.w r29,0x0[sp]
ram:000948c0  mov r6,r29
ram:000948c2  mov 0x1,r17
ram:000948c4  st.b r17,0x9e8[r29]
ram:000948c8  movea 0x9e4,r29,r6
ram:000948cc  ori 0x8000,r0,r7
ram:000948d0  jarl 0x0008bda4,lp
ram:000948d4  movea 0xc80,r29,r6
ram:000948d8  movea 0x9e4,r29,r7
ram:000948dc  jarl 0x0008e756,lp
ram:000948e0  movea 0x9e4,r29,r6
ram:000948e4  movea 0x19d0,r29,r7
ram:000948e8  jarl 0x0008e67c,lp
ram:000948ec  mov 0x1,r16
ram:000948ee  st.b r16,0xc87[r29]
ram:000948f2  movea 0xc80,r29,r6
ram:000948f6  mov 0x1,r7
ram:000948f8  jarl 0x0008e7a0,lp
ram:000948fc  movea 0xc80,r29,r6
ram:00094900  movea 0x6208,r0,r7
ram:00094904  jarl 0x0008e788,lp
ram:00094908  ld.w 0x4[sp],lp
ram:0009490c  ld.w 0x0[sp],r29
ram:00094910  add 0x8,sp
ram:00094912  jmp [lp]
*/
