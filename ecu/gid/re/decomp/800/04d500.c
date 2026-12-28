// FUN_ram_0004d500 @ ram:0004d500  (36 bytes)

void FUN_ram_0004d500(int param_1,int param_2)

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
ram:0004d500  mov 0x0,r10
ram:0004d502  LAB_ram_0004d502: movea 0x93c,r0,r11
ram:0004d506  mul r10,r11,r0
ram:0004d50a  mov r11,r15
ram:0004d50c  add r6,r15
ram:0004d50e  cmp r15,r7
ram:0004d510  bne 0x0004d51a
ram:0004d512  add r6,r11
ram:0004d514  st.b r0,0x938[r11]
ram:0004d518  br 0x0004d522
ram:0004d51a  LAB_ram_0004d51a: add 0x1,r10
ram:0004d51c  zxh r10
ram:0004d51e  cmp 0x3,r10
ram:0004d520  bc 0x0004d502
ram:0004d522  LAB_ram_0004d522: jmp [lp]
*/
