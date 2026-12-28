// FUN_ram_0004d3d2 @ ram:0004d3d2  (34 bytes)

void FUN_ram_0004d3d2(int param_1,int param_2)

{
  if (param_2 == param_1) {
    *(undefined1 *)(param_1 + 0x9c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0004d3d2  mov 0x0,r10
ram:0004d3d4  LAB_ram_0004d3d4: mov r10,r11
ram:0004d3d6  mul 0xa0,r11,r0
ram:0004d3da  mov r11,r16
ram:0004d3dc  add r6,r16
ram:0004d3de  cmp r16,r7
ram:0004d3e0  bne 0x0004d3ea
ram:0004d3e2  add r6,r11
ram:0004d3e4  st.b r0,0x9c[r11]
ram:0004d3e8  br 0x0004d3f2
ram:0004d3ea  LAB_ram_0004d3ea: add 0x1,r10
ram:0004d3ec  zxh r10
ram:0004d3ee  cmp 0x1,r10
ram:0004d3f0  bc 0x0004d3d4
ram:0004d3f2  LAB_ram_0004d3f2: jmp [lp]
*/
