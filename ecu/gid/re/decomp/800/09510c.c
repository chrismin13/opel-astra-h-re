// FUN_ram_0009510c @ ram:0009510c  (44 bytes)

undefined2
FUN_ram_0009510c(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0009510c  add -0x4,sp
ram:0009510e  st.w lp,0x0[sp]
ram:00095112  mov r6,r11
ram:00095114  mov r7,r12
ram:00095116  mov r8,r10
ram:00095118  zxb r10
ram:0009511a  mov r9,r13
ram:0009511c  mov r11,r6
ram:0009511e  mov r12,r7
ram:00095120  mov r10,r17
ram:00095122  mov r17,r8
ram:00095124  mov r13,r9
ram:00095126  jarl 0x0008e92c,lp
ram:0009512a  mov r10,r11
ram:0009512c  zxh r11
ram:0009512e  mov r11,r10
ram:00095130  ld.w 0x0[sp],lp
ram:00095134  add 0x4,sp
ram:00095136  jmp [lp]
*/
