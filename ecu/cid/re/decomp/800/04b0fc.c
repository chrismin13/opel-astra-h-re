// Pool_FreeMenuItem @ ram:0004b0fc  (36 bytes)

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
ram:0004b0fc  mov 0x0,r10
ram:0004b0fe  LAB_ram_0004b0fe: mov r10,r11
ram:0004b100  mul 0xdc,r11,r0
ram:0004b104  mov r11,r16
ram:0004b106  add r6,r16
ram:0004b108  cmp r16,r7
ram:0004b10a  bne 0x0004b114
ram:0004b10c  add r6,r11
ram:0004b10e  st.b r0,0xd8[r11]
ram:0004b112  br 0x0004b11e
ram:0004b114  LAB_ram_0004b114: add 0x1,r10
ram:0004b116  zxh r10
ram:0004b118  addi -0x50,r10,r0
ram:0004b11c  bnc 0x0004b0fe
ram:0004b11e  LAB_ram_0004b11e: jmp [lp]
*/
