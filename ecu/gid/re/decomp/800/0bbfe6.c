// FUN_ram_000bbfe6 @ ram:000bbfe6  (44 bytes)

int FUN_ram_000bbfe6(short param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = FUN_ram_000ba04a((int)param_1);
  sVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_ram_000baa34();
    sVar2 = *(short *)(iVar1 + 0x18);
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000bbfe6  add -0x4,sp
ram:000bbfe8  st.w lp,0x0[sp]
ram:000bbfec  shl 0x10,r6
ram:000bbfee  sar 0x10,r6
ram:000bbff0  jarl 0x000ba04a,lp
ram:000bbff4  mov r10,r6
ram:000bbff6  mov 0x0,r14
ram:000bbff8  cmp r0,r6
ram:000bbffa  be 0x000bc004
ram:000bbffc  jarl 0x000baa34,lp
ram:000bc000  ld.h 0x18[r10],r14
ram:000bc004  LAB_ram_000bc004: ld.w 0x0[sp],lp
ram:000bc008  mov r14,r10
ram:000bc00a  shl 0x10,r10
ram:000bc00c  sar 0x10,r10
ram:000bc00e  add 0x4,sp
ram:000bc010  jmp [lp]
*/
