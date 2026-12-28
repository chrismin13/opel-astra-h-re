// FUN_ram_000bcea6 @ ram:000bcea6  (44 bytes)

int FUN_ram_000bcea6(short param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = FUN_ram_000baf0a((int)param_1);
  sVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_ram_000bb8f4();
    sVar2 = *(short *)(iVar1 + 0x18);
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000bcea6  add -0x4,sp
ram:000bcea8  st.w lp,0x0[sp]
ram:000bceac  shl 0x10,r6
ram:000bceae  sar 0x10,r6
ram:000bceb0  jarl 0x000baf0a,lp
ram:000bceb4  mov r10,r6
ram:000bceb6  mov 0x0,r14
ram:000bceb8  cmp r0,r6
ram:000bceba  be 0x000bcec4
ram:000bcebc  jarl 0x000bb8f4,lp
ram:000bcec0  ld.h 0x18[r10],r14
ram:000bcec4  LAB_ram_000bcec4: ld.w 0x0[sp],lp
ram:000bcec8  mov r14,r10
ram:000bceca  shl 0x10,r10
ram:000bcecc  sar 0x10,r10
ram:000bcece  add 0x4,sp
ram:000bced0  jmp [lp]
*/
