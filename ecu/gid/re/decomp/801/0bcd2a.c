// FUN_ram_000bcd2a @ ram:000bcd2a  (36 bytes)

int FUN_ram_000bcd2a(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = FUN_ram_000bcc66((int)DAT_ram_01046252,0,param_1,param_2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000bcd2a  add -0x4,sp
ram:000bcd2c  st.w lp,0x0[sp]
ram:000bcd30  mov r6,r8
ram:000bcd32  movhi 0x104,r0,r6
ram:000bcd36  ld.h 0x6252[r6],r6
ram:000bcd3a  mov r7,r9
ram:000bcd3c  mov 0x0,r7
ram:000bcd3e  jarl 0x000bcc66,lp
ram:000bcd42  ld.w 0x0[sp],lp
ram:000bcd46  shl 0x10,r10
ram:000bcd48  sar 0x10,r10
ram:000bcd4a  add 0x4,sp
ram:000bcd4c  jmp [lp]
*/
