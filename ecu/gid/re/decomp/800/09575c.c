// FUN_ram_0009575c @ ram:0009575c  (44 bytes)

undefined2
FUN_ram_0009575c(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0009575c  add -0x4,sp
ram:0009575e  st.w lp,0x0[sp]
ram:00095762  mov r6,r11
ram:00095764  mov r7,r12
ram:00095766  mov r8,r10
ram:00095768  zxb r10
ram:0009576a  mov r9,r13
ram:0009576c  mov r11,r6
ram:0009576e  mov r12,r7
ram:00095770  mov r10,r17
ram:00095772  mov r17,r8
ram:00095774  mov r13,r9
ram:00095776  jarl 0x0008e92c,lp
ram:0009577a  mov r10,r11
ram:0009577c  zxh r11
ram:0009577e  mov r11,r10
ram:00095780  ld.w 0x0[sp],lp
ram:00095784  add 0x4,sp
ram:00095786  jmp [lp]
*/
