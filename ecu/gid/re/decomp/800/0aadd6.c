// FUN_ram_000aadd6 @ ram:000aadd6  (46 bytes)

undefined4 FUN_ram_000aadd6(undefined2 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000aac80(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:000aadd6  add -0x4,sp
ram:000aadd8  st.w lp,0x0[sp]
ram:000aaddc  mov r6,r10
ram:000aadde  zxh r10
ram:000aade0  mov r7,r11
ram:000aade2  zxb r11
ram:000aade4  mov r8,r12
ram:000aade6  zxb r12
ram:000aade8  mov r10,r17
ram:000aadea  mov r17,r6
ram:000aadec  mov r11,r16
ram:000aadee  mov r16,r7
ram:000aadf0  mov r12,r15
ram:000aadf2  mov r15,r8
ram:000aadf4  jarl 0x000aac80,lp
ram:000aadf8  mov r10,r11
ram:000aadfa  mov r11,r10
ram:000aadfc  ld.w 0x0[sp],lp
ram:000aae00  add 0x4,sp
ram:000aae02  jmp [lp]
*/
