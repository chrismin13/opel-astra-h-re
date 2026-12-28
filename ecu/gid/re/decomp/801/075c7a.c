// FUN_ram_00075c7a @ ram:00075c7a  (30 bytes)

undefined1 FUN_ram_00075c7a(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0007c406(param_1 + 0x74);
  return uVar1;
}


/* ---- disassembly ----
ram:00075c7a  add -0x4,sp
ram:00075c7c  st.w lp,0x0[sp]
ram:00075c80  mov r6,r10
ram:00075c82  movea 0x74,r10,r6
ram:00075c86  jarl 0x0007c406,lp
ram:00075c8a  mov r10,r11
ram:00075c8c  zxb r11
ram:00075c8e  mov r11,r10
ram:00075c90  ld.w 0x0[sp],lp
ram:00075c94  add 0x4,sp
ram:00075c96  jmp [lp]
*/
