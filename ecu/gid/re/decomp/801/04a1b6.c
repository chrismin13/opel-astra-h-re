// FUN_ram_0004a1b6 @ ram:0004a1b6  (40 bytes)

undefined1 * FUN_ram_0004a1b6(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(1), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004a1b6  add -0x4,sp
ram:0004a1b8  st.w lp,0x0[sp]
ram:0004a1bc  cmp r0,r6
ram:0004a1be  bne 0x0004a1ce
ram:0004a1c0  mov 0x1,r6
ram:0004a1c2  jarl 0x000b6166,lp
ram:0004a1c6  mov r10,r11
ram:0004a1c8  mov r11,r6
ram:0004a1ca  cmp r0,r6
ram:0004a1cc  be 0x0004a1d2
ram:0004a1ce  LAB_ram_0004a1ce: st.b r0,0x0[r6]
ram:0004a1d2  LAB_ram_0004a1d2: mov r6,r11
ram:0004a1d4  mov r11,r10
ram:0004a1d6  ld.w 0x0[sp],lp
ram:0004a1da  add 0x4,sp
ram:0004a1dc  jmp [lp]
*/
