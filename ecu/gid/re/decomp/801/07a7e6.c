// FUN_ram_0007a7e6 @ ram:0007a7e6  (44 bytes)

undefined2
FUN_ram_0007a7e6(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0007a7e6  add -0x4,sp
ram:0007a7e8  st.w lp,0x0[sp]
ram:0007a7ec  mov r6,r11
ram:0007a7ee  mov r7,r12
ram:0007a7f0  mov r8,r10
ram:0007a7f2  zxb r10
ram:0007a7f4  mov r9,r13
ram:0007a7f6  mov r11,r6
ram:0007a7f8  mov r12,r7
ram:0007a7fa  mov r10,r17
ram:0007a7fc  mov r17,r8
ram:0007a7fe  mov r13,r9
ram:0007a800  jarl 0x0008f2f2,lp
ram:0007a804  mov r10,r11
ram:0007a806  zxh r11
ram:0007a808  mov r11,r10
ram:0007a80a  ld.w 0x0[sp],lp
ram:0007a80e  add 0x4,sp
ram:0007a810  jmp [lp]
*/
