// FUN_ram_0004d522 @ ram:0004d522  (36 bytes)

void FUN_ram_0004d522(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x93c + param_1) {
      *(undefined1 *)(uVar1 * 0x93c + param_1 + 0x938) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:0004d522  mov 0x0,r10
ram:0004d524  LAB_ram_0004d524: movea 0x93c,r0,r11
ram:0004d528  mul r10,r11,r0
ram:0004d52c  mov r11,r15
ram:0004d52e  add r6,r15
ram:0004d530  cmp r15,r7
ram:0004d532  bne 0x0004d53c
ram:0004d534  add r6,r11
ram:0004d536  st.b r0,0x938[r11]
ram:0004d53a  br 0x0004d544
ram:0004d53c  LAB_ram_0004d53c: add 0x1,r10
ram:0004d53e  zxh r10
ram:0004d540  cmp 0x3,r10
ram:0004d542  bc 0x0004d524
ram:0004d544  LAB_ram_0004d544: jmp [lp]
*/
