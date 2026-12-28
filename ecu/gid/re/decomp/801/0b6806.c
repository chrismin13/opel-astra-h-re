// FUN_ram_000b6806 @ ram:000b6806  (124 bytes)

int FUN_ram_000b6806(int param_1,int param_2)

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
  uVar2 = FUN_ram_000c1364(iVar1 * 0x400 + iVar3 / 2,iVar3);
  iVar3 = FUN_ram_000b67a8(uVar2);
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
ram:000b6806  add -0x8,sp
ram:000b6808  st.w lp,0x4[sp]
ram:000b680c  st.w r29,0x0[sp]
ram:000b6810  mov r7,r10
ram:000b6812  mov 0x0,r29
ram:000b6814  cmp r0,r6
ram:000b6816  bge 0x000b681c
ram:000b6818  mov 0x1,r29
ram:000b681a  subr r0,r6
ram:000b681c  LAB_ram_000b681c: cmp r0,r10
ram:000b681e  bge 0x000b6826
ram:000b6820  ori 0x2,r29,r29
ram:000b6824  subr r0,r10
ram:000b6826  LAB_ram_000b6826: cmp r6,r10
ram:000b6828  ble 0x000b6834
ram:000b682a  mov r10,r11
ram:000b682c  mov r6,r10
ram:000b682e  mov r11,r6
ram:000b6830  ori 0x4,r29,r29
ram:000b6834  LAB_ram_000b6834: shl 0xa,r10
ram:000b6836  mov r6,r16
ram:000b6838  shr 0x1f,r16
ram:000b683a  mov r6,r14
ram:000b683c  add r16,r14
ram:000b683e  sar 0x1,r14
ram:000b6840  add r14,r10
ram:000b6842  mov r6,r7
ram:000b6844  mov r10,r6
ram:000b6846  jarl 0x000c1364,lp
ram:000b684a  mov r10,r6
ram:000b684c  jarl 0x000b67a8,lp
ram:000b6850  mov r10,r12
ram:000b6852  andi 0x4,r29,r11
ram:000b6856  be 0x000b685e
ram:000b6858  movea 0x400,r0,r10
ram:000b685c  subr r10,r12
ram:000b685e  LAB_ram_000b685e: andi 0x1,r29,r14
ram:000b6862  be 0x000b686a
ram:000b6864  movea 0x800,r0,r10
ram:000b6868  subr r10,r12
ram:000b686a  LAB_ram_000b686a: shr 0x2,r29
ram:000b686c  bnc 0x000b6874
ram:000b686e  movea 0x1000,r0,r10
ram:000b6872  subr r10,r12
ram:000b6874  LAB_ram_000b6874: ld.w 0x4[sp],lp
ram:000b6878  ld.w 0x0[sp],r29
ram:000b687c  mov r12,r10
ram:000b687e  add 0x8,sp
ram:000b6880  jmp [lp]
*/
