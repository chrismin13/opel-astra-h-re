// GUI_ATan2 @ ram:000b028c  (124 bytes)

/* Angle in 1/4096 turn */

int GUI_ATan2(int param_1,int param_2)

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
  uVar2 = sdiv_32(iVar1 * 0x400 + iVar3 / 2,iVar3);
  iVar3 = gl_atan_table(uVar2);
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
ram:000b028c  add -0x8,sp
ram:000b028e  st.w lp,0x4[sp]
ram:000b0292  st.w r29,0x0[sp]
ram:000b0296  mov r7,r10
ram:000b0298  mov 0x0,r29
ram:000b029a  cmp r0,r6
ram:000b029c  bge 0x000b02a2
ram:000b029e  mov 0x1,r29
ram:000b02a0  subr r0,r6
ram:000b02a2  LAB_ram_000b02a2: cmp r0,r10
ram:000b02a4  bge 0x000b02ac
ram:000b02a6  ori 0x2,r29,r29
ram:000b02aa  subr r0,r10
ram:000b02ac  LAB_ram_000b02ac: cmp r6,r10
ram:000b02ae  ble 0x000b02ba
ram:000b02b0  mov r10,r11
ram:000b02b2  mov r6,r10
ram:000b02b4  mov r11,r6
ram:000b02b6  ori 0x4,r29,r29
ram:000b02ba  LAB_ram_000b02ba: shl 0xa,r10
ram:000b02bc  mov r6,r16
ram:000b02be  shr 0x1f,r16
ram:000b02c0  mov r6,r14
ram:000b02c2  add r16,r14
ram:000b02c4  sar 0x1,r14
ram:000b02c6  add r14,r10
ram:000b02c8  mov r6,r7
ram:000b02ca  mov r10,r6
ram:000b02cc  jarl 0x000bab38,lp
ram:000b02d0  mov r10,r6
ram:000b02d2  jarl 0x000b022e,lp
ram:000b02d6  mov r10,r12
ram:000b02d8  andi 0x4,r29,r11
ram:000b02dc  be 0x000b02e4
ram:000b02de  movea 0x400,r0,r10
ram:000b02e2  subr r10,r12
ram:000b02e4  LAB_ram_000b02e4: andi 0x1,r29,r14
ram:000b02e8  be 0x000b02f0
ram:000b02ea  movea 0x800,r0,r10
ram:000b02ee  subr r10,r12
ram:000b02f0  LAB_ram_000b02f0: shr 0x2,r29
ram:000b02f2  bnc 0x000b02fa
ram:000b02f4  movea 0x1000,r0,r10
ram:000b02f8  subr r10,r12
ram:000b02fa  LAB_ram_000b02fa: ld.w 0x4[sp],lp
ram:000b02fe  ld.w 0x0[sp],r29
ram:000b0302  mov r12,r10
ram:000b0304  add 0x8,sp
ram:000b0306  jmp [lp]
*/
