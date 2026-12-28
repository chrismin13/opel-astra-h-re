// FUN_ram_0007a344 @ ram:0007a344  (44 bytes)

undefined2
FUN_ram_0007a344(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0007a344  add -0x4,sp
ram:0007a346  st.w lp,0x0[sp]
ram:0007a34a  mov r6,r11
ram:0007a34c  mov r7,r12
ram:0007a34e  mov r8,r10
ram:0007a350  zxb r10
ram:0007a352  mov r9,r13
ram:0007a354  mov r11,r6
ram:0007a356  mov r12,r7
ram:0007a358  mov r10,r17
ram:0007a35a  mov r17,r8
ram:0007a35c  mov r13,r9
ram:0007a35e  jarl 0x0008e92c,lp
ram:0007a362  mov r10,r11
ram:0007a364  zxh r11
ram:0007a366  mov r11,r10
ram:0007a368  ld.w 0x0[sp],lp
ram:0007a36c  add 0x4,sp
ram:0007a36e  jmp [lp]
*/
