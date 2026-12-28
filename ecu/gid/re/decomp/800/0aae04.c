// FUN_ram_000aae04 @ ram:000aae04  (34 bytes)

void FUN_ram_000aae04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_ram_000aacf8(param_1,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000aae04  add -0x4,sp
ram:000aae06  st.w lp,0x0[sp]
ram:000aae0a  mov r6,r10
ram:000aae0c  mov r7,r11
ram:000aae0e  mov r8,r12
ram:000aae10  mov r9,r13
ram:000aae12  mov r10,r6
ram:000aae14  mov r11,r7
ram:000aae16  mov r12,r8
ram:000aae18  mov r13,r9
ram:000aae1a  jarl 0x000aacf8,lp
ram:000aae1e  ld.w 0x0[sp],lp
ram:000aae22  add 0x4,sp
ram:000aae24  jmp [lp]
*/
