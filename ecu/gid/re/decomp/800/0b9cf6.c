// FUN_ram_000b9cf6 @ ram:000b9cf6  (60 bytes)

undefined4 FUN_ram_000b9cf6(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_01045926;
  while( true ) {
    iVar2 = (int)sVar1;
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == param_1) break;
    iVar2 = FUN_ram_000baa34(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return 1;
}


/* ---- disassembly ----
ram:000b9cf6  add -0x8,sp
ram:000b9cf8  st.w lp,0x4[sp]
ram:000b9cfc  st.w r29,0x0[sp]
ram:000b9d00  mov r6,r29
ram:000b9d02  shl 0x10,r29
ram:000b9d04  sar 0x10,r29
ram:000b9d06  movhi 0x104,r0,r10
ram:000b9d0a  ld.h 0x5926[r10],r10
ram:000b9d0e  br 0x000b9d22
ram:000b9d10  LAB_ram_000b9d10: cmp r29,r10
ram:000b9d12  bne 0x000b9d18
ram:000b9d14  mov 0x1,r10
ram:000b9d16  br 0x000b9d26
ram:000b9d18  LAB_ram_000b9d18: mov r10,r6
ram:000b9d1a  jarl 0x000baa34,lp
ram:000b9d1e  ld.h 0x14[r10],r10
ram:000b9d22  LAB_ram_000b9d22: cmp r0,r10
ram:000b9d24  bne 0x000b9d10
ram:000b9d26  LAB_ram_000b9d26: ld.w 0x0[sp],r29
ram:000b9d2a  ld.w 0x4[sp],lp
ram:000b9d2e  add 0x8,sp
ram:000b9d30  jmp [lp]
*/
