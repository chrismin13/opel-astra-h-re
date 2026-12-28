// FUN_ram_000a0678 @ ram:000a0678  (384 bytes)

void FUN_ram_000a0678(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte local_8;
  byte bStack_7;
  undefined2 uStack_6;
  
  FUN_ram_00028484(&local_8,&bStack_7);
  DAT_ram_0104586d = DAT_ram_0104586d & 0xfb | (bStack_7 & 1) << 2;
  FUN_ram_000120a4(0x11);
  FUN_ram_00027bf0(&local_8,&bStack_7);
  DAT_ram_0104586d = DAT_ram_0104586d & 0xfe | bStack_7 & 1;
  FUN_ram_000120a4(0x11);
  FUN_ram_000285ca(&local_8,&uStack_6);
  FUN_ram_000197c6(uStack_6);
  iVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar3 = 1;
  }
  iVar2 = (int)(char)DAT_ram_0104586d;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_0104586d = DAT_ram_0104586d & 0xf7 | cVar1 << 3;
  if (-((iVar2 << 0x1c) >> 0x1f) != iVar3) {
    FUN_ram_000120a4(0x11);
  }
  FUN_ram_00027ace(&local_8,&uStack_6);
  FUN_ram_00019778(uStack_6);
  iVar3 = 0;
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    iVar3 = 1;
  }
  iVar2 = (int)(char)DAT_ram_0104586d;
  cVar1 = '\0';
  if ((((local_8 & 4) == 0) && ((local_8 & 2) == 0)) && ((local_8 & 0x10) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_0104586d = DAT_ram_0104586d & 0xfd | cVar1 << 1;
  if (-((iVar2 << 0x1e) >> 0x1f) != iVar3) {
    FUN_ram_000120a4(0x11);
  }
  return;
}


/* ---- disassembly ----
ram:000a0678  add -0x8,sp
ram:000a067a  st.w lp,0x4[sp]
ram:000a067e  movea 0x0,sp,r6
ram:000a0682  movea 0x1,sp,r7
ram:000a0686  jarl 0x00028484,lp
ram:000a068a  ld.bu 0x1[sp],r17
ram:000a068e  movhi 0x104,r0,r16
ram:000a0692  ld.b 0x586d[r16],r16
ram:000a0696  movea 0xfb,r0,r18
ram:000a069a  and r18,r16
ram:000a069c  andi 0x1,r17,r15
ram:000a06a0  shl 0x2,r15
ram:000a06a2  or r15,r16
ram:000a06a4  movhi 0x104,r0,r1
ram:000a06a8  st.b r16,0x586d[r1]
ram:000a06ac  movea 0x11,r0,r6
ram:000a06b0  jarl 0x000120a4,lp
ram:000a06b4  movea 0x0,sp,r6
ram:000a06b8  movea 0x1,sp,r7
ram:000a06bc  jarl 0x00027bf0,lp
ram:000a06c0  ld.bu 0x1[sp],r14
ram:000a06c4  movhi 0x104,r0,r13
ram:000a06c8  ld.b 0x586d[r13],r13
ram:000a06cc  movea 0xfe,r0,r18
ram:000a06d0  and r18,r13
ram:000a06d2  andi 0x1,r14,r12
ram:000a06d6  or r12,r13
ram:000a06d8  movhi 0x104,r0,r1
ram:000a06dc  st.b r13,0x586d[r1]
ram:000a06e0  movea 0x11,r0,r6
ram:000a06e4  jarl 0x000120a4,lp
ram:000a06e8  movea 0x0,sp,r6
ram:000a06ec  movea 0x2,sp,r7
ram:000a06f0  jarl 0x000285ca,lp
ram:000a06f4  ld.hu 0x2[sp],r11
ram:000a06f8  mov r11,r6
ram:000a06fa  jarl 0x000197c6,lp
ram:000a06fe  mov 0x0,r11
ram:000a0700  mov 0x0,r12
ram:000a0702  tst1 0x2,0x0[sp]
ram:000a0706  bne 0x000a0716
ram:000a0708  tst1 0x1,0x0[sp]
ram:000a070c  bne 0x000a0716
ram:000a070e  tst1 0x4,0x0[sp]
ram:000a0712  bne 0x000a0716
ram:000a0714  mov 0x1,r12
ram:000a0716  LAB_ram_000a0716: movhi 0x104,r0,r10
ram:000a071a  ld.b 0x586d[r10],r10
ram:000a071e  shl 0x1c,r10
ram:000a0720  shr 0x1f,r10
ram:000a0722  cmp r12,r10
ram:000a0724  be 0x000a0728
ram:000a0726  mov 0x1,r11
ram:000a0728  LAB_ram_000a0728: mov 0x0,r10
ram:000a072a  tst1 0x2,0x0[sp]
ram:000a072e  bne 0x000a073e
ram:000a0730  tst1 0x1,0x0[sp]
ram:000a0734  bne 0x000a073e
ram:000a0736  tst1 0x4,0x0[sp]
ram:000a073a  bne 0x000a073e
ram:000a073c  mov 0x1,r10
ram:000a073e  LAB_ram_000a073e: mov r10,r17
ram:000a0740  movhi 0x104,r0,r16
ram:000a0744  ld.b 0x586d[r16],r16
ram:000a0748  movea 0xf7,r0,r18
ram:000a074c  and r18,r16
ram:000a074e  andi 0x1,r17,r15
ram:000a0752  shl 0x3,r15
ram:000a0754  or r15,r16
ram:000a0756  movhi 0x104,r0,r1
ram:000a075a  st.b r16,0x586d[r1]
ram:000a075e  mov r11,r14
ram:000a0760  cmp r0,r14
ram:000a0762  be 0x000a076c
ram:000a0764  movea 0x11,r0,r6
ram:000a0768  jarl 0x000120a4,lp
ram:000a076c  LAB_ram_000a076c: movea 0x0,sp,r6
ram:000a0770  movea 0x2,sp,r7
ram:000a0774  jarl 0x00027ace,lp
ram:000a0778  ld.hu 0x2[sp],r13
ram:000a077c  mov r13,r6
ram:000a077e  jarl 0x00019778,lp
ram:000a0782  mov 0x0,r13
ram:000a0784  mov 0x0,r10
ram:000a0786  tst1 0x2,0x0[sp]
ram:000a078a  bne 0x000a079a
ram:000a078c  tst1 0x1,0x0[sp]
ram:000a0790  bne 0x000a079a
ram:000a0792  tst1 0x4,0x0[sp]
ram:000a0796  bne 0x000a079a
ram:000a0798  mov 0x1,r10
ram:000a079a  LAB_ram_000a079a: movhi 0x104,r0,r12
ram:000a079e  ld.b 0x586d[r12],r12
ram:000a07a2  shl 0x1e,r12
ram:000a07a4  shr 0x1f,r12
ram:000a07a6  cmp r10,r12
ram:000a07a8  be 0x000a07ac
ram:000a07aa  mov 0x1,r13
ram:000a07ac  LAB_ram_000a07ac: mov 0x0,r10
ram:000a07ae  tst1 0x2,0x0[sp]
ram:000a07b2  bne 0x000a07c2
ram:000a07b4  tst1 0x1,0x0[sp]
ram:000a07b8  bne 0x000a07c2
ram:000a07ba  tst1 0x4,0x0[sp]
ram:000a07be  bne 0x000a07c2
ram:000a07c0  mov 0x1,r10
ram:000a07c2  LAB_ram_000a07c2: mov r10,r11
ram:000a07c4  movhi 0x104,r0,r10
ram:000a07c8  ld.b 0x586d[r10],r10
ram:000a07cc  movea 0xfd,r0,r18
ram:000a07d0  and r18,r10
ram:000a07d2  andi 0x1,r11,r17
ram:000a07d6  shl 0x1,r17
ram:000a07d8  or r17,r10
ram:000a07da  movhi 0x104,r0,r1
ram:000a07de  st.b r10,0x586d[r1]
ram:000a07e2  mov r13,r16
ram:000a07e4  cmp r0,r16
ram:000a07e6  be 0x000a07f0
ram:000a07e8  movea 0x11,r0,r6
ram:000a07ec  jarl 0x000120a4,lp
ram:000a07f0  LAB_ram_000a07f0: ld.w 0x4[sp],lp
ram:000a07f4  add 0x8,sp
ram:000a07f6  jmp [lp]
*/
