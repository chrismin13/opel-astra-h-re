// Symbols_SetAll @ ram:0004fdf6  (40 bytes)

/* sets all states (FF = unknown, not drawn) */

void Symbols_SetAll(int param_1,undefined1 param_2)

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
ram:0004fdf6  zxb r7
ram:0004fdf8  mov 0x0,r10
ram:0004fdfa  LAB_ram_0004fdfa: mov 0x0,r11
ram:0004fdfc  LAB_ram_0004fdfc: mulhi 0x3,r10,r17
ram:0004fe00  mov r11,r16
ram:0004fe02  add 0x1,r11
ram:0004fe04  add r17,r16
ram:0004fe06  add r6,r16
ram:0004fe08  st.b r7,0x14[r16]
ram:0004fe0c  zxb r11
ram:0004fe0e  cmp 0x3,r11
ram:0004fe10  bc 0x0004fdfc
ram:0004fe12  add 0x1,r10
ram:0004fe14  zxb r10
ram:0004fe16  addi -0xff,r10,r0
ram:0004fe1a  bnc 0x0004fdfa
ram:0004fe1c  jmp [lp]
*/
