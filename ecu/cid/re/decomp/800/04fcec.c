// Symbols_SetAll @ ram:0004fcec  (40 bytes)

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
ram:0004fcec  zxb r7
ram:0004fcee  mov 0x0,r10
ram:0004fcf0  LAB_ram_0004fcf0: mov 0x0,r11
ram:0004fcf2  LAB_ram_0004fcf2: mulhi 0x3,r10,r17
ram:0004fcf6  mov r11,r16
ram:0004fcf8  add 0x1,r11
ram:0004fcfa  add r17,r16
ram:0004fcfc  add r6,r16
ram:0004fcfe  st.b r7,0x14[r16]
ram:0004fd02  zxb r11
ram:0004fd04  cmp 0x3,r11
ram:0004fd06  bc 0x0004fcf2
ram:0004fd08  add 0x1,r10
ram:0004fd0a  zxb r10
ram:0004fd0c  addi -0xff,r10,r0
ram:0004fd10  bnc 0x0004fcf0
ram:0004fd12  jmp [lp]
*/
