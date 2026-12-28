// FUN_ram_000bbe3e @ ram:000bbe3e  (44 bytes)

int FUN_ram_000bbe3e(short param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = FUN_ram_000bbda6((int)DAT_ram_01045926,(int)param_1,param_2,param_3);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000bbe3e  add -0x4,sp
ram:000bbe40  st.w lp,0x0[sp]
ram:000bbe44  mov r6,r10
ram:000bbe46  shl 0x10,r10
ram:000bbe48  sar 0x10,r10
ram:000bbe4a  mov r7,r11
ram:000bbe4c  movhi 0x104,r0,r6
ram:000bbe50  ld.h 0x5926[r6],r6
ram:000bbe54  mov r10,r7
ram:000bbe56  mov r8,r9
ram:000bbe58  mov r11,r8
ram:000bbe5a  jarl 0x000bbda6,lp
ram:000bbe5e  ld.w 0x0[sp],lp
ram:000bbe62  shl 0x10,r10
ram:000bbe64  sar 0x10,r10
ram:000bbe66  add 0x4,sp
ram:000bbe68  jmp [lp]
*/
