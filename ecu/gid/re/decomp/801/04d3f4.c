// FUN_ram_0004d3f4 @ ram:0004d3f4  (48 bytes)

int FUN_ram_0004d3f4(int param_1)

{
  if (*(char *)(param_1 + 0x9c) == '\0') {
    *(undefined1 *)(param_1 + 0x9c) = 1;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004d3f4  mov 0x0,r10
ram:0004d3f6  LAB_ram_0004d3f6: mov r10,r11
ram:0004d3f8  mul 0xa0,r11,r0
ram:0004d3fc  mov r11,r16
ram:0004d3fe  add r6,r16
ram:0004d400  ld.bu 0x9c[r16],r15
ram:0004d404  cmp r0,r15
ram:0004d406  bne 0x0004d418
ram:0004d408  mov r11,r14
ram:0004d40a  add r6,r14
ram:0004d40c  mov 0x1,r13
ram:0004d40e  st.b r13,0x9c[r14]
ram:0004d412  mov r11,r10
ram:0004d414  add r6,r10
ram:0004d416  br 0x0004d422
ram:0004d418  LAB_ram_0004d418: add 0x1,r10
ram:0004d41a  zxh r10
ram:0004d41c  cmp 0x1,r10
ram:0004d41e  bc 0x0004d3f6
ram:0004d420  mov 0x0,r10
ram:0004d422  LAB_ram_0004d422: jmp [lp]
*/
