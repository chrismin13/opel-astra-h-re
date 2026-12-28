// FUN_ram_00042914 @ ram:00042914  (42 bytes)

int FUN_ram_00042914(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x60), param_1 != 0)) {
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00042914  add -0x4,sp
ram:00042916  st.w lp,0x0[sp]
ram:0004291a  cmp r0,r6
ram:0004291c  bne 0x0004292e
ram:0004291e  movea 0x60,r0,r6
ram:00042922  jarl 0x000b52a6,lp
ram:00042926  mov r10,r11
ram:00042928  mov r11,r6
ram:0004292a  cmp r0,r6
ram:0004292c  be 0x00042932
ram:0004292e  LAB_ram_0004292e: st.b r0,0x50[r6]
ram:00042932  LAB_ram_00042932: mov r6,r11
ram:00042934  mov r11,r10
ram:00042936  ld.w 0x0[sp],lp
ram:0004293a  add 0x4,sp
ram:0004293c  jmp [lp]
*/
