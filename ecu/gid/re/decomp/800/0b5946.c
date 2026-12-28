// FUN_ram_000b5946 @ ram:000b5946  (124 bytes)

int FUN_ram_000b5946(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  
  bVar5 = param_1 < 0;
  if (bVar5) {
    param_1 = -param_1;
  }
  bVar4 = bVar5;
  if (param_2 < 0) {
    bVar4 = 2;
    param_2 = -param_2;
  }
  iVar3 = param_1;
  iVar1 = param_2;
  if (param_1 < param_2) {
    iVar3 = param_2;
    iVar1 = param_1;
  }
  uVar2 = FUN_ram_000c04a4(iVar1 * 0x400 + iVar3 / 2,iVar3);
  iVar3 = FUN_ram_000b58e8(uVar2);
  if (param_1 < param_2) {
    iVar3 = 0x400 - iVar3;
  }
  if (bVar5) {
    iVar3 = 0x800 - iVar3;
  }
  if ((bVar4 & 2) != 0) {
    iVar3 = 0x1000 - iVar3;
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000b5946  add -0x8,sp
ram:000b5948  st.w lp,0x4[sp]
ram:000b594c  st.w r29,0x0[sp]
ram:000b5950  mov r7,r10
ram:000b5952  mov 0x0,r29
ram:000b5954  cmp r0,r6
ram:000b5956  bge 0x000b595c
ram:000b5958  mov 0x1,r29
ram:000b595a  subr r0,r6
ram:000b595c  LAB_ram_000b595c: cmp r0,r10
ram:000b595e  bge 0x000b5966
ram:000b5960  ori 0x2,r29,r29
ram:000b5964  subr r0,r10
ram:000b5966  LAB_ram_000b5966: cmp r6,r10
ram:000b5968  ble 0x000b5974
ram:000b596a  mov r10,r11
ram:000b596c  mov r6,r10
ram:000b596e  mov r11,r6
ram:000b5970  ori 0x4,r29,r29
ram:000b5974  LAB_ram_000b5974: shl 0xa,r10
ram:000b5976  mov r6,r16
ram:000b5978  shr 0x1f,r16
ram:000b597a  mov r6,r14
ram:000b597c  add r16,r14
ram:000b597e  sar 0x1,r14
ram:000b5980  add r14,r10
ram:000b5982  mov r6,r7
ram:000b5984  mov r10,r6
ram:000b5986  jarl 0x000c04a4,lp
ram:000b598a  mov r10,r6
ram:000b598c  jarl 0x000b58e8,lp
ram:000b5990  mov r10,r12
ram:000b5992  andi 0x4,r29,r11
ram:000b5996  be 0x000b599e
ram:000b5998  movea 0x400,r0,r10
ram:000b599c  subr r10,r12
ram:000b599e  LAB_ram_000b599e: andi 0x1,r29,r14
ram:000b59a2  be 0x000b59aa
ram:000b59a4  movea 0x800,r0,r10
ram:000b59a8  subr r10,r12
ram:000b59aa  LAB_ram_000b59aa: shr 0x2,r29
ram:000b59ac  bnc 0x000b59b4
ram:000b59ae  movea 0x1000,r0,r10
ram:000b59b2  subr r10,r12
ram:000b59b4  LAB_ram_000b59b4: ld.w 0x4[sp],lp
ram:000b59b8  ld.w 0x0[sp],r29
ram:000b59bc  mov r12,r10
ram:000b59be  add 0x8,sp
ram:000b59c0  jmp [lp]
*/
