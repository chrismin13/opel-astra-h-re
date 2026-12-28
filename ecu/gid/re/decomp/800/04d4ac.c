// FUN_ram_0004d4ac @ ram:0004d4ac  (36 bytes)

void FUN_ram_0004d4ac(int param_1,int param_2)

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
ram:0004d4ac  mov 0x0,r10
ram:0004d4ae  LAB_ram_0004d4ae: movea 0x24c,r0,r11
ram:0004d4b2  mul r10,r11,r0
ram:0004d4b6  mov r11,r15
ram:0004d4b8  add r6,r15
ram:0004d4ba  cmp r15,r7
ram:0004d4bc  bne 0x0004d4c6
ram:0004d4be  add r6,r11
ram:0004d4c0  st.b r0,0x248[r11]
ram:0004d4c4  br 0x0004d4ce
ram:0004d4c6  LAB_ram_0004d4c6: add 0x1,r10
ram:0004d4c8  zxh r10
ram:0004d4ca  cmp 0xa,r10
ram:0004d4cc  bc 0x0004d4ae
ram:0004d4ce  LAB_ram_0004d4ce: jmp [lp]
*/
