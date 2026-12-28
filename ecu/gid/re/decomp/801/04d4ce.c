// FUN_ram_0004d4ce @ ram:0004d4ce  (36 bytes)

void FUN_ram_0004d4ce(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x24c + param_1) {
      *(undefined1 *)(uVar1 * 0x24c + param_1 + 0x248) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 10);
  return;
}


/* ---- disassembly ----
ram:0004d4ce  mov 0x0,r10
ram:0004d4d0  LAB_ram_0004d4d0: movea 0x24c,r0,r11
ram:0004d4d4  mul r10,r11,r0
ram:0004d4d8  mov r11,r15
ram:0004d4da  add r6,r15
ram:0004d4dc  cmp r15,r7
ram:0004d4de  bne 0x0004d4e8
ram:0004d4e0  add r6,r11
ram:0004d4e2  st.b r0,0x248[r11]
ram:0004d4e6  br 0x0004d4f0
ram:0004d4e8  LAB_ram_0004d4e8: add 0x1,r10
ram:0004d4ea  zxh r10
ram:0004d4ec  cmp 0xa,r10
ram:0004d4ee  bc 0x0004d4d0
ram:0004d4f0  LAB_ram_0004d4f0: jmp [lp]
*/
