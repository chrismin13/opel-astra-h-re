// Pool_FreeIcon @ ram:0004b1b0  (36 bytes)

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
ram:0004b1b0  mov 0x0,r10
ram:0004b1b2  LAB_ram_0004b1b2: mov r10,r11
ram:0004b1b4  mul 0x84,r11,r0
ram:0004b1b8  mov r11,r16
ram:0004b1ba  add r6,r16
ram:0004b1bc  cmp r16,r7
ram:0004b1be  bne 0x0004b1c8
ram:0004b1c0  add r6,r11
ram:0004b1c2  st.b r0,0x80[r11]
ram:0004b1c6  br 0x0004b1d2
ram:0004b1c8  LAB_ram_0004b1c8: add 0x1,r10
ram:0004b1ca  zxh r10
ram:0004b1cc  addi -0x50,r10,r0
ram:0004b1d0  bnc 0x0004b1b2
ram:0004b1d2  LAB_ram_0004b1d2: jmp [lp]
*/
