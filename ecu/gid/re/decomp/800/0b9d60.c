// FUN_ram_000b9d60 @ ram:000b9d60  (60 bytes)

void FUN_ram_000b9d60(short param_1)

{
  int iVar1;
  int iVar2;
  
  while (iVar2 = (int)param_1, iVar2 != 0) {
    iVar1 = FUN_ram_000baa34(iVar2);
    param_1 = *(short *)(iVar1 + 0x1a);
    FUN_ram_000b9ea0(iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000b9d60  add -0xc,sp
ram:000b9d62  st.w lp,0x8[sp]
ram:000b9d66  st.w r28,0x4[sp]
ram:000b9d6a  st.w r29,0x0[sp]
ram:000b9d6e  mov r6,r29
ram:000b9d70  shl 0x10,r29
ram:000b9d72  sar 0x10,r29
ram:000b9d74  br 0x000b9d88
ram:000b9d76  LAB_ram_000b9d76: mov r29,r6
ram:000b9d78  jarl 0x000baa34,lp
ram:000b9d7c  ld.h 0x1a[r10],r28
ram:000b9d80  mov r29,r6
ram:000b9d82  jarl 0x000b9ea0,lp
ram:000b9d86  mov r28,r29
ram:000b9d88  LAB_ram_000b9d88: cmp r0,r29
ram:000b9d8a  bne 0x000b9d76
ram:000b9d8c  ld.w 0x4[sp],r28
ram:000b9d90  ld.w 0x0[sp],r29
ram:000b9d94  ld.w 0x8[sp],lp
ram:000b9d98  add 0xc,sp
ram:000b9d9a  jmp [lp]
*/
