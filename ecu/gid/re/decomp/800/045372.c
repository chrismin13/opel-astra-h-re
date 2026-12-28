// FUN_ram_00045372 @ ram:00045372  (80 bytes)

int FUN_ram_00045372(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x54), param_1 != 0)) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000cb7f4;
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000cbafc;
    FUN_ram_0004659c(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00045372  add -0x8,sp
ram:00045374  st.w lp,0x4[sp]
ram:00045378  st.w r29,0x0[sp]
ram:0004537c  mov r6,r29
ram:0004537e  cmp r0,r29
ram:00045380  bne 0x00045392
ram:00045382  movea 0x54,r0,r6
ram:00045386  jarl 0x000b52a6,lp
ram:0004538a  mov r10,r11
ram:0004538c  mov r11,r29
ram:0004538e  cmp r0,r29
ram:00045390  be 0x000453b2
ram:00045392  LAB_ram_00045392: mov 0xcb7f4,r17
ram:00045398  st.w r17,0x1c[r29]
ram:0004539c  mov 0xcbafc,r16
ram:000453a2  st.w r16,0x1c[r29]
ram:000453a6  movea 0x20,r29,r6
ram:000453aa  jarl 0x0004659c,lp
ram:000453ae  st.b r0,0x50[r29]
ram:000453b2  LAB_ram_000453b2: mov r29,r11
ram:000453b4  mov r11,r10
ram:000453b6  ld.w 0x4[sp],lp
ram:000453ba  ld.w 0x0[sp],r29
ram:000453be  add 0x8,sp
ram:000453c0  jmp [lp]
*/
