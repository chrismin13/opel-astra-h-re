// FUN_ram_0009468a @ ram:0009468a  (30 bytes)

undefined1 FUN_ram_0009468a(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0008ddee(param_1 + 0xafc);
  return uVar1;
}


/* ---- disassembly ----
ram:0009468a  add -0x4,sp
ram:0009468c  st.w lp,0x0[sp]
ram:00094690  mov r6,r10
ram:00094692  movea 0xafc,r10,r6
ram:00094696  jarl 0x0008ddee,lp
ram:0009469a  mov r10,r11
ram:0009469c  zxb r11
ram:0009469e  mov r11,r10
ram:000946a0  ld.w 0x0[sp],lp
ram:000946a4  add 0x4,sp
ram:000946a6  jmp [lp]
*/
