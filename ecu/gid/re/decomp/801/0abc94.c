// FUN_ram_000abc94 @ ram:000abc94  (46 bytes)

undefined4 FUN_ram_000abc94(undefined2 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000abb3e(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:000abc94  add -0x4,sp
ram:000abc96  st.w lp,0x0[sp]
ram:000abc9a  mov r6,r10
ram:000abc9c  zxh r10
ram:000abc9e  mov r7,r11
ram:000abca0  zxb r11
ram:000abca2  mov r8,r12
ram:000abca4  zxb r12
ram:000abca6  mov r10,r17
ram:000abca8  mov r17,r6
ram:000abcaa  mov r11,r16
ram:000abcac  mov r16,r7
ram:000abcae  mov r12,r15
ram:000abcb0  mov r15,r8
ram:000abcb2  jarl 0x000abb3e,lp
ram:000abcb6  mov r10,r11
ram:000abcb8  mov r11,r10
ram:000abcba  ld.w 0x0[sp],lp
ram:000abcbe  add 0x4,sp
ram:000abcc0  jmp [lp]
*/
