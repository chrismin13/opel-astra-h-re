// FUN_ram_0004a194 @ ram:0004a194  (40 bytes)

undefined1 * FUN_ram_0004a194(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(1), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004a194  add -0x4,sp
ram:0004a196  st.w lp,0x0[sp]
ram:0004a19a  cmp r0,r6
ram:0004a19c  bne 0x0004a1ac
ram:0004a19e  mov 0x1,r6
ram:0004a1a0  jarl 0x000b52a6,lp
ram:0004a1a4  mov r10,r11
ram:0004a1a6  mov r11,r6
ram:0004a1a8  cmp r0,r6
ram:0004a1aa  be 0x0004a1b0
ram:0004a1ac  LAB_ram_0004a1ac: st.b r0,0x0[r6]
ram:0004a1b0  LAB_ram_0004a1b0: mov r6,r11
ram:0004a1b2  mov r11,r10
ram:0004a1b4  ld.w 0x0[sp],lp
ram:0004a1b8  add 0x4,sp
ram:0004a1ba  jmp [lp]
*/
