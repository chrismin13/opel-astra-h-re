// FUN_ram_0004d6f6 @ ram:0004d6f6  (36 bytes)

void FUN_ram_0004d6f6(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xcc + param_1) {
      *(undefined1 *)(uVar1 * 0xcc + param_1 + 200) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 100);
  return;
}


/* ---- disassembly ----
ram:0004d6f6  mov 0x0,r10
ram:0004d6f8  LAB_ram_0004d6f8: mov r10,r11
ram:0004d6fa  mul 0xcc,r11,r0
ram:0004d6fe  mov r11,r16
ram:0004d700  add r6,r16
ram:0004d702  cmp r16,r7
ram:0004d704  bne 0x0004d70e
ram:0004d706  add r6,r11
ram:0004d708  st.b r0,0xc8[r11]
ram:0004d70c  br 0x0004d718
ram:0004d70e  LAB_ram_0004d70e: add 0x1,r10
ram:0004d710  zxh r10
ram:0004d712  addi -0x64,r10,r0
ram:0004d716  bnc 0x0004d6f8
ram:0004d718  LAB_ram_0004d718: jmp [lp]
*/
