// Pool_FreeListItem @ ram:0004b2ae  (36 bytes)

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
ram:0004b2ae  mov 0x0,r10
ram:0004b2b0  LAB_ram_0004b2b0: mov r10,r11
ram:0004b2b2  mul 0xcc,r11,r0
ram:0004b2b6  mov r11,r16
ram:0004b2b8  add r6,r16
ram:0004b2ba  cmp r16,r7
ram:0004b2bc  bne 0x0004b2c6
ram:0004b2be  add r6,r11
ram:0004b2c0  st.b r0,0xc8[r11]
ram:0004b2c4  br 0x0004b2d0
ram:0004b2c6  LAB_ram_0004b2c6: add 0x1,r10
ram:0004b2c8  zxh r10
ram:0004b2ca  addi -0x64,r10,r0
ram:0004b2ce  bnc 0x0004b2b0
ram:0004b2d0  LAB_ram_0004b2d0: jmp [lp]
*/
