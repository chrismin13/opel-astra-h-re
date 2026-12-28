// FUN_ram_0004d458 @ ram:0004d458  (36 bytes)

void FUN_ram_0004d458(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 800 + param_1) {
      *(undefined1 *)(uVar1 * 800 + param_1 + 0x31c) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 5);
  return;
}


/* ---- disassembly ----
ram:0004d458  mov 0x0,r10
ram:0004d45a  LAB_ram_0004d45a: movea 0x320,r0,r11
ram:0004d45e  mul r10,r11,r0
ram:0004d462  mov r11,r15
ram:0004d464  add r6,r15
ram:0004d466  cmp r15,r7
ram:0004d468  bne 0x0004d472
ram:0004d46a  add r6,r11
ram:0004d46c  st.b r0,0x31c[r11]
ram:0004d470  br 0x0004d47a
ram:0004d472  LAB_ram_0004d472: add 0x1,r10
ram:0004d474  zxh r10
ram:0004d476  cmp 0x5,r10
ram:0004d478  bc 0x0004d45a
ram:0004d47a  LAB_ram_0004d47a: jmp [lp]
*/
