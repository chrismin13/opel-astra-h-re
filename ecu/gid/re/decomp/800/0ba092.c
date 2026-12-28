// FUN_ram_000ba092 @ ram:000ba092  (64 bytes)

void FUN_ram_000ba092(short param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (iVar1 = FUN_ram_000ba04a((int)param_1), iVar1 != 0)) {
    *(short *)(param_2 + 6) = param_1;
    FUN_ram_000b8bf6(iVar1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000ba092  add -0xc,sp
ram:000ba094  st.w lp,0x8[sp]
ram:000ba098  st.w r28,0x4[sp]
ram:000ba09c  st.w r29,0x0[sp]
ram:000ba0a0  mov r6,r28
ram:000ba0a2  shl 0x10,r28
ram:000ba0a4  sar 0x10,r28
ram:000ba0a6  mov r7,r29
ram:000ba0a8  cmp r0,r29
ram:000ba0aa  be 0x000ba0c2
ram:000ba0ac  mov r28,r6
ram:000ba0ae  jarl 0x000ba04a,lp
ram:000ba0b2  mov r10,r6
ram:000ba0b4  cmp r0,r6
ram:000ba0b6  be 0x000ba0c2
ram:000ba0b8  st.h r28,0x6[r29]
ram:000ba0bc  mov r29,r7
ram:000ba0be  jarl 0x000b8bf6,lp
ram:000ba0c2  LAB_ram_000ba0c2: ld.w 0x4[sp],r28
ram:000ba0c6  ld.w 0x0[sp],r29
ram:000ba0ca  ld.w 0x8[sp],lp
ram:000ba0ce  add 0xc,sp
ram:000ba0d0  jmp [lp]
*/
