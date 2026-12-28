// FUN_ram_00095b0a @ ram:00095b0a  (44 bytes)

undefined2
FUN_ram_00095b0a(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00095b0a  add -0x4,sp
ram:00095b0c  st.w lp,0x0[sp]
ram:00095b10  mov r6,r11
ram:00095b12  mov r7,r12
ram:00095b14  mov r8,r10
ram:00095b16  zxb r10
ram:00095b18  mov r9,r13
ram:00095b1a  mov r11,r6
ram:00095b1c  mov r12,r7
ram:00095b1e  mov r10,r17
ram:00095b20  mov r17,r8
ram:00095b22  mov r13,r9
ram:00095b24  jarl 0x0008e92c,lp
ram:00095b28  mov r10,r11
ram:00095b2a  zxh r11
ram:00095b2c  mov r11,r10
ram:00095b2e  ld.w 0x0[sp],lp
ram:00095b32  add 0x4,sp
ram:00095b34  jmp [lp]
*/
