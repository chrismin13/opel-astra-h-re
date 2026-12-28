// FUN_ram_0009ddce @ ram:0009ddce  (36 bytes)

undefined2 FUN_ram_0009ddce(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008bfa2(param_1 + 0x6058,4,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:0009ddce  add -0x4,sp
ram:0009ddd0  st.w lp,0x0[sp]
ram:0009ddd4  mov r6,r10
ram:0009ddd6  mov r7,r11
ram:0009ddd8  movea 0x6058,r10,r6
ram:0009dddc  mov r11,r8
ram:0009ddde  mov 0x4,r7
ram:0009dde0  jarl 0x0008bfa2,lp
ram:0009dde4  mov r10,r11
ram:0009dde6  zxh r11
ram:0009dde8  mov r11,r10
ram:0009ddea  ld.w 0x0[sp],lp
ram:0009ddee  add 0x4,sp
ram:0009ddf0  jmp [lp]
*/
