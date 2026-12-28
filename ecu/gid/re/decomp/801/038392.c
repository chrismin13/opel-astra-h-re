// FUN_ram_00038392 @ ram:00038392  (32 bytes)

void FUN_ram_00038392(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  FUN_ram_00038374(param_1,*param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00038392  add -0x4,sp
ram:00038394  st.w lp,0x0[sp]
ram:00038398  mov r6,r10
ram:0003839a  mov r7,r11
ram:0003839c  mov r8,r12
ram:0003839e  mov r10,r6
ram:000383a0  ld.w 0x0[r11],r7
ram:000383a4  mov r12,r8
ram:000383a6  jarl 0x00038374,lp
ram:000383aa  ld.w 0x0[sp],lp
ram:000383ae  add 0x4,sp
ram:000383b0  jmp [lp]
*/
