// Pool_FreeListItem @ ram:0004b1a4  (36 bytes)

/* 100 objects of cc */

void Pool_FreeListItem(int param_1,int param_2)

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
ram:0004b1a4  mov 0x0,r10
ram:0004b1a6  LAB_ram_0004b1a6: mov r10,r11
ram:0004b1a8  mul 0xcc,r11,r0
ram:0004b1ac  mov r11,r16
ram:0004b1ae  add r6,r16
ram:0004b1b0  cmp r16,r7
ram:0004b1b2  bne 0x0004b1bc
ram:0004b1b4  add r6,r11
ram:0004b1b6  st.b r0,0xc8[r11]
ram:0004b1ba  br 0x0004b1c6
ram:0004b1bc  LAB_ram_0004b1bc: add 0x1,r10
ram:0004b1be  zxh r10
ram:0004b1c0  addi -0x64,r10,r0
ram:0004b1c4  bnc 0x0004b1a6
ram:0004b1c6  LAB_ram_0004b1c6: jmp [lp]
*/
