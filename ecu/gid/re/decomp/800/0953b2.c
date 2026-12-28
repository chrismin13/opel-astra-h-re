// FUN_ram_000953b2 @ ram:000953b2  (44 bytes)

undefined2
FUN_ram_000953b2(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:000953b2  add -0x4,sp
ram:000953b4  st.w lp,0x0[sp]
ram:000953b8  mov r6,r11
ram:000953ba  mov r7,r12
ram:000953bc  mov r8,r10
ram:000953be  zxb r10
ram:000953c0  mov r9,r13
ram:000953c2  mov r11,r6
ram:000953c4  mov r12,r7
ram:000953c6  mov r10,r17
ram:000953c8  mov r17,r8
ram:000953ca  mov r13,r9
ram:000953cc  jarl 0x0008e92c,lp
ram:000953d0  mov r10,r11
ram:000953d2  zxh r11
ram:000953d4  mov r11,r10
ram:000953d6  ld.w 0x0[sp],lp
ram:000953da  add 0x4,sp
ram:000953dc  jmp [lp]
*/
