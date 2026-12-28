// FUN_ram_0004d554 @ ram:0004d554  (32 bytes)

void FUN_ram_0004d554(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x80 + param_1) {
      *(undefined1 *)(uVar1 * 0x80 + param_1 + 0x7c) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:0004d554  mov 0x0,r10
ram:0004d556  LAB_ram_0004d556: mov r10,r11
ram:0004d558  shl 0x7,r11
ram:0004d55a  mov r11,r16
ram:0004d55c  add r6,r16
ram:0004d55e  cmp r16,r7
ram:0004d560  bne 0x0004d56a
ram:0004d562  add r6,r11
ram:0004d564  st.b r0,0x7c[r11]
ram:0004d568  br 0x0004d572
ram:0004d56a  LAB_ram_0004d56a: add 0x1,r10
ram:0004d56c  zxh r10
ram:0004d56e  cmp 0x3,r10
ram:0004d570  bc 0x0004d556
ram:0004d572  LAB_ram_0004d572: jmp [lp]
*/
