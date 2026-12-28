// FUN_ram_0004d61a @ ram:0004d61a  (36 bytes)

void FUN_ram_0004d61a(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x84 + param_1) {
      *(undefined1 *)(uVar1 * 0x84 + param_1 + 0x80) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x50);
  return;
}


/* ---- disassembly ----
ram:0004d61a  mov 0x0,r10
ram:0004d61c  LAB_ram_0004d61c: mov r10,r11
ram:0004d61e  mul 0x84,r11,r0
ram:0004d622  mov r11,r16
ram:0004d624  add r6,r16
ram:0004d626  cmp r16,r7
ram:0004d628  bne 0x0004d632
ram:0004d62a  add r6,r11
ram:0004d62c  st.b r0,0x80[r11]
ram:0004d630  br 0x0004d63c
ram:0004d632  LAB_ram_0004d632: add 0x1,r10
ram:0004d634  zxh r10
ram:0004d636  addi -0x50,r10,r0
ram:0004d63a  bnc 0x0004d61c
ram:0004d63c  LAB_ram_0004d63c: jmp [lp]
*/
