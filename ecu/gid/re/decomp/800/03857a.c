// FUN_ram_0003857a @ ram:0003857a  (32 bytes)

void FUN_ram_0003857a(undefined4 *param_1,undefined4 param_2)

{
  FUN_ram_00038616(param_1,*param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:0003857a  add -0x4,sp
ram:0003857c  st.w lp,0x0[sp]
ram:00038580  mov r6,r10
ram:00038582  mov r7,r12
ram:00038584  mov r10,r11
ram:00038586  mov r10,r6
ram:00038588  ld.w 0x0[r11],r7
ram:0003858c  mov r12,r8
ram:0003858e  jarl 0x00038616,lp
ram:00038592  ld.w 0x0[sp],lp
ram:00038596  add 0x4,sp
ram:00038598  jmp [lp]
*/
