// FUN_ram_0009d85a @ ram:0009d85a  (36 bytes)

undefined2 FUN_ram_0009d85a(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008bfa2(param_1 + 0x1490,4,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:0009d85a  add -0x4,sp
ram:0009d85c  st.w lp,0x0[sp]
ram:0009d860  mov r6,r10
ram:0009d862  mov r7,r11
ram:0009d864  movea 0x1490,r10,r6
ram:0009d868  mov r11,r8
ram:0009d86a  mov 0x4,r7
ram:0009d86c  jarl 0x0008bfa2,lp
ram:0009d870  mov r10,r11
ram:0009d872  zxh r11
ram:0009d874  mov r11,r10
ram:0009d876  ld.w 0x0[sp],lp
ram:0009d87a  add 0x4,sp
ram:0009d87c  jmp [lp]
*/
