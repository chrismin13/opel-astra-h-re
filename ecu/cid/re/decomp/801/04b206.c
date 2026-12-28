// Pool_FreeMenuItem @ ram:0004b206  (36 bytes)

/* 80 objects of dc */

void Pool_FreeMenuItem(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xdc + param_1) {
      *(undefined1 *)(uVar1 * 0xdc + param_1 + 0xd8) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x50);
  return;
}


/* ---- disassembly ----
ram:0004b206  mov 0x0,r10
ram:0004b208  LAB_ram_0004b208: mov r10,r11
ram:0004b20a  mul 0xdc,r11,r0
ram:0004b20e  mov r11,r16
ram:0004b210  add r6,r16
ram:0004b212  cmp r16,r7
ram:0004b214  bne 0x0004b21e
ram:0004b216  add r6,r11
ram:0004b218  st.b r0,0xd8[r11]
ram:0004b21c  br 0x0004b228
ram:0004b21e  LAB_ram_0004b21e: add 0x1,r10
ram:0004b220  zxh r10
ram:0004b222  addi -0x50,r10,r0
ram:0004b226  bnc 0x0004b208
ram:0004b228  LAB_ram_0004b228: jmp [lp]
*/
