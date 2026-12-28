// Pool_FreeListWindow @ ram:0004b002  (32 bytes)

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
ram:0004b002  mov 0x0,r10
ram:0004b004  LAB_ram_0004b004: mov r10,r11
ram:0004b006  shl 0x7,r11
ram:0004b008  mov r11,r16
ram:0004b00a  add r6,r16
ram:0004b00c  cmp r16,r7
ram:0004b00e  bne 0x0004b018
ram:0004b010  add r6,r11
ram:0004b012  st.b r0,0x7c[r11]
ram:0004b016  br 0x0004b020
ram:0004b018  LAB_ram_0004b018: add 0x1,r10
ram:0004b01a  zxh r10
ram:0004b01c  cmp 0x3,r10
ram:0004b01e  bc 0x0004b004
ram:0004b020  LAB_ram_0004b020: jmp [lp]
*/
