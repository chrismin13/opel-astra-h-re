// FUN_ram_00075714 @ ram:00075714  (28 bytes)

void FUN_ram_00075714(int param_1,undefined4 param_2)

{
  FUN_ram_0007a8d6(param_1 + 0x2480,param_2);
  return;
}


/* ---- disassembly ----
ram:00075714  add -0x4,sp
ram:00075716  st.w lp,0x0[sp]
ram:0007571a  mov r6,r10
ram:0007571c  mov r7,r11
ram:0007571e  movea 0x2480,r10,r6
ram:00075722  mov r11,r7
ram:00075724  jarl 0x0007a8d6,lp
ram:00075728  ld.w 0x0[sp],lp
ram:0007572c  add 0x4,sp
ram:0007572e  jmp [lp]
*/
