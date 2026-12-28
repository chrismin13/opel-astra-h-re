// FUN_ram_00096f2e @ ram:00096f2e  (44 bytes)

undefined2
FUN_ram_00096f2e(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00096f2e  add -0x4,sp
ram:00096f30  st.w lp,0x0[sp]
ram:00096f34  mov r6,r11
ram:00096f36  mov r7,r12
ram:00096f38  mov r8,r10
ram:00096f3a  zxb r10
ram:00096f3c  mov r9,r13
ram:00096f3e  mov r11,r6
ram:00096f40  mov r12,r7
ram:00096f42  mov r10,r17
ram:00096f44  mov r17,r8
ram:00096f46  mov r13,r9
ram:00096f48  jarl 0x0008e92c,lp
ram:00096f4c  mov r10,r11
ram:00096f4e  zxh r11
ram:00096f50  mov r11,r10
ram:00096f52  ld.w 0x0[sp],lp
ram:00096f56  add 0x4,sp
ram:00096f58  jmp [lp]
*/
