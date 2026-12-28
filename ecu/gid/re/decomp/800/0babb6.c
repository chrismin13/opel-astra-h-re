// FUN_ram_000babb6 @ ram:000babb6  (252 bytes)

int FUN_ram_000babb6(undefined4 param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_ram_000ba998();
  iVar3 = FUN_ram_000baa54(param_1);
  if (((DAT_ram_010457a4 < iVar3) || (iVar4 = FUN_ram_000baa5e(), iVar4 == 0)) ||
     ((iVar5 = FUN_ram_000baa84(iVar3), iVar5 == -1 &&
      (iVar5 = FUN_ram_000baae0(iVar3), iVar5 == -1)))) {
    iVar3 = 0;
  }
  else {
    iVar7 = (&DAT_ram_010419f4)[iVar5 * 3];
    iVar6 = (&DAT_ram_010419f0)[iVar5 * 3];
    uVar1 = (&DAT_ram_010419f8)[iVar5 * 6];
    (&DAT_ram_010419f4)[iVar4 * 3] = iVar3;
    (&DAT_ram_010419f0)[iVar4 * 3] = iVar7 + iVar6;
    (&DAT_ram_010419f8)[iVar4 * 6] = uVar1;
    sVar2 = (short)iVar4;
    if (uVar1 != 0) {
      *(short *)(&DAT_ram_010419fa + (uint)uVar1 * 0xc) = sVar2;
    }
    *(short *)(&DAT_ram_010419fa + iVar4 * 0xc) = (short)iVar5;
    iVar4 = DAT_ram_0104579c;
    DAT_ram_01045794 = DAT_ram_01045794 + 1;
    (&DAT_ram_010419f8)[iVar5 * 6] = sVar2;
    DAT_ram_01045798 = DAT_ram_01045798 + -1;
    if (DAT_ram_01045798 < iVar4) {
      DAT_ram_0104579c = DAT_ram_01045798;
    }
    DAT_ram_010457a0 = DAT_ram_010457a0 + iVar3;
    DAT_ram_010457a4 = DAT_ram_010457a4 - iVar3;
    if (DAT_ram_010457a4 < DAT_ram_010457a8) {
      DAT_ram_010457a8 = DAT_ram_010457a4;
    }
    iVar3 = (int)sVar2;
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000babb6  add -0x10,sp
ram:000babb8  st.w lp,0xc[sp]
ram:000babbc  st.w r27,0x8[sp]
ram:000babc0  st.w r28,0x4[sp]
ram:000babc4  mov r6,r28
ram:000babc6  st.w r29,0x0[sp]
ram:000babca  movhi 0x104,r0,r29
ram:000babce  movea 0x5794,r29,r29
ram:000babd2  jarl 0x000ba998,lp
ram:000babd6  mov r28,r6
ram:000babd8  jarl 0x000baa54,lp
ram:000babdc  ld.w 0x10[r29],r17
ram:000babe0  mov r10,r28
ram:000babe2  cmp r17,r28
ram:000babe4  bgt 0x000bac08
ram:000babe6  jarl 0x000baa5e,lp
ram:000babea  mov r10,r27
ram:000babec  cmp r0,r27
ram:000babee  be 0x000bac08
ram:000babf0  mov r28,r6
ram:000babf2  jarl 0x000baa84,lp
ram:000babf6  mov r10,r13
ram:000babf8  cmp -0x1,r13
ram:000babfa  bne 0x000bac0c
ram:000babfc  mov r28,r6
ram:000babfe  jarl 0x000baae0,lp
ram:000bac02  mov r10,r13
ram:000bac04  cmp -0x1,r13
ram:000bac06  bne 0x000bac0c
ram:000bac08  LAB_ram_000bac08: mov 0x0,r10
ram:000bac0a  br 0x000bac9c
ram:000bac0c  LAB_ram_000bac0c: mulhi 0xc,r27,r11
ram:000bac10  movhi 0x104,r0,r15
ram:000bac14  mulhi 0xc,r13,r10
ram:000bac18  movea 0x19f0,r15,r15
ram:000bac1c  add r15,r11
ram:000bac1e  add r15,r10
ram:000bac20  ld.w 0x4[r10],r14
ram:000bac24  ld.w 0x0[r10],r12
ram:000bac28  ld.h 0x8[r10],r17
ram:000bac2c  st.w r28,0x4[r11]
ram:000bac30  add r12,r14
ram:000bac32  st.w r14,0x0[r11]
ram:000bac36  andi 0xffff,r17,r17
ram:000bac3a  st.h r17,0x8[r11]
ram:000bac3e  cmp r0,r17
ram:000bac40  be 0x000bac4c
ram:000bac42  mulhi 0xc,r17,r16
ram:000bac46  add r15,r16
ram:000bac48  st.h r27,0xa[r16]
ram:000bac4c  LAB_ram_000bac4c: ld.w 0x0[r29],r14
ram:000bac50  st.h r13,0xa[r11]
ram:000bac54  add 0x1,r14
ram:000bac56  st.w r14,0x0[r29]
ram:000bac5a  ld.w 0x4[r29],r13
ram:000bac5e  ld.w 0x8[r29],r12
ram:000bac62  st.h r27,0x8[r10]
ram:000bac66  addi -0x1,r13,r10
ram:000bac6a  st.w r10,0x4[r29]
ram:000bac6e  cmp r10,r12
ram:000bac70  ble 0x000bac76
ram:000bac72  st.w r10,0x8[r29]
ram:000bac76  LAB_ram_000bac76: ld.w 0xc[r29],r11
ram:000bac7a  ld.w 0x10[r29],r10
ram:000bac7e  ld.w 0x14[r29],r17
ram:000bac82  add r28,r11
ram:000bac84  st.w r11,0xc[r29]
ram:000bac88  sub r28,r10
ram:000bac8a  st.w r10,0x10[r29]
ram:000bac8e  cmp r10,r17
ram:000bac90  ble 0x000bac96
ram:000bac92  st.w r10,0x14[r29]
ram:000bac96  LAB_ram_000bac96: mov r27,r10
ram:000bac98  shl 0x10,r10
ram:000bac9a  sar 0x10,r10
ram:000bac9c  LAB_ram_000bac9c: ld.w 0x8[sp],r27
ram:000baca0  ld.w 0x4[sp],r28
ram:000baca4  ld.w 0x0[sp],r29
ram:000baca8  ld.w 0xc[sp],lp
ram:000bacac  addi 0x10,sp,sp
ram:000bacb0  jmp [lp]
*/
