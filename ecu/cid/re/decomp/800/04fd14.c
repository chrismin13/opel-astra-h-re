// Symbol_State @ ram:0004fd14  (28 bytes)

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
ram:0004fd14  zxb r7
ram:0004fd16  zxb r8
ram:0004fd18  mov 0x0,r10
ram:0004fd1a  cmp 0x3,r8
ram:0004fd1c  bnc 0x0004fd2e
ram:0004fd1e  mulhi 0x3,r7,r16
ram:0004fd22  add r16,r8
ram:0004fd24  add r6,r8
ram:0004fd26  ld.bu 0x14[r8],r11
ram:0004fd2a  mov r11,r10
ram:0004fd2c  zxb r10
ram:0004fd2e  LAB_ram_0004fd2e: jmp [lp]
*/
