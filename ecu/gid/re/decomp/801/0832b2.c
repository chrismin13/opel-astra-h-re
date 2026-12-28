// FUN_ram_000832b2 @ ram:000832b2  (248 bytes)

void FUN_ram_000832b2(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_10 [4];
  
  cVar1 = '\0';
  if ((*(char *)(param_1 + 0x551) == '\0') || (*(int *)(param_1 + 0x54c) == 0)) {
    if ((*(char *)(param_1 + 0x549) != '\0') && (*(int *)(param_1 + 0x544) != 0)) {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\x01';
  }
  DAT_ram_01045812 = DAT_ram_01045812 & 0xcf | cVar1 << 4;
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_10);
  DAT_ram_01045811 = DAT_ram_01045811 & 0xfd | (iVar2 == 0) << 1;
  FUN_ram_000193fe((*(uint *)(param_1 + 0x70) & 0x7fff) << 1);
  DAT_ram_01045811 = DAT_ram_01045811 & 0xfe | iVar2 == 0;
  return;
}


/* ---- disassembly ----
ram:000832b2  add -0x10,sp
ram:000832b4  st.w lp,0xc[sp]
ram:000832b8  st.w r28,0x8[sp]
ram:000832bc  st.w r29,0x4[sp]
ram:000832c0  mov r6,r29
ram:000832c2  mov 0x0,r9
ram:000832c4  movea 0x544,r29,r16
ram:000832c8  addi 0x8,r16,r17
ram:000832cc  ld.bu 0x5[r17],r15
ram:000832d0  cmp r0,r15
ram:000832d2  be 0x000832e8
ram:000832d4  movea 0x544,r29,r13
ram:000832d8  addi 0x8,r13,r14
ram:000832dc  ld.w 0x0[r14],r12
ram:000832e0  cmp r0,r12
ram:000832e2  be 0x000832e8
ram:000832e4  mov 0x1,r9
ram:000832e6  br 0x000832fa
ram:000832e8  LAB_ram_000832e8: ld.bu 0x549[r29],r11
ram:000832ec  cmp r0,r11
ram:000832ee  be 0x000832fa
ram:000832f0  ld.w 0x544[r29],r10
ram:000832f4  cmp r0,r10
ram:000832f6  be 0x000832fa
ram:000832f8  mov 0x1,r9
ram:000832fa  LAB_ram_000832fa: mov r9,r17
ram:000832fc  movhi 0x104,r0,r16
ram:00083300  ld.b 0x5812[r16],r16
ram:00083304  movea 0xcf,r0,r18
ram:00083308  and r18,r16
ram:0008330a  andi 0x3,r17,r15
ram:0008330e  shl 0x4,r15
ram:00083310  or r15,r16
ram:00083312  movhi 0x104,r0,r1
ram:00083316  st.b r16,0x5812[r1]
ram:0008331a  mov 0x0,r28
ram:0008331c  ld.w 0x64[r29],r10
ram:00083320  addi 0x20,r10,r10
ram:00083324  ld.h 0x0[r10],r13
ram:00083328  mov r13,r14
ram:0008332a  add r29,r14
ram:0008332c  mov r14,r6
ram:0008332e  movea 0x0,sp,r7
ram:00083332  ld.w 0x4[r10],r12
ram:00083336  mov 0x8333e,lp
ram:0008333c  jmp [r12]
ram:0008333e  cmp r0,r10
ram:00083340  bne 0x00083344
ram:00083342  mov 0x1,r28
ram:00083344  LAB_ram_00083344: mov r28,r11
ram:00083346  movhi 0x104,r0,r10
ram:0008334a  ld.b 0x5811[r10],r10
ram:0008334e  movea 0xfd,r0,r18
ram:00083352  and r18,r10
ram:00083354  andi 0x1,r11,r17
ram:00083358  shl 0x1,r17
ram:0008335a  or r17,r10
ram:0008335c  movhi 0x104,r0,r1
ram:00083360  st.b r10,0x5811[r1]
ram:00083364  ld.w 0x70[r29],r16
ram:00083368  mov r16,r15
ram:0008336a  shl 0x1,r15
ram:0008336c  mov r15,r16
ram:0008336e  mov r16,r14
ram:00083370  zxh r14
ram:00083372  mov r14,r13
ram:00083374  mov r13,r6
ram:00083376  jarl 0x000193fe,lp
ram:0008337a  mov r28,r12
ram:0008337c  movhi 0x104,r0,r11
ram:00083380  ld.b 0x5811[r11],r11
ram:00083384  movea 0xfe,r0,r18
ram:00083388  and r18,r11
ram:0008338a  andi 0x1,r12,r10
ram:0008338e  or r10,r11
ram:00083390  movhi 0x104,r0,r1
ram:00083394  st.b r11,0x5811[r1]
ram:00083398  ld.w 0xc[sp],lp
ram:0008339c  ld.w 0x4[sp],r29
ram:000833a0  ld.w 0x8[sp],r28
ram:000833a4  addi 0x10,sp,sp
ram:000833a8  jmp [lp]
*/
