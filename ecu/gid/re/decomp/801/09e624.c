// FUN_ram_0009e624 @ ram:0009e624  (36 bytes)

undefined2 FUN_ram_0009e624(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008c968(param_1 + 0x1490,4,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:0009e624  add -0x4,sp
ram:0009e626  st.w lp,0x0[sp]
ram:0009e62a  mov r6,r10
ram:0009e62c  mov r7,r11
ram:0009e62e  movea 0x1490,r10,r6
ram:0009e632  mov r11,r8
ram:0009e634  mov 0x4,r7
ram:0009e636  jarl 0x0008c968,lp
ram:0009e63a  mov r10,r11
ram:0009e63c  zxh r11
ram:0009e63e  mov r11,r10
ram:0009e640  ld.w 0x0[sp],lp
ram:0009e644  add 0x4,sp
ram:0009e646  jmp [lp]
*/
