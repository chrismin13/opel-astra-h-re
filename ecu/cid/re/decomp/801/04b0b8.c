// Pool_FreeList @ ram:0004b0b8  (36 bytes)

/* 3 objects of 93c */

void Pool_FreeList(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x93c + param_1) {
      *(undefined1 *)(uVar1 * 0x93c + param_1 + 0x938) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:0004b0b8  mov 0x0,r10
ram:0004b0ba  LAB_ram_0004b0ba: movea 0x93c,r0,r11
ram:0004b0be  mul r10,r11,r0
ram:0004b0c2  mov r11,r15
ram:0004b0c4  add r6,r15
ram:0004b0c6  cmp r15,r7
ram:0004b0c8  bne 0x0004b0d2
ram:0004b0ca  add r6,r11
ram:0004b0cc  st.b r0,0x938[r11]
ram:0004b0d0  br 0x0004b0da
ram:0004b0d2  LAB_ram_0004b0d2: add 0x1,r10
ram:0004b0d4  zxh r10
ram:0004b0d6  cmp 0x3,r10
ram:0004b0d8  bc 0x0004b0ba
ram:0004b0da  LAB_ram_0004b0da: jmp [lp]
*/
