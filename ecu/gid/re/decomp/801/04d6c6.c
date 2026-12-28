// FUN_ram_0004d6c6 @ ram:0004d6c6  (34 bytes)

void FUN_ram_0004d6c6(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xcc + param_1) {
      *(undefined1 *)(uVar1 * 0xcc + param_1 + 200) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 10);
  return;
}


/* ---- disassembly ----
ram:0004d6c6  mov 0x0,r10
ram:0004d6c8  LAB_ram_0004d6c8: mov r10,r11
ram:0004d6ca  mul 0xcc,r11,r0
ram:0004d6ce  mov r11,r16
ram:0004d6d0  add r6,r16
ram:0004d6d2  cmp r16,r7
ram:0004d6d4  bne 0x0004d6de
ram:0004d6d6  add r6,r11
ram:0004d6d8  st.b r0,0xc8[r11]
ram:0004d6dc  br 0x0004d6e6
ram:0004d6de  LAB_ram_0004d6de: add 0x1,r10
ram:0004d6e0  zxh r10
ram:0004d6e2  cmp 0xa,r10
ram:0004d6e4  bc 0x0004d6c8
ram:0004d6e6  LAB_ram_0004d6e6: jmp [lp]
*/
