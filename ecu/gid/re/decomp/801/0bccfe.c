// FUN_ram_000bccfe @ ram:000bccfe  (44 bytes)

int FUN_ram_000bccfe(short param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = FUN_ram_000bcc66((int)DAT_ram_01046252,(int)param_1,param_2,param_3);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000bccfe  add -0x4,sp
ram:000bcd00  st.w lp,0x0[sp]
ram:000bcd04  mov r6,r10
ram:000bcd06  shl 0x10,r10
ram:000bcd08  sar 0x10,r10
ram:000bcd0a  mov r7,r11
ram:000bcd0c  movhi 0x104,r0,r6
ram:000bcd10  ld.h 0x6252[r6],r6
ram:000bcd14  mov r10,r7
ram:000bcd16  mov r8,r9
ram:000bcd18  mov r11,r8
ram:000bcd1a  jarl 0x000bcc66,lp
ram:000bcd1e  ld.w 0x0[sp],lp
ram:000bcd22  shl 0x10,r10
ram:000bcd24  sar 0x10,r10
ram:000bcd26  add 0x4,sp
ram:000bcd28  jmp [lp]
*/
