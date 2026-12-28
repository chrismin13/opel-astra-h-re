// FUN_ram_0004d5a2 @ ram:0004d5a2  (36 bytes)

void FUN_ram_0004d5a2(int param_1,int param_2)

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
ram:0004d5a2  mov 0x0,r10
ram:0004d5a4  LAB_ram_0004d5a4: mov r10,r11
ram:0004d5a6  mul 0xa0,r11,r0
ram:0004d5aa  mov r11,r16
ram:0004d5ac  add r6,r16
ram:0004d5ae  cmp r16,r7
ram:0004d5b0  bne 0x0004d5ba
ram:0004d5b2  add r6,r11
ram:0004d5b4  st.b r0,0x9c[r11]
ram:0004d5b8  br 0x0004d5c4
ram:0004d5ba  LAB_ram_0004d5ba: add 0x1,r10
ram:0004d5bc  zxh r10
ram:0004d5be  addi -0x64,r10,r0
ram:0004d5c2  bnc 0x0004d5a4
ram:0004d5c4  LAB_ram_0004d5c4: jmp [lp]
*/
