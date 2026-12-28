// FUN_ram_00095ebc @ ram:00095ebc  (44 bytes)

undefined2
FUN_ram_00095ebc(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00095ebc  add -0x4,sp
ram:00095ebe  st.w lp,0x0[sp]
ram:00095ec2  mov r6,r11
ram:00095ec4  mov r7,r12
ram:00095ec6  mov r8,r10
ram:00095ec8  zxb r10
ram:00095eca  mov r9,r13
ram:00095ecc  mov r11,r6
ram:00095ece  mov r12,r7
ram:00095ed0  mov r10,r17
ram:00095ed2  mov r17,r8
ram:00095ed4  mov r13,r9
ram:00095ed6  jarl 0x0008f2f2,lp
ram:00095eda  mov r10,r11
ram:00095edc  zxh r11
ram:00095ede  mov r11,r10
ram:00095ee0  ld.w 0x0[sp],lp
ram:00095ee4  add 0x4,sp
ram:00095ee6  jmp [lp]
*/
