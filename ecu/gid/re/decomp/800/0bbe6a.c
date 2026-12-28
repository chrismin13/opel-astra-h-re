// FUN_ram_000bbe6a @ ram:000bbe6a  (36 bytes)

int FUN_ram_000bbe6a(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = FUN_ram_000bbda6((int)DAT_ram_01045926,0,param_1,param_2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000bbe6a  add -0x4,sp
ram:000bbe6c  st.w lp,0x0[sp]
ram:000bbe70  mov r6,r8
ram:000bbe72  movhi 0x104,r0,r6
ram:000bbe76  ld.h 0x5926[r6],r6
ram:000bbe7a  mov r7,r9
ram:000bbe7c  mov 0x0,r7
ram:000bbe7e  jarl 0x000bbda6,lp
ram:000bbe82  ld.w 0x0[sp],lp
ram:000bbe86  shl 0x10,r10
ram:000bbe88  sar 0x10,r10
ram:000bbe8a  add 0x4,sp
ram:000bbe8c  jmp [lp]
*/
