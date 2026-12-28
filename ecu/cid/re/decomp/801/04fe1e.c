// Symbol_State @ ram:0004fe1e  (28 bytes)

/* state of symbol code/sub code */

undefined1 Symbol_State(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_3 & 0xff) < 3) {
    uVar1 = *(undefined1 *)((param_3 & 0xff) + (param_2 & 0xff) * 3 + param_1 + 0x14);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004fe1e  zxb r7
ram:0004fe20  zxb r8
ram:0004fe22  mov 0x0,r10
ram:0004fe24  cmp 0x3,r8
ram:0004fe26  bnc 0x0004fe38
ram:0004fe28  mulhi 0x3,r7,r16
ram:0004fe2c  add r16,r8
ram:0004fe2e  add r6,r8
ram:0004fe30  ld.bu 0x14[r8],r11
ram:0004fe34  mov r11,r10
ram:0004fe36  zxb r10
ram:0004fe38  LAB_ram_0004fe38: jmp [lp]
*/
