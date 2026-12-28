// FUN_ram_00052214 @ ram:00052214  (40 bytes)

void FUN_ram_00052214(int param_1,undefined1 param_2)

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
ram:00052214  zxb r7
ram:00052216  mov 0x0,r10
ram:00052218  LAB_ram_00052218: mov 0x0,r11
ram:0005221a  LAB_ram_0005221a: mulhi 0x3,r10,r17
ram:0005221e  mov r11,r16
ram:00052220  add 0x1,r11
ram:00052222  add r17,r16
ram:00052224  add r6,r16
ram:00052226  st.b r7,0x14[r16]
ram:0005222a  zxb r11
ram:0005222c  cmp 0x3,r11
ram:0005222e  bc 0x0005221a
ram:00052230  add 0x1,r10
ram:00052232  zxb r10
ram:00052234  addi -0xff,r10,r0
ram:00052238  bnc 0x00052218
ram:0005223a  jmp [lp]
*/
