// FUN_ram_0005221a @ ram:0005221a  (28 bytes)

undefined1 FUN_ram_0005221a(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_3 & 0xff) < 3) {
    uVar1 = *(undefined1 *)((param_3 & 0xff) + (param_2 & 0xff) * 3 + param_1 + 0x14);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005221a  zxb r7
ram:0005221c  zxb r8
ram:0005221e  mov 0x0,r10
ram:00052220  cmp 0x3,r8
ram:00052222  bnc 0x00052234
ram:00052224  mulhi 0x3,r7,r16
ram:00052228  add r16,r8
ram:0005222a  add r6,r8
ram:0005222c  ld.bu 0x14[r8],r11
ram:00052230  mov r11,r10
ram:00052232  zxb r10
ram:00052234  LAB_ram_00052234: jmp [lp]
*/
