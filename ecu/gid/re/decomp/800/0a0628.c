// FUN_ram_000a0628 @ ram:000a0628  (304 bytes)

void FUN_ram_000a0628(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_00029626(&bStack_6,&bStack_5);
  iVar3 = (int)(char)DAT_ram_01044ede;
  DAT_ram_01044ede = DAT_ram_01044ede & 0xfb | (bStack_5 & 1) << 2;
  if (-((iVar3 << 0x1d) >> 0x1f) != (uint)bStack_5) {
    FUN_ram_000120a4(6);
  }
  iVar3 = (int)(char)DAT_ram_01044edd;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01044edd = DAT_ram_01044edd | 2;
  }
  else {
    DAT_ram_01044edd = DAT_ram_01044edd & 0xfd;
  }
  if (-((iVar3 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(6);
  }
  FUN_ram_00029182(&bStack_6,&bStack_5);
  bVar2 = DAT_ram_01044ede & 3;
  DAT_ram_01044ede = DAT_ram_01044ede & 0xfc | bStack_5 & 3;
  if (bVar2 != bStack_5) {
    FUN_ram_000120a4(6);
  }
  bVar1 = (bool)(DAT_ram_01044edd & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01044edd = DAT_ram_01044edd | 1;
  }
  else {
    DAT_ram_01044edd = DAT_ram_01044edd & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(6);
  }
  return;
}


/* ---- disassembly ----
ram:000a0628  add -0x8,sp
ram:000a062a  st.w lp,0x4[sp]
ram:000a062e  movea 0x2,sp,r6
ram:000a0632  movea 0x3,sp,r7
ram:000a0636  jarl 0x00029626,lp
ram:000a063a  mov 0x0,r10
ram:000a063c  movhi 0x104,r0,r17
ram:000a0640  ld.b 0x4ede[r17],r17
ram:000a0644  shl 0x1d,r17
ram:000a0646  shr 0x1f,r17
ram:000a0648  ld.bu 0x3[sp],r16
ram:000a064c  cmp r16,r17
ram:000a064e  be 0x000a0652
ram:000a0650  mov 0x1,r10
ram:000a0652  LAB_ram_000a0652: ld.bu 0x3[sp],r15
ram:000a0656  movhi 0x104,r0,r14
ram:000a065a  ld.b 0x4ede[r14],r14
ram:000a065e  movea 0xfb,r0,r18
ram:000a0662  and r18,r14
ram:000a0664  andi 0x1,r15,r13
ram:000a0668  shl 0x2,r13
ram:000a066a  or r13,r14
ram:000a066c  movhi 0x104,r0,r1
ram:000a0670  st.b r14,0x4ede[r1]
ram:000a0674  mov r10,r12
ram:000a0676  cmp r0,r12
ram:000a0678  be 0x000a0680
ram:000a067a  mov 0x6,r6
ram:000a067c  jarl 0x000120a4,lp
ram:000a0680  LAB_ram_000a0680: mov 0x0,r12
ram:000a0682  movhi 0x104,r0,r11
ram:000a0686  ld.b 0x4edd[r11],r11
ram:000a068a  shl 0x1e,r11
ram:000a068c  shr 0x1f,r11
ram:000a068e  tst1 0x1,0x2[sp]
ram:000a0692  setfe r10
ram:000a0696  cmp r10,r11
ram:000a0698  be 0x000a069c
ram:000a069a  mov 0x1,r12
ram:000a069c  LAB_ram_000a069c: tst1 0x1,0x2[sp]
ram:000a06a0  bne 0x000a06ac
ram:000a06a2  movhi 0x104,r0,r1
ram:000a06a6  set1 0x1,0x4edd[r1]
ram:000a06aa  br 0x000a06b4
ram:000a06ac  LAB_ram_000a06ac: movhi 0x104,r0,r1
ram:000a06b0  clr1 0x1,0x4edd[r1]
ram:000a06b4  LAB_ram_000a06b4: mov r12,r17
ram:000a06b6  cmp r0,r17
ram:000a06b8  be 0x000a06c0
ram:000a06ba  mov 0x6,r6
ram:000a06bc  jarl 0x000120a4,lp
ram:000a06c0  LAB_ram_000a06c0: movea 0x2,sp,r6
ram:000a06c4  movea 0x3,sp,r7
ram:000a06c8  jarl 0x00029182,lp
ram:000a06cc  mov 0x0,r10
ram:000a06ce  movhi 0x104,r0,r16
ram:000a06d2  ld.b 0x4ede[r16],r16
ram:000a06d6  andi 0x3,r16,r16
ram:000a06da  ld.bu 0x3[sp],r15
ram:000a06de  cmp r15,r16
ram:000a06e0  be 0x000a06e4
ram:000a06e2  mov 0x1,r10
ram:000a06e4  LAB_ram_000a06e4: ld.bu 0x3[sp],r14
ram:000a06e8  movhi 0x104,r0,r13
ram:000a06ec  ld.b 0x4ede[r13],r13
ram:000a06f0  movea 0xfc,r0,r18
ram:000a06f4  and r18,r13
ram:000a06f6  andi 0x3,r14,r12
ram:000a06fa  or r12,r13
ram:000a06fc  movhi 0x104,r0,r1
ram:000a0700  st.b r13,0x4ede[r1]
ram:000a0704  mov r10,r11
ram:000a0706  cmp r0,r11
ram:000a0708  be 0x000a0710
ram:000a070a  mov 0x6,r6
ram:000a070c  jarl 0x000120a4,lp
ram:000a0710  LAB_ram_000a0710: mov 0x0,r11
ram:000a0712  movhi 0x104,r0,r10
ram:000a0716  ld.b 0x4edd[r10],r10
ram:000a071a  andi 0x1,r10,r10
ram:000a071e  tst1 0x1,0x2[sp]
ram:000a0722  setfe r17
ram:000a0726  cmp r17,r10
ram:000a0728  be 0x000a072c
ram:000a072a  mov 0x1,r11
ram:000a072c  LAB_ram_000a072c: tst1 0x1,0x2[sp]
ram:000a0730  bne 0x000a073c
ram:000a0732  movhi 0x104,r0,r1
ram:000a0736  set1 0x0,0x4edd[r1]
ram:000a073a  br 0x000a0744
ram:000a073c  LAB_ram_000a073c: movhi 0x104,r0,r1
ram:000a0740  clr1 0x0,0x4edd[r1]
ram:000a0744  LAB_ram_000a0744: mov r11,r16
ram:000a0746  cmp r0,r16
ram:000a0748  be 0x000a0750
ram:000a074a  mov 0x6,r6
ram:000a074c  jarl 0x000120a4,lp
ram:000a0750  LAB_ram_000a0750: ld.w 0x4[sp],lp
ram:000a0754  add 0x8,sp
ram:000a0756  jmp [lp]
*/
