// FUN_ram_0004d35e @ ram:0004d35e  (34 bytes)

void FUN_ram_0004d35e(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x88 + param_1) {
      *(undefined1 *)(uVar1 * 0x88 + param_1 + 0x84) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 6);
  return;
}


/* ---- disassembly ----
ram:0004d35e  mov 0x0,r10
ram:0004d360  LAB_ram_0004d360: mov r10,r11
ram:0004d362  mul 0x88,r11,r0
ram:0004d366  mov r11,r16
ram:0004d368  add r6,r16
ram:0004d36a  cmp r16,r7
ram:0004d36c  bne 0x0004d376
ram:0004d36e  add r6,r11
ram:0004d370  st.b r0,0x84[r11]
ram:0004d374  br 0x0004d37e
ram:0004d376  LAB_ram_0004d376: add 0x1,r10
ram:0004d378  zxh r10
ram:0004d37a  cmp 0x6,r10
ram:0004d37c  bc 0x0004d360
ram:0004d37e  LAB_ram_0004d37e: jmp [lp]
*/
