// Pool_FreeIcon @ ram:0004b0a6  (36 bytes)

/* 80 objects of 84 */

void Pool_FreeIcon(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x84 + param_1) {
      *(undefined1 *)(uVar1 * 0x84 + param_1 + 0x80) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x50);
  return;
}


/* ---- disassembly ----
ram:0004b0a6  mov 0x0,r10
ram:0004b0a8  LAB_ram_0004b0a8: mov r10,r11
ram:0004b0aa  mul 0x84,r11,r0
ram:0004b0ae  mov r11,r16
ram:0004b0b0  add r6,r16
ram:0004b0b2  cmp r16,r7
ram:0004b0b4  bne 0x0004b0be
ram:0004b0b6  add r6,r11
ram:0004b0b8  st.b r0,0x80[r11]
ram:0004b0bc  br 0x0004b0c8
ram:0004b0be  LAB_ram_0004b0be: add 0x1,r10
ram:0004b0c0  zxh r10
ram:0004b0c2  addi -0x50,r10,r0
ram:0004b0c6  bnc 0x0004b0a8
ram:0004b0c8  LAB_ram_0004b0c8: jmp [lp]
*/
