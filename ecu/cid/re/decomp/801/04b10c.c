// Pool_FreeListWindow @ ram:0004b10c  (32 bytes)

/* 3 objects of 80 */

void Pool_FreeListWindow(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x80 + param_1) {
      *(undefined1 *)(uVar1 * 0x80 + param_1 + 0x7c) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:0004b10c  mov 0x0,r10
ram:0004b10e  LAB_ram_0004b10e: mov r10,r11
ram:0004b110  shl 0x7,r11
ram:0004b112  mov r11,r16
ram:0004b114  add r6,r16
ram:0004b116  cmp r16,r7
ram:0004b118  bne 0x0004b122
ram:0004b11a  add r6,r11
ram:0004b11c  st.b r0,0x7c[r11]
ram:0004b120  br 0x0004b12a
ram:0004b122  LAB_ram_0004b122: add 0x1,r10
ram:0004b124  zxh r10
ram:0004b126  cmp 0x3,r10
ram:0004b128  bc 0x0004b10e
ram:0004b12a  LAB_ram_0004b12a: jmp [lp]
*/
