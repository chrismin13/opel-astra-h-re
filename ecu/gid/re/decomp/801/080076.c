// FUN_ram_00080076 @ ram:00080076  (44 bytes)

undefined2
FUN_ram_00080076(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00080076  add -0x4,sp
ram:00080078  st.w lp,0x0[sp]
ram:0008007c  mov r6,r11
ram:0008007e  mov r7,r12
ram:00080080  mov r8,r10
ram:00080082  zxb r10
ram:00080084  mov r9,r13
ram:00080086  mov r11,r6
ram:00080088  mov r12,r7
ram:0008008a  mov r10,r17
ram:0008008c  mov r17,r8
ram:0008008e  mov r13,r9
ram:00080090  jarl 0x0008f2f2,lp
ram:00080094  mov r10,r11
ram:00080096  zxh r11
ram:00080098  mov r11,r10
ram:0008009a  ld.w 0x0[sp],lp
ram:0008009e  add 0x4,sp
ram:000800a0  jmp [lp]
*/
