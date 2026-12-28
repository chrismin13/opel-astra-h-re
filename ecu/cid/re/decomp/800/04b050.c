// Pool_FreeText @ ram:0004b050  (36 bytes)

/* 100 objects of a0 */

void Pool_FreeText(int param_1,int param_2)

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
ram:0004b050  mov 0x0,r10
ram:0004b052  LAB_ram_0004b052: mov r10,r11
ram:0004b054  mul 0xa0,r11,r0
ram:0004b058  mov r11,r16
ram:0004b05a  add r6,r16
ram:0004b05c  cmp r16,r7
ram:0004b05e  bne 0x0004b068
ram:0004b060  add r6,r11
ram:0004b062  st.b r0,0x9c[r11]
ram:0004b066  br 0x0004b072
ram:0004b068  LAB_ram_0004b068: add 0x1,r10
ram:0004b06a  zxh r10
ram:0004b06c  addi -0x64,r10,r0
ram:0004b070  bnc 0x0004b052
ram:0004b072  LAB_ram_0004b072: jmp [lp]
*/
