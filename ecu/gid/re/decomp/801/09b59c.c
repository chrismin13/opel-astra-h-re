// FUN_ram_0009b59c @ ram:0009b59c  (48 bytes)

undefined1
FUN_ram_0009b59c(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0008f658(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0009b59c  add -0x4,sp
ram:0009b59e  st.w lp,0x0[sp]
ram:0009b5a2  mov r6,r12
ram:0009b5a4  mov r7,r10
ram:0009b5a6  zxb r10
ram:0009b5a8  mov r8,r13
ram:0009b5aa  mov r9,r11
ram:0009b5ac  zxh r11
ram:0009b5ae  mov r12,r6
ram:0009b5b0  mov r10,r17
ram:0009b5b2  mov r17,r7
ram:0009b5b4  mov r13,r8
ram:0009b5b6  mov r11,r16
ram:0009b5b8  mov r16,r9
ram:0009b5ba  jarl 0x0008f658,lp
ram:0009b5be  mov r10,r11
ram:0009b5c0  zxb r11
ram:0009b5c2  mov r11,r10
ram:0009b5c4  ld.w 0x0[sp],lp
ram:0009b5c8  add 0x4,sp
ram:0009b5ca  jmp [lp]
*/
