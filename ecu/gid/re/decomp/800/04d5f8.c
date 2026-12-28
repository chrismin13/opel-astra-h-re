// FUN_ram_0004d5f8 @ ram:0004d5f8  (36 bytes)

void FUN_ram_0004d5f8(int param_1,int param_2)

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
ram:0004d5f8  mov 0x0,r10
ram:0004d5fa  LAB_ram_0004d5fa: mov r10,r11
ram:0004d5fc  mul 0x84,r11,r0
ram:0004d600  mov r11,r16
ram:0004d602  add r6,r16
ram:0004d604  cmp r16,r7
ram:0004d606  bne 0x0004d610
ram:0004d608  add r6,r11
ram:0004d60a  st.b r0,0x80[r11]
ram:0004d60e  br 0x0004d61a
ram:0004d610  LAB_ram_0004d610: add 0x1,r10
ram:0004d612  zxh r10
ram:0004d614  addi -0x50,r10,r0
ram:0004d618  bnc 0x0004d5fa
ram:0004d61a  LAB_ram_0004d61a: jmp [lp]
*/
