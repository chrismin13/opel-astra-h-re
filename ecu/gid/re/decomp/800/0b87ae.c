// FUN_ram_000b87ae @ ram:000b87ae  (54 bytes)

void FUN_ram_000b87ae(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_ram_000baa34();
  iVar2 = (*(short *)(iVar1 + 0xc) + -1) * 0x10000;
  *(short *)(iVar1 + 0xc) = (short)((uint)iVar2 >> 0x10);
  if (iVar2 >> 0x10 == 0) {
    FUN_ram_000ba8fe((int)param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b87ae  add -0x8,sp
ram:000b87b0  st.w lp,0x4[sp]
ram:000b87b4  st.w r29,0x0[sp]
ram:000b87b8  shl 0x10,r6
ram:000b87ba  sar 0x10,r6
ram:000b87bc  mov r6,r29
ram:000b87be  jarl 0x000baa34,lp
ram:000b87c2  ld.h 0xc[r10],r16
ram:000b87c6  add -0x1,r16
ram:000b87c8  shl 0x10,r16
ram:000b87ca  sar 0x10,r16
ram:000b87cc  st.h r16,0xc[r10]
ram:000b87d0  bne 0x000b87d8
ram:000b87d2  mov r29,r6
ram:000b87d4  jarl 0x000ba8fe,lp
ram:000b87d8  LAB_ram_000b87d8: ld.w 0x0[sp],r29
ram:000b87dc  ld.w 0x4[sp],lp
ram:000b87e0  add 0x8,sp
ram:000b87e2  jmp [lp]
*/
