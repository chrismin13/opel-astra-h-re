// FUN_ram_00042712 @ ram:00042712  (42 bytes)

int FUN_ram_00042712(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x60), param_1 != 0)) {
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00042712  add -0x4,sp
ram:00042714  st.w lp,0x0[sp]
ram:00042718  cmp r0,r6
ram:0004271a  bne 0x0004272c
ram:0004271c  movea 0x60,r0,r6
ram:00042720  jarl 0x000b6166,lp
ram:00042724  mov r10,r11
ram:00042726  mov r11,r6
ram:00042728  cmp r0,r6
ram:0004272a  be 0x00042730
ram:0004272c  LAB_ram_0004272c: st.b r0,0x50[r6]
ram:00042730  LAB_ram_00042730: mov r6,r11
ram:00042732  mov r11,r10
ram:00042734  ld.w 0x0[sp],lp
ram:00042738  add 0x4,sp
ram:0004273a  jmp [lp]
*/
