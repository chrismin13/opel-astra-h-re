// FUN_ram_0004d6a4 @ ram:0004d6a4  (34 bytes)

void FUN_ram_0004d6a4(int param_1,int param_2)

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
ram:0004d6a4  mov 0x0,r10
ram:0004d6a6  LAB_ram_0004d6a6: mov r10,r11
ram:0004d6a8  mul 0xcc,r11,r0
ram:0004d6ac  mov r11,r16
ram:0004d6ae  add r6,r16
ram:0004d6b0  cmp r16,r7
ram:0004d6b2  bne 0x0004d6bc
ram:0004d6b4  add r6,r11
ram:0004d6b6  st.b r0,0xc8[r11]
ram:0004d6ba  br 0x0004d6c4
ram:0004d6bc  LAB_ram_0004d6bc: add 0x1,r10
ram:0004d6be  zxh r10
ram:0004d6c0  cmp 0xa,r10
ram:0004d6c2  bc 0x0004d6a6
ram:0004d6c4  LAB_ram_0004d6c4: jmp [lp]
*/
