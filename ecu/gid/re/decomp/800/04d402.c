// FUN_ram_0004d402 @ ram:0004d402  (36 bytes)

void FUN_ram_0004d402(int param_1,int param_2)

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
ram:0004d402  mov 0x0,r10
ram:0004d404  LAB_ram_0004d404: mov r10,r11
ram:0004d406  mul 0xf8,r11,r0
ram:0004d40a  mov r11,r16
ram:0004d40c  add r6,r16
ram:0004d40e  cmp r16,r7
ram:0004d410  bne 0x0004d41a
ram:0004d412  add r6,r11
ram:0004d414  st.b r0,0xf4[r11]
ram:0004d418  br 0x0004d424
ram:0004d41a  LAB_ram_0004d41a: add 0x1,r10
ram:0004d41c  zxh r10
ram:0004d41e  addi -0x10,r10,r0
ram:0004d422  bnc 0x0004d404
ram:0004d424  LAB_ram_0004d424: jmp [lp]
*/
