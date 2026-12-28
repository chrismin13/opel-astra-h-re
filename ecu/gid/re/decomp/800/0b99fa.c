// FUN_ram_000b99fa @ ram:000b99fa  (84 bytes)

void FUN_ram_000b99fa(short *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 2);
  sVar1 = *param_1;
  if ((*(ushort *)(iVar2 + 0x1c) & 0x801) != 1) {
    FUN_ram_000b9772((int)sVar1,iVar2);
  }
  if (DAT_ram_01045764 != 0) {
    FUN_ram_000b98d6(iVar2);
    FUN_ram_000b998c((int)sVar1,iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000b99fa  add -0xc,sp
ram:000b99fc  st.w lp,0x8[sp]
ram:000b9a00  st.w r28,0x4[sp]
ram:000b9a04  st.w r29,0x0[sp]
ram:000b9a08  ld.w 0x4[r6],r29
ram:000b9a0c  ld.h 0x1c[r29],r17
ram:000b9a10  ld.h 0x0[r6],r28
ram:000b9a14  andi 0x801,r17,r15
ram:000b9a18  cmp 0x1,r15
ram:000b9a1a  be 0x000b9a24
ram:000b9a1c  mov r28,r6
ram:000b9a1e  mov r29,r7
ram:000b9a20  jarl 0x000b9772,lp
ram:000b9a24  LAB_ram_000b9a24: movhi 0x104,r0,r12
ram:000b9a28  ld.w 0x5764[r12],r12
ram:000b9a2c  cmp r0,r12
ram:000b9a2e  be 0x000b9a3e
ram:000b9a30  mov r29,r6
ram:000b9a32  jarl 0x000b98d6,lp
ram:000b9a36  mov r28,r6
ram:000b9a38  mov r29,r7
ram:000b9a3a  jarl 0x000b998c,lp
ram:000b9a3e  LAB_ram_000b9a3e: ld.w 0x4[sp],r28
ram:000b9a42  ld.w 0x0[sp],r29
ram:000b9a46  ld.w 0x8[sp],lp
ram:000b9a4a  add 0xc,sp
ram:000b9a4c  jmp [lp]
*/
