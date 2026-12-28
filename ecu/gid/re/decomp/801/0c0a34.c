// FUN_ram_000c0a34 @ ram:000c0a34  (104 bytes)

void FUN_ram_000c0a34(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    param_1 = FUN_ram_000c0952();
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
ram:000c0a34  add -0x8,sp
ram:000c0a36  st.w lp,0x4[sp]
ram:000c0a3a  st.w r28,0x0[sp]
ram:000c0a3e  mov sp,r28
ram:000c0a40  mov r6,lp
ram:000c0a42  cmp r0,lp
ram:000c0a44  bne 0x000c0a4c
ram:000c0a46  jarl 0x000c0952,lp
ram:000c0a4a  mov r10,lp
ram:000c0a4c  LAB_ram_000c0a4c: mov 0x1,r9
ram:000c0a4e  LAB_ram_000c0a4e: mov r9,r10
ram:000c0a50  shl 0x2,r10
ram:000c0a52  add lp,r10
ram:000c0a54  st.w r0,0x0[r10]
ram:000c0a58  add 0x1,r9
ram:000c0a5a  addi -0x20,r9,r0
ram:000c0a5e  ble 0x000c0a4e
ram:000c0a60  movea 0x12,r0,r9
ram:000c0a64  LAB_ram_000c0a64: mov r9,r12
ram:000c0a66  shl 0x2,r12
ram:000c0a68  add lp,r12
ram:000c0a6a  mov 0x1,r6
ram:000c0a6c  st.w r6,0x0[r12]
ram:000c0a70  add 0x1,r9
ram:000c0a72  addi -0x18,r9,r0
ram:000c0a76  ble 0x000c0a64
ram:000c0a78  movea 0x1d,r0,r9
ram:000c0a7c  LAB_ram_000c0a7c: mov r9,r7
ram:000c0a7e  shl 0x2,r7
ram:000c0a80  add lp,r7
ram:000c0a82  mov 0x1,r6
ram:000c0a84  st.w r6,0x0[r7]
ram:000c0a88  add 0x1,r9
ram:000c0a8a  addi -0x20,r9,r0
ram:000c0a8e  ble 0x000c0a7c
ram:000c0a90  ld.w 0x4[sp],lp
ram:000c0a94  ld.w 0x0[sp],r28
ram:000c0a98  add 0x8,sp
ram:000c0a9a  jmp [lp]
*/
