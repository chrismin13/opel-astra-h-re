// FUN_ram_00095ef8 @ ram:00095ef8  (44 bytes)

undefined2
FUN_ram_00095ef8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00095ef8  add -0x4,sp
ram:00095efa  st.w lp,0x0[sp]
ram:00095efe  mov r6,r11
ram:00095f00  mov r7,r12
ram:00095f02  mov r8,r10
ram:00095f04  zxb r10
ram:00095f06  mov r9,r13
ram:00095f08  mov r11,r6
ram:00095f0a  mov r12,r7
ram:00095f0c  mov r10,r17
ram:00095f0e  mov r17,r8
ram:00095f10  mov r13,r9
ram:00095f12  jarl 0x0008e92c,lp
ram:00095f16  mov r10,r11
ram:00095f18  zxh r11
ram:00095f1a  mov r11,r10
ram:00095f1c  ld.w 0x0[sp],lp
ram:00095f20  add 0x4,sp
ram:00095f22  jmp [lp]
*/
