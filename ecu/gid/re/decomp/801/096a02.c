// FUN_ram_00096a02 @ ram:00096a02  (44 bytes)

undefined2
FUN_ram_00096a02(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00096a02  add -0x4,sp
ram:00096a04  st.w lp,0x0[sp]
ram:00096a08  mov r6,r11
ram:00096a0a  mov r7,r12
ram:00096a0c  mov r8,r10
ram:00096a0e  zxb r10
ram:00096a10  mov r9,r13
ram:00096a12  mov r11,r6
ram:00096a14  mov r12,r7
ram:00096a16  mov r10,r17
ram:00096a18  mov r17,r8
ram:00096a1a  mov r13,r9
ram:00096a1c  jarl 0x0008f2f2,lp
ram:00096a20  mov r10,r11
ram:00096a22  zxh r11
ram:00096a24  mov r11,r10
ram:00096a26  ld.w 0x0[sp],lp
ram:00096a2a  add 0x4,sp
ram:00096a2c  jmp [lp]
*/
