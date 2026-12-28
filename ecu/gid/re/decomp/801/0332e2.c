// FUN_ram_000332e2 @ ram:000332e2  (36 bytes)

int FUN_ram_000332e2(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_ram_000b6166(0x4c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000332e2  add -0x4,sp
ram:000332e4  st.w lp,0x0[sp]
ram:000332e8  cmp r0,r6
ram:000332ea  bne 0x000332fa
ram:000332ec  movea 0x4c,r0,r6
ram:000332f0  jarl 0x000b6166,lp
ram:000332f4  mov r10,r11
ram:000332f6  mov r11,r6
ram:000332f8  cmp r0,r6
ram:000332fa  LAB_ram_000332fa: mov r6,r11
ram:000332fc  mov r11,r10
ram:000332fe  ld.w 0x0[sp],lp
ram:00033302  add 0x4,sp
ram:00033304  jmp [lp]
*/
