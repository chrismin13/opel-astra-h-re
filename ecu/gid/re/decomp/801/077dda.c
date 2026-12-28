// FUN_ram_00077dda @ ram:00077dda  (40 bytes)

void FUN_ram_00077dda(int param_1,short param_2,undefined1 param_3)

{
  FUN_ram_0007c1aa(param_1 + 0x98,(int)param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00077dda  add -0x4,sp
ram:00077ddc  st.w lp,0x0[sp]
ram:00077de0  mov r6,r12
ram:00077de2  mov r7,r10
ram:00077de4  sxh r10
ram:00077de6  mov r8,r11
ram:00077de8  zxb r11
ram:00077dea  movea 0x98,r12,r6
ram:00077dee  mov r10,r17
ram:00077df0  mov r17,r7
ram:00077df2  mov r11,r16
ram:00077df4  mov r16,r8
ram:00077df6  jarl 0x0007c1aa,lp
ram:00077dfa  ld.w 0x0[sp],lp
ram:00077dfe  add 0x4,sp
ram:00077e00  jmp [lp]
*/
