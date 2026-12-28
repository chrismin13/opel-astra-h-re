// FUN_ram_000a028e @ ram:000a028e  (298 bytes)

void FUN_ram_000a028e(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte local_8;
  byte bStack_7;
  ushort uStack_6;
  
  FUN_ram_0002ab76(&local_8,&bStack_7);
  iVar4 = (int)(char)DAT_ram_01044ee2;
  DAT_ram_01044ee2 = DAT_ram_01044ee2 & 0xef | (bStack_7 & 1) << 4;
  if (-((iVar4 << 0x1b) >> 0x1f) != (uint)bStack_7) {
    FUN_ram_000120a4(7);
  }
  iVar4 = (int)(char)DAT_ram_01044ee1;
  if ((local_8 & 2) == 0) {
    DAT_ram_01044ee1 = DAT_ram_01044ee1 | 8;
  }
  else {
    DAT_ram_01044ee1 = DAT_ram_01044ee1 & 0xf7;
  }
  if (-((iVar4 << 0x1c) >> 0x1f) != (uint)((local_8 & 2) == 0)) {
    FUN_ram_000120a4(7);
  }
  FUN_ram_0002905e(&local_8,&uStack_6);
  DAT_ram_01044ebe = (undefined1)((int)(uint)uStack_6 >> 2);
  FUN_ram_000120a4(2);
  bVar1 = 0;
  if (((local_8 & 4) == 0) && ((local_8 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_01044ebd & 1;
  bVar2 = 0;
  if (((local_8 & 4) == 0) && ((local_8 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_01044ebd = DAT_ram_01044ebd & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    FUN_ram_000120a4(2);
  }
  FUN_ram_000a0bfc();
  return;
}


/* ---- disassembly ----
ram:000a028e  add -0x8,sp
ram:000a0290  st.w lp,0x4[sp]
ram:000a0294  movea 0x0,sp,r6
ram:000a0298  movea 0x1,sp,r7
ram:000a029c  jarl 0x0002ab76,lp
ram:000a02a0  mov 0x0,r10
ram:000a02a2  movhi 0x104,r0,r17
ram:000a02a6  ld.b 0x4ee2[r17],r17
ram:000a02aa  shl 0x1b,r17
ram:000a02ac  shr 0x1f,r17
ram:000a02ae  ld.bu 0x1[sp],r16
ram:000a02b2  cmp r16,r17
ram:000a02b4  be 0x000a02b8
ram:000a02b6  mov 0x1,r10
ram:000a02b8  LAB_ram_000a02b8: ld.bu 0x1[sp],r15
ram:000a02bc  movhi 0x104,r0,r14
ram:000a02c0  ld.b 0x4ee2[r14],r14
ram:000a02c4  movea 0xef,r0,r18
ram:000a02c8  and r18,r14
ram:000a02ca  andi 0x1,r15,r13
ram:000a02ce  shl 0x4,r13
ram:000a02d0  or r13,r14
ram:000a02d2  movhi 0x104,r0,r1
ram:000a02d6  st.b r14,0x4ee2[r1]
ram:000a02da  mov r10,r12
ram:000a02dc  cmp r0,r12
ram:000a02de  be 0x000a02e6
ram:000a02e0  mov 0x7,r6
ram:000a02e2  jarl 0x000120a4,lp
ram:000a02e6  LAB_ram_000a02e6: mov 0x0,r12
ram:000a02e8  movhi 0x104,r0,r11
ram:000a02ec  ld.b 0x4ee1[r11],r11
ram:000a02f0  shl 0x1c,r11
ram:000a02f2  shr 0x1f,r11
ram:000a02f4  tst1 0x1,0x0[sp]
ram:000a02f8  setfe r10
ram:000a02fc  cmp r10,r11
ram:000a02fe  be 0x000a0302
ram:000a0300  mov 0x1,r12
ram:000a0302  LAB_ram_000a0302: tst1 0x1,0x0[sp]
ram:000a0306  bne 0x000a0312
ram:000a0308  movhi 0x104,r0,r1
ram:000a030c  set1 0x3,0x4ee1[r1]
ram:000a0310  br 0x000a031a
ram:000a0312  LAB_ram_000a0312: movhi 0x104,r0,r1
ram:000a0316  clr1 0x3,0x4ee1[r1]
ram:000a031a  LAB_ram_000a031a: mov r12,r17
ram:000a031c  cmp r0,r17
ram:000a031e  be 0x000a0326
ram:000a0320  mov 0x7,r6
ram:000a0322  jarl 0x000120a4,lp
ram:000a0326  LAB_ram_000a0326: movea 0x0,sp,r6
ram:000a032a  movea 0x2,sp,r7
ram:000a032e  jarl 0x0002905e,lp
ram:000a0332  ld.hu 0x2[sp],r16
ram:000a0336  mov r16,r15
ram:000a0338  sar 0x2,r15
ram:000a033a  mov r15,r14
ram:000a033c  zxb r14
ram:000a033e  mov r14,r13
ram:000a0340  movhi 0x104,r0,r1
ram:000a0344  st.b r13,0x4ebe[r1]
ram:000a0348  mov 0x2,r6
ram:000a034a  jarl 0x000120a4,lp
ram:000a034e  mov 0x0,r13
ram:000a0350  mov 0x0,r10
ram:000a0352  tst1 0x2,0x0[sp]
ram:000a0356  bne 0x000a0360
ram:000a0358  tst1 0x1,0x0[sp]
ram:000a035c  bne 0x000a0360
ram:000a035e  mov 0x1,r10
ram:000a0360  LAB_ram_000a0360: movhi 0x104,r0,r12
ram:000a0364  ld.b 0x4ebd[r12],r12
ram:000a0368  andi 0x1,r12,r12
ram:000a036c  cmp r10,r12
ram:000a036e  be 0x000a0372
ram:000a0370  mov 0x1,r13
ram:000a0372  LAB_ram_000a0372: mov 0x0,r10
ram:000a0374  tst1 0x2,0x0[sp]
ram:000a0378  bne 0x000a0382
ram:000a037a  tst1 0x1,0x0[sp]
ram:000a037e  bne 0x000a0382
ram:000a0380  mov 0x1,r10
ram:000a0382  LAB_ram_000a0382: mov r10,r11
ram:000a0384  movhi 0x104,r0,r10
ram:000a0388  ld.b 0x4ebd[r10],r10
ram:000a038c  movea 0xfe,r0,r18
ram:000a0390  and r18,r10
ram:000a0392  andi 0x1,r11,r17
ram:000a0396  or r17,r10
ram:000a0398  movhi 0x104,r0,r1
ram:000a039c  st.b r10,0x4ebd[r1]
ram:000a03a0  mov r13,r16
ram:000a03a2  cmp r0,r16
ram:000a03a4  be 0x000a03ac
ram:000a03a6  mov 0x2,r6
ram:000a03a8  jarl 0x000120a4,lp
ram:000a03ac  LAB_ram_000a03ac: jarl 0x000a0bfc,lp
ram:000a03b0  ld.w 0x4[sp],lp
ram:000a03b4  add 0x8,sp
ram:000a03b6  jmp [lp]
*/
