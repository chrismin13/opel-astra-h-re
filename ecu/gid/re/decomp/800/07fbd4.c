// FUN_ram_0007fbd4 @ ram:0007fbd4  (44 bytes)

undefined2
FUN_ram_0007fbd4(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0007fbd4  add -0x4,sp
ram:0007fbd6  st.w lp,0x0[sp]
ram:0007fbda  mov r6,r11
ram:0007fbdc  mov r7,r12
ram:0007fbde  mov r8,r10
ram:0007fbe0  zxb r10
ram:0007fbe2  mov r9,r13
ram:0007fbe4  mov r11,r6
ram:0007fbe6  mov r12,r7
ram:0007fbe8  mov r10,r17
ram:0007fbea  mov r17,r8
ram:0007fbec  mov r13,r9
ram:0007fbee  jarl 0x0008e92c,lp
ram:0007fbf2  mov r10,r11
ram:0007fbf4  zxh r11
ram:0007fbf6  mov r11,r10
ram:0007fbf8  ld.w 0x0[sp],lp
ram:0007fbfc  add 0x4,sp
ram:0007fbfe  jmp [lp]
*/
