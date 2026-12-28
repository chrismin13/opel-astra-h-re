// FUN_ram_00089ac8 @ ram:00089ac8  (36 bytes)

void FUN_ram_00089ac8(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_0008f93e(param_1,param_2,9,0);
  return;
}


/* ---- disassembly ----
ram:00089ac8  add -0x4,sp
ram:00089aca  st.w lp,0x0[sp]
ram:00089ace  mov r6,r10
ram:00089ad0  mov r7,r11
ram:00089ad2  mov r10,r6
ram:00089ad4  mov r11,r17
ram:00089ad6  zxb r17
ram:00089ad8  mov r17,r16
ram:00089ada  mov r16,r7
ram:00089adc  mov 0x9,r8
ram:00089ade  mov 0x0,r9
ram:00089ae0  jarl 0x0008f93e,lp
ram:00089ae4  ld.w 0x0[sp],lp
ram:00089ae8  add 0x4,sp
ram:00089aea  jmp [lp]
*/
