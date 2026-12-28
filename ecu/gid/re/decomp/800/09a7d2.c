// FUN_ram_0009a7d2 @ ram:0009a7d2  (48 bytes)

undefined1
FUN_ram_0009a7d2(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0008ec92(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0009a7d2  add -0x4,sp
ram:0009a7d4  st.w lp,0x0[sp]
ram:0009a7d8  mov r6,r12
ram:0009a7da  mov r7,r10
ram:0009a7dc  zxb r10
ram:0009a7de  mov r8,r13
ram:0009a7e0  mov r9,r11
ram:0009a7e2  zxh r11
ram:0009a7e4  mov r12,r6
ram:0009a7e6  mov r10,r17
ram:0009a7e8  mov r17,r7
ram:0009a7ea  mov r13,r8
ram:0009a7ec  mov r11,r16
ram:0009a7ee  mov r16,r9
ram:0009a7f0  jarl 0x0008ec92,lp
ram:0009a7f4  mov r10,r11
ram:0009a7f6  zxb r11
ram:0009a7f8  mov r11,r10
ram:0009a7fa  ld.w 0x0[sp],lp
ram:0009a7fe  add 0x4,sp
ram:0009a800  jmp [lp]
*/
