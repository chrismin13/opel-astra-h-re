// FUN_ram_0004d424 @ ram:0004d424  (36 bytes)

void FUN_ram_0004d424(int param_1,int param_2)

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
ram:0004d424  mov 0x0,r10
ram:0004d426  LAB_ram_0004d426: mov r10,r11
ram:0004d428  mul 0xf8,r11,r0
ram:0004d42c  mov r11,r16
ram:0004d42e  add r6,r16
ram:0004d430  cmp r16,r7
ram:0004d432  bne 0x0004d43c
ram:0004d434  add r6,r11
ram:0004d436  st.b r0,0xf4[r11]
ram:0004d43a  br 0x0004d446
ram:0004d43c  LAB_ram_0004d43c: add 0x1,r10
ram:0004d43e  zxh r10
ram:0004d440  addi -0x10,r10,r0
ram:0004d444  bnc 0x0004d426
ram:0004d446  LAB_ram_0004d446: jmp [lp]
*/
