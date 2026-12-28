// FUN_ram_00096266 @ ram:00096266  (44 bytes)

undefined2
FUN_ram_00096266(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00096266  add -0x4,sp
ram:00096268  st.w lp,0x0[sp]
ram:0009626c  mov r6,r11
ram:0009626e  mov r7,r12
ram:00096270  mov r8,r10
ram:00096272  zxb r10
ram:00096274  mov r9,r13
ram:00096276  mov r11,r6
ram:00096278  mov r12,r7
ram:0009627a  mov r10,r17
ram:0009627c  mov r17,r8
ram:0009627e  mov r13,r9
ram:00096280  jarl 0x0008f2f2,lp
ram:00096284  mov r10,r11
ram:00096286  zxh r11
ram:00096288  mov r11,r10
ram:0009628a  ld.w 0x0[sp],lp
ram:0009628e  add 0x4,sp
ram:00096290  jmp [lp]
*/
