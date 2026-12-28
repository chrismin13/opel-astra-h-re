// FUN_ram_00097cf8 @ ram:00097cf8  (44 bytes)

undefined2
FUN_ram_00097cf8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00097cf8  add -0x4,sp
ram:00097cfa  st.w lp,0x0[sp]
ram:00097cfe  mov r6,r11
ram:00097d00  mov r7,r12
ram:00097d02  mov r8,r10
ram:00097d04  zxb r10
ram:00097d06  mov r9,r13
ram:00097d08  mov r11,r6
ram:00097d0a  mov r12,r7
ram:00097d0c  mov r10,r17
ram:00097d0e  mov r17,r8
ram:00097d10  mov r13,r9
ram:00097d12  jarl 0x0008f2f2,lp
ram:00097d16  mov r10,r11
ram:00097d18  zxh r11
ram:00097d1a  mov r11,r10
ram:00097d1c  ld.w 0x0[sp],lp
ram:00097d20  add 0x4,sp
ram:00097d22  jmp [lp]
*/
