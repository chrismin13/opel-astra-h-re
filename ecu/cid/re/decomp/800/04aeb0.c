// Pool_FreeScale @ ram:0004aeb0  (36 bytes)

/* 10h objects of f8 */

void Pool_FreeScale(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xf8 + param_1) {
      *(undefined1 *)(uVar1 * 0xf8 + param_1 + 0xf4) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:0004aeb0  mov 0x0,r10
ram:0004aeb2  LAB_ram_0004aeb2: mov r10,r11
ram:0004aeb4  mul 0xf8,r11,r0
ram:0004aeb8  mov r11,r16
ram:0004aeba  add r6,r16
ram:0004aebc  cmp r16,r7
ram:0004aebe  bne 0x0004aec8
ram:0004aec0  add r6,r11
ram:0004aec2  st.b r0,0xf4[r11]
ram:0004aec6  br 0x0004aed2
ram:0004aec8  LAB_ram_0004aec8: add 0x1,r10
ram:0004aeca  zxh r10
ram:0004aecc  addi -0x10,r10,r0
ram:0004aed0  bnc 0x0004aeb2
ram:0004aed2  LAB_ram_0004aed2: jmp [lp]
*/
