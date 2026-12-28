// FUN_ram_0004d5c4 @ ram:0004d5c4  (36 bytes)

void FUN_ram_0004d5c4(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xa0 + param_1) {
      *(undefined1 *)(uVar1 * 0xa0 + param_1 + 0x9c) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 100);
  return;
}


/* ---- disassembly ----
ram:0004d5c4  mov 0x0,r10
ram:0004d5c6  LAB_ram_0004d5c6: mov r10,r11
ram:0004d5c8  mul 0xa0,r11,r0
ram:0004d5cc  mov r11,r16
ram:0004d5ce  add r6,r16
ram:0004d5d0  cmp r16,r7
ram:0004d5d2  bne 0x0004d5dc
ram:0004d5d4  add r6,r11
ram:0004d5d6  st.b r0,0x9c[r11]
ram:0004d5da  br 0x0004d5e6
ram:0004d5dc  LAB_ram_0004d5dc: add 0x1,r10
ram:0004d5de  zxh r10
ram:0004d5e0  addi -0x64,r10,r0
ram:0004d5e4  bnc 0x0004d5c6
ram:0004d5e6  LAB_ram_0004d5e6: jmp [lp]
*/
