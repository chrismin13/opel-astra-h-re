// FUN_ram_000baf0a @ ram:000baf0a  (34 bytes)

int FUN_ram_000baf0a(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_ram_000bb8f4();
    sVar1 = *(short *)(iVar2 + 0x16);
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000baf0a  add -0x4,sp
ram:000baf0c  st.w lp,0x0[sp]
ram:000baf10  shl 0x10,r6
ram:000baf12  sar 0x10,r6
ram:000baf14  be 0x000baf1e
ram:000baf16  jarl 0x000bb8f4,lp
ram:000baf1a  ld.h 0x16[r10],r6
ram:000baf1e  LAB_ram_000baf1e: ld.w 0x0[sp],lp
ram:000baf22  mov r6,r10
ram:000baf24  shl 0x10,r10
ram:000baf26  sar 0x10,r10
ram:000baf28  add 0x4,sp
ram:000baf2a  jmp [lp]
*/
