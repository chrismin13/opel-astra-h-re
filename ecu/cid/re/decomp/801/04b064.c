// Pool_FreeMenu @ ram:0004b064  (36 bytes)

/* 10 objects of 24c */

void Pool_FreeMenu(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x24c + param_1) {
      *(undefined1 *)(uVar1 * 0x24c + param_1 + 0x248) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 10);
  return;
}


/* ---- disassembly ----
ram:0004b064  mov 0x0,r10
ram:0004b066  LAB_ram_0004b066: movea 0x24c,r0,r11
ram:0004b06a  mul r10,r11,r0
ram:0004b06e  mov r11,r15
ram:0004b070  add r6,r15
ram:0004b072  cmp r15,r7
ram:0004b074  bne 0x0004b07e
ram:0004b076  add r6,r11
ram:0004b078  st.b r0,0x248[r11]
ram:0004b07c  br 0x0004b086
ram:0004b07e  LAB_ram_0004b07e: add 0x1,r10
ram:0004b080  zxh r10
ram:0004b082  cmp 0xa,r10
ram:0004b084  bc 0x0004b066
ram:0004b086  LAB_ram_0004b086: jmp [lp]
*/
