// CTimerOptPage_SetMode @ ram:0008334c  (164 bytes)

/* Stores the mode and moves the mark (attribute bit 3) */

void CTimerOptPage_SetMode(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (param_2 & 0xff) - 6 & 0xff;
  iVar2 = FuBC_get();
  CTimerPage_SetMode(iVar2 + 0x1e44,uVar3);
  uVar4 = 0;
  do {
    uVar1 = *(ushort *)(uVar4 * 0x110 + param_1 + 0xd2);
    if (uVar4 == uVar3) {
      CWodItem_SetAttribute(uVar3 * 0x110 + param_1 + 0xcc,uVar1 | 8);
    }
    else {
      CWodItem_SetAttribute(uVar4 * 0x110 + param_1 + 0xcc,uVar1 & 0xfff7);
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 3);
  return;
}


/* ---- disassembly ----
ram:0008334c  add -0x10,sp
ram:0008334e  st.w lp,0xc[sp]
ram:00083352  st.w r27,0x8[sp]
ram:00083356  st.w r28,0x4[sp]
ram:0008335a  st.w r29,0x0[sp]
ram:0008335e  mov r6,r27
ram:00083360  zxb r7
ram:00083362  mov r7,r17
ram:00083364  addi -0x6,r17,r16
ram:00083368  mov r16,r15
ram:0008336a  zxb r15
ram:0008336c  mov r15,r28
ram:0008336e  jarl 0x00071dc2,lp
ram:00083372  movea 0x1e44,r10,r6
ram:00083376  mov r28,r14
ram:00083378  mov r14,r7
ram:0008337a  jarl 0x0007ecbe,lp
ram:0008337e  mov 0x0,r29
ram:00083380  LAB_ram_00083380: mulhi 0x110,r29,r13
ram:00083384  movea 0xcc,r27,r11
ram:00083388  mov r13,r12
ram:0008338a  add r11,r12
ram:0008338c  mov r12,r10
ram:0008338e  ld.hu 0x6[r10],r13
ram:00083392  mov r29,r10
ram:00083394  mov r28,r17
ram:00083396  cmp r17,r10
ram:00083398  be 0x000833b6
ram:0008339a  mulhi 0x110,r29,r16
ram:0008339e  movea 0xcc,r27,r14
ram:000833a2  mov r16,r15
ram:000833a4  add r14,r15
ram:000833a6  mov r15,r6
ram:000833a8  andi 0xfff7,r13,r13
ram:000833ac  zxh r13
ram:000833ae  mov r13,r7
ram:000833b0  jarl 0x0008a598,lp
ram:000833b4  br 0x000833d0
ram:000833b6  LAB_ram_000833b6: mulhi 0x110,r28,r12
ram:000833ba  movea 0xcc,r27,r10
ram:000833be  mov r12,r11
ram:000833c0  add r10,r11
ram:000833c2  mov r11,r6
ram:000833c4  ori 0x8,r13,r13
ram:000833c8  mov r13,r17
ram:000833ca  mov r17,r7
ram:000833cc  jarl 0x0008a598,lp
ram:000833d0  LAB_ram_000833d0: add 0x1,r29
ram:000833d2  zxb r29
ram:000833d4  mov r29,r16
ram:000833d6  cmp 0x3,r16
ram:000833d8  bc 0x00083380
ram:000833da  ld.w 0xc[sp],lp
ram:000833de  ld.w 0x0[sp],r29
ram:000833e2  ld.w 0x4[sp],r28
ram:000833e6  ld.w 0x8[sp],r27
ram:000833ea  addi 0x10,sp,sp
ram:000833ee  jmp [lp]
*/
