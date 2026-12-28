// FUN_ram_000bbb72 @ ram:000bbb72  (30 bytes)

int FUN_ram_000bbb72(int param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (param_1 != 0) {
    sVar1 = FUN_ram_000bba76();
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000bbb72  add -0x4,sp
ram:000bbb74  st.w lp,0x0[sp]
ram:000bbb78  cmp r0,r6
ram:000bbb7a  be 0x000bbb82
ram:000bbb7c  jarl 0x000bba76,lp
ram:000bbb80  mov r10,r6
ram:000bbb82  LAB_ram_000bbb82: ld.w 0x0[sp],lp
ram:000bbb86  mov r6,r10
ram:000bbb88  shl 0x10,r10
ram:000bbb8a  sar 0x10,r10
ram:000bbb8c  add 0x4,sp
ram:000bbb8e  jmp [lp]
*/
