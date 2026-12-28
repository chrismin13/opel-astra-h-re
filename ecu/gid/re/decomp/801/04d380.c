// FUN_ram_0004d380 @ ram:0004d380  (34 bytes)

void FUN_ram_0004d380(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x88 + param_1) {
      *(undefined1 *)(uVar1 * 0x88 + param_1 + 0x84) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 6);
  return;
}


/* ---- disassembly ----
ram:0004d380  mov 0x0,r10
ram:0004d382  LAB_ram_0004d382: mov r10,r11
ram:0004d384  mul 0x88,r11,r0
ram:0004d388  mov r11,r16
ram:0004d38a  add r6,r16
ram:0004d38c  cmp r16,r7
ram:0004d38e  bne 0x0004d398
ram:0004d390  add r6,r11
ram:0004d392  st.b r0,0x84[r11]
ram:0004d396  br 0x0004d3a0
ram:0004d398  LAB_ram_0004d398: add 0x1,r10
ram:0004d39a  zxh r10
ram:0004d39c  cmp 0x6,r10
ram:0004d39e  bc 0x0004d382
ram:0004d3a0  LAB_ram_0004d3a0: jmp [lp]
*/
