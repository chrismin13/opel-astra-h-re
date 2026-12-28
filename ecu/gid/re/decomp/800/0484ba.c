// FUN_ram_000484ba @ ram:000484ba  (42 bytes)

int FUN_ram_000484ba(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x60), param_1 != 0)) {
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000484ba  add -0x4,sp
ram:000484bc  st.w lp,0x0[sp]
ram:000484c0  cmp r0,r6
ram:000484c2  bne 0x000484d4
ram:000484c4  movea 0x60,r0,r6
ram:000484c8  jarl 0x000b52a6,lp
ram:000484cc  mov r10,r11
ram:000484ce  mov r11,r6
ram:000484d0  cmp r0,r6
ram:000484d2  be 0x000484d8
ram:000484d4  LAB_ram_000484d4: st.b r0,0x50[r6]
ram:000484d8  LAB_ram_000484d8: mov r6,r11
ram:000484da  mov r11,r10
ram:000484dc  ld.w 0x0[sp],lp
ram:000484e0  add 0x4,sp
ram:000484e2  jmp [lp]
*/
