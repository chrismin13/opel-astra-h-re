// FUN_ram_000c0750 @ ram:000c0750  (24 bytes)

void FUN_ram_000c0750(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000c0722();
  FUN_ram_000c15a8(uVar1);
  return;
}


/* ---- disassembly ----
ram:000c0750  add -0x4,sp
ram:000c0752  st.w lp,0x0[sp]
ram:000c0756  jarl 0x000c0722,lp
ram:000c075a  mov r10,r6
ram:000c075c  jarl 0x000c15a8,lp
ram:000c0760  ld.w 0x0[sp],lp
ram:000c0764  add 0x4,sp
ram:000c0766  jmp [lp]
*/
