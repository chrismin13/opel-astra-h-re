// FUN_ram_000bb594 @ ram:000bb594  (70 bytes)

void FUN_ram_000bb594(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (iVar2 != 0) {
    if (DAT_ram_010454ec == iVar2) {
      FUN_ram_000bbf4a();
    }
    iVar1 = FUN_ram_000baa34(iVar2);
    if (*(short *)(iVar1 + 0x18) != 0) {
      FUN_ram_000b87ae();
    }
    FUN_ram_000ba8fe(iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000bb594  add -0x8,sp
ram:000bb596  st.w lp,0x4[sp]
ram:000bb59a  st.w r29,0x0[sp]
ram:000bb59e  mov r6,r29
ram:000bb5a0  shl 0x10,r29
ram:000bb5a2  sar 0x10,r29
ram:000bb5a4  be 0x000bb5ce
ram:000bb5a6  movhi 0x104,r0,r16
ram:000bb5aa  ld.h 0x54ec[r16],r16
ram:000bb5ae  cmp r29,r16
ram:000bb5b0  bne 0x000bb5b6
ram:000bb5b2  jarl 0x000bbf4a,lp
ram:000bb5b6  LAB_ram_000bb5b6: mov r29,r6
ram:000bb5b8  jarl 0x000baa34,lp
ram:000bb5bc  ld.h 0x18[r10],r6
ram:000bb5c0  cmp r0,r6
ram:000bb5c2  be 0x000bb5c8
ram:000bb5c4  jarl 0x000b87ae,lp
ram:000bb5c8  LAB_ram_000bb5c8: mov r29,r6
ram:000bb5ca  jarl 0x000ba8fe,lp
ram:000bb5ce  LAB_ram_000bb5ce: ld.w 0x0[sp],r29
ram:000bb5d2  ld.w 0x4[sp],lp
ram:000bb5d6  add 0x8,sp
ram:000bb5d8  jmp [lp]
*/
