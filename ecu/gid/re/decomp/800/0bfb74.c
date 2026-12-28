// FUN_ram_000bfb74 @ ram:000bfb74  (104 bytes)

void FUN_ram_000bfb74(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    param_1 = FUN_ram_000bfa92();
  }
  iVar2 = 1;
  do {
    *(undefined4 *)(iVar2 * 4 + param_1) = 0;
    iVar1 = iVar2 + 1;
    bVar3 = iVar2 == 0x1f;
    iVar2 = iVar1;
  } while (iVar1 < 0x20 || bVar3);
  iVar2 = 0x12;
  do {
    *(undefined4 *)(iVar2 * 4 + param_1) = 1;
    iVar1 = iVar2 + 1;
    bVar3 = iVar2 == 0x17;
    iVar2 = iVar1;
  } while (iVar1 < 0x18 || bVar3);
  iVar2 = 0x1d;
  do {
    *(undefined4 *)(iVar2 * 4 + param_1) = 1;
    iVar1 = iVar2 + 1;
    bVar3 = iVar2 == 0x1f;
    iVar2 = iVar1;
  } while (iVar1 < 0x20 || bVar3);
  return;
}


/* ---- disassembly ----
ram:000bfb74  add -0x8,sp
ram:000bfb76  st.w lp,0x4[sp]
ram:000bfb7a  st.w r28,0x0[sp]
ram:000bfb7e  mov sp,r28
ram:000bfb80  mov r6,lp
ram:000bfb82  cmp r0,lp
ram:000bfb84  bne 0x000bfb8c
ram:000bfb86  jarl 0x000bfa92,lp
ram:000bfb8a  mov r10,lp
ram:000bfb8c  LAB_ram_000bfb8c: mov 0x1,r9
ram:000bfb8e  LAB_ram_000bfb8e: mov r9,r10
ram:000bfb90  shl 0x2,r10
ram:000bfb92  add lp,r10
ram:000bfb94  st.w r0,0x0[r10]
ram:000bfb98  add 0x1,r9
ram:000bfb9a  addi -0x20,r9,r0
ram:000bfb9e  ble 0x000bfb8e
ram:000bfba0  movea 0x12,r0,r9
ram:000bfba4  LAB_ram_000bfba4: mov r9,r12
ram:000bfba6  shl 0x2,r12
ram:000bfba8  add lp,r12
ram:000bfbaa  mov 0x1,r6
ram:000bfbac  st.w r6,0x0[r12]
ram:000bfbb0  add 0x1,r9
ram:000bfbb2  addi -0x18,r9,r0
ram:000bfbb6  ble 0x000bfba4
ram:000bfbb8  movea 0x1d,r0,r9
ram:000bfbbc  LAB_ram_000bfbbc: mov r9,r7
ram:000bfbbe  shl 0x2,r7
ram:000bfbc0  add lp,r7
ram:000bfbc2  mov 0x1,r6
ram:000bfbc4  st.w r6,0x0[r7]
ram:000bfbc8  add 0x1,r9
ram:000bfbca  addi -0x20,r9,r0
ram:000bfbce  ble 0x000bfbbc
ram:000bfbd0  ld.w 0x4[sp],lp
ram:000bfbd4  ld.w 0x0[sp],r28
ram:000bfbd8  add 0x8,sp
ram:000bfbda  jmp [lp]
*/
