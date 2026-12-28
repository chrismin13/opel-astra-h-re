// FUN_ram_00096d8a @ ram:00096d8a  (44 bytes)

undefined2
FUN_ram_00096d8a(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00096d8a  add -0x4,sp
ram:00096d8c  st.w lp,0x0[sp]
ram:00096d90  mov r6,r11
ram:00096d92  mov r7,r12
ram:00096d94  mov r8,r10
ram:00096d96  zxb r10
ram:00096d98  mov r9,r13
ram:00096d9a  mov r11,r6
ram:00096d9c  mov r12,r7
ram:00096d9e  mov r10,r17
ram:00096da0  mov r17,r8
ram:00096da2  mov r13,r9
ram:00096da4  jarl 0x0008f2f2,lp
ram:00096da8  mov r10,r11
ram:00096daa  zxh r11
ram:00096dac  mov r11,r10
ram:00096dae  ld.w 0x0[sp],lp
ram:00096db2  add 0x4,sp
ram:00096db4  jmp [lp]
*/
