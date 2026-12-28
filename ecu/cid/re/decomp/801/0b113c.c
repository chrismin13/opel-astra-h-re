// GUI_ATan2 @ ram:000b113c  (124 bytes)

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
ram:000b113c  add -0x8,sp
ram:000b113e  st.w lp,0x4[sp]
ram:000b1142  st.w r29,0x0[sp]
ram:000b1146  mov r7,r10
ram:000b1148  mov 0x0,r29
ram:000b114a  cmp r0,r6
ram:000b114c  bge 0x000b1152
ram:000b114e  mov 0x1,r29
ram:000b1150  subr r0,r6
ram:000b1152  LAB_ram_000b1152: cmp r0,r10
ram:000b1154  bge 0x000b115c
ram:000b1156  ori 0x2,r29,r29
ram:000b115a  subr r0,r10
ram:000b115c  LAB_ram_000b115c: cmp r6,r10
ram:000b115e  ble 0x000b116a
ram:000b1160  mov r10,r11
ram:000b1162  mov r6,r10
ram:000b1164  mov r11,r6
ram:000b1166  ori 0x4,r29,r29
ram:000b116a  LAB_ram_000b116a: shl 0xa,r10
ram:000b116c  mov r6,r16
ram:000b116e  shr 0x1f,r16
ram:000b1170  mov r6,r14
ram:000b1172  add r16,r14
ram:000b1174  sar 0x1,r14
ram:000b1176  add r14,r10
ram:000b1178  mov r6,r7
ram:000b117a  mov r10,r6
ram:000b117c  jarl 0x000bb9e8,lp
ram:000b1180  mov r10,r6
ram:000b1182  jarl 0x000b10de,lp
ram:000b1186  mov r10,r12
ram:000b1188  andi 0x4,r29,r11
ram:000b118c  be 0x000b1194
ram:000b118e  movea 0x400,r0,r10
ram:000b1192  subr r10,r12
ram:000b1194  LAB_ram_000b1194: andi 0x1,r29,r14
ram:000b1198  be 0x000b11a0
ram:000b119a  movea 0x800,r0,r10
ram:000b119e  subr r10,r12
ram:000b11a0  LAB_ram_000b11a0: shr 0x2,r29
ram:000b11a2  bnc 0x000b11aa
ram:000b11a4  movea 0x1000,r0,r10
ram:000b11a8  subr r10,r12
ram:000b11aa  LAB_ram_000b11aa: ld.w 0x4[sp],lp
ram:000b11ae  ld.w 0x0[sp],r29
ram:000b11b2  mov r12,r10
ram:000b11b4  add 0x8,sp
ram:000b11b6  jmp [lp]
*/
