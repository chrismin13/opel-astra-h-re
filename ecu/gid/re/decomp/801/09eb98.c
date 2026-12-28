// FUN_ram_0009eb98 @ ram:0009eb98  (36 bytes)

undefined2 FUN_ram_0009eb98(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008c968(param_1 + 0x6058,4,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:0009eb98  add -0x4,sp
ram:0009eb9a  st.w lp,0x0[sp]
ram:0009eb9e  mov r6,r10
ram:0009eba0  mov r7,r11
ram:0009eba2  movea 0x6058,r10,r6
ram:0009eba6  mov r11,r8
ram:0009eba8  mov 0x4,r7
ram:0009ebaa  jarl 0x0008c968,lp
ram:0009ebae  mov r10,r11
ram:0009ebb0  zxh r11
ram:0009ebb2  mov r11,r10
ram:0009ebb4  ld.w 0x0[sp],lp
ram:0009ebb8  add 0x4,sp
ram:0009ebba  jmp [lp]
*/
