// FUN_ram_0004d3d2 @ ram:0004d3d2  (48 bytes)

int FUN_ram_0004d3d2(int param_1)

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
ram:0004d3d2  mov 0x0,r10
ram:0004d3d4  LAB_ram_0004d3d4: mov r10,r11
ram:0004d3d6  mul 0xa0,r11,r0
ram:0004d3da  mov r11,r16
ram:0004d3dc  add r6,r16
ram:0004d3de  ld.bu 0x9c[r16],r15
ram:0004d3e2  cmp r0,r15
ram:0004d3e4  bne 0x0004d3f6
ram:0004d3e6  mov r11,r14
ram:0004d3e8  add r6,r14
ram:0004d3ea  mov 0x1,r13
ram:0004d3ec  st.b r13,0x9c[r14]
ram:0004d3f0  mov r11,r10
ram:0004d3f2  add r6,r10
ram:0004d3f4  br 0x0004d400
ram:0004d3f6  LAB_ram_0004d3f6: add 0x1,r10
ram:0004d3f8  zxh r10
ram:0004d3fa  cmp 0x1,r10
ram:0004d3fc  bc 0x0004d3d4
ram:0004d3fe  mov 0x0,r10
ram:0004d400  LAB_ram_0004d400: jmp [lp]
*/
