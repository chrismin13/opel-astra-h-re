// FUN_ram_000bc734 @ ram:000bc734  (42 bytes)

int FUN_ram_000bc734(short param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 != 0) || (DAT_ram_01045e18 != 0)) {
    iVar1 = FUN_ram_000bb8f4();
    iVar1 = (int)*(short *)(iVar1 + 6);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000bc734  add -0x4,sp
ram:000bc736  st.w lp,0x0[sp]
ram:000bc73a  shl 0x10,r6
ram:000bc73c  sar 0x10,r6
ram:000bc73e  mov 0x0,r10
ram:000bc740  bne 0x000bc74e
ram:000bc742  movhi 0x104,r0,r6
ram:000bc746  ld.h 0x5e18[r6],r6
ram:000bc74a  cmp r0,r6
ram:000bc74c  be 0x000bc756
ram:000bc74e  LAB_ram_000bc74e: jarl 0x000bb8f4,lp
ram:000bc752  ld.h 0x6[r10],r10
ram:000bc756  LAB_ram_000bc756: ld.w 0x0[sp],lp
ram:000bc75a  add 0x4,sp
ram:000bc75c  jmp [lp]
*/
