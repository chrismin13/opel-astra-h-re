// FUN_ram_0004d3b0 @ ram:0004d3b0  (34 bytes)

void FUN_ram_0004d3b0(int param_1,int param_2)

{
  if (param_2 == param_1) {
    *(undefined1 *)(param_1 + 0x9c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0004d3b0  mov 0x0,r10
ram:0004d3b2  LAB_ram_0004d3b2: mov r10,r11
ram:0004d3b4  mul 0xa0,r11,r0
ram:0004d3b8  mov r11,r16
ram:0004d3ba  add r6,r16
ram:0004d3bc  cmp r16,r7
ram:0004d3be  bne 0x0004d3c8
ram:0004d3c0  add r6,r11
ram:0004d3c2  st.b r0,0x9c[r11]
ram:0004d3c6  br 0x0004d3d0
ram:0004d3c8  LAB_ram_0004d3c8: add 0x1,r10
ram:0004d3ca  zxh r10
ram:0004d3cc  cmp 0x1,r10
ram:0004d3ce  bc 0x0004d3b2
ram:0004d3d0  LAB_ram_0004d3d0: jmp [lp]
*/
