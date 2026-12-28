// FUN_ram_000521f2 @ ram:000521f2  (40 bytes)

void FUN_ram_000521f2(int param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = 0;
    do {
      *(undefined1 *)(uVar2 + uVar1 * 3 + param_1 + 0x14) = param_2;
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 3);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0xff);
  return;
}


/* ---- disassembly ----
ram:000521f2  zxb r7
ram:000521f4  mov 0x0,r10
ram:000521f6  LAB_ram_000521f6: mov 0x0,r11
ram:000521f8  LAB_ram_000521f8: mulhi 0x3,r10,r17
ram:000521fc  mov r11,r16
ram:000521fe  add 0x1,r11
ram:00052200  add r17,r16
ram:00052202  add r6,r16
ram:00052204  st.b r7,0x14[r16]
ram:00052208  zxb r11
ram:0005220a  cmp 0x3,r11
ram:0005220c  bc 0x000521f8
ram:0005220e  add 0x1,r10
ram:00052210  zxb r10
ram:00052212  addi -0xff,r10,r0
ram:00052216  bnc 0x000521f6
ram:00052218  jmp [lp]
*/
