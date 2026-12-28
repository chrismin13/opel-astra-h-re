// FUN_ram_000a08a8 @ ram:000a08a8  (418 bytes)

void FUN_ram_000a08a8(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_00028fe6(&bStack_6,&bStack_5);
  iVar4 = (int)(char)DAT_ram_0104583a;
  DAT_ram_0104583a = DAT_ram_0104583a & 0xf7 | (bStack_5 & 1) << 3;
  if (-((iVar4 << 0x1c) >> 0x1f) != (uint)bStack_5) {
    FUN_ram_000120a4(0xd);
  }
  FUN_ram_00028ec2(&bStack_6,&bStack_5);
  iVar4 = (int)(char)DAT_ram_0104583a;
  DAT_ram_0104583a = DAT_ram_0104583a & 0xfb | (bStack_5 & 1) << 2;
  if (-((iVar4 << 0x1d) >> 0x1f) != (uint)bStack_5) {
    FUN_ram_000120a4(0xd);
  }
  iVar4 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    iVar4 = 1;
  }
  iVar2 = (int)(char)DAT_ram_01045839;
  cVar1 = '\0';
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_01045839 = DAT_ram_01045839 & 0xfb | cVar1 << 2;
  if (-((iVar2 << 0x1d) >> 0x1f) != iVar4) {
    FUN_ram_000120a4(0xd);
  }
  FUN_ram_0002725c(&bStack_6,&bStack_5);
  bVar3 = DAT_ram_0104583a & 3;
  DAT_ram_0104583a = DAT_ram_0104583a & 0xfc | bStack_5 & 3;
  if (bVar3 != bStack_5) {
    FUN_ram_000120a4(0xd);
  }
  iVar4 = (int)(char)DAT_ram_01045839;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01045839 = DAT_ram_01045839 | 2;
  }
  else {
    DAT_ram_01045839 = DAT_ram_01045839 & 0xfd;
  }
  if (-((iVar4 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(0xd);
  }
  return;
}


/* ---- disassembly ----
ram:000a08a8  add -0x8,sp
ram:000a08aa  st.w lp,0x4[sp]
ram:000a08ae  movea 0x2,sp,r6
ram:000a08b2  movea 0x3,sp,r7
ram:000a08b6  jarl 0x00028fe6,lp
ram:000a08ba  mov 0x0,r10
ram:000a08bc  movhi 0x104,r0,r17
ram:000a08c0  ld.b 0x583a[r17],r17
ram:000a08c4  shl 0x1c,r17
ram:000a08c6  shr 0x1f,r17
ram:000a08c8  ld.bu 0x3[sp],r16
ram:000a08cc  cmp r16,r17
ram:000a08ce  be 0x000a08d2
ram:000a08d0  mov 0x1,r10
ram:000a08d2  LAB_ram_000a08d2: ld.bu 0x3[sp],r15
ram:000a08d6  movhi 0x104,r0,r14
ram:000a08da  ld.b 0x583a[r14],r14
ram:000a08de  movea 0xf7,r0,r18
ram:000a08e2  and r18,r14
ram:000a08e4  andi 0x1,r15,r13
ram:000a08e8  shl 0x3,r13
ram:000a08ea  or r13,r14
ram:000a08ec  movhi 0x104,r0,r1
ram:000a08f0  st.b r14,0x583a[r1]
ram:000a08f4  mov r10,r12
ram:000a08f6  cmp r0,r12
ram:000a08f8  be 0x000a0900
ram:000a08fa  mov 0xd,r6
ram:000a08fc  jarl 0x000120a4,lp
ram:000a0900  LAB_ram_000a0900: movea 0x2,sp,r6
ram:000a0904  movea 0x3,sp,r7
ram:000a0908  jarl 0x00028ec2,lp
ram:000a090c  mov 0x0,r12
ram:000a090e  movhi 0x104,r0,r11
ram:000a0912  ld.b 0x583a[r11],r11
ram:000a0916  shl 0x1d,r11
ram:000a0918  shr 0x1f,r11
ram:000a091a  ld.bu 0x3[sp],r10
ram:000a091e  cmp r10,r11
ram:000a0920  be 0x000a0924
ram:000a0922  mov 0x1,r12
ram:000a0924  LAB_ram_000a0924: ld.bu 0x3[sp],r17
ram:000a0928  movhi 0x104,r0,r16
ram:000a092c  ld.b 0x583a[r16],r16
ram:000a0930  movea 0xfb,r0,r18
ram:000a0934  and r18,r16
ram:000a0936  andi 0x1,r17,r15
ram:000a093a  shl 0x2,r15
ram:000a093c  or r15,r16
ram:000a093e  movhi 0x104,r0,r1
ram:000a0942  st.b r16,0x583a[r1]
ram:000a0946  mov r12,r14
ram:000a0948  cmp r0,r14
ram:000a094a  be 0x000a0952
ram:000a094c  mov 0xd,r6
ram:000a094e  jarl 0x000120a4,lp
ram:000a0952  LAB_ram_000a0952: mov 0x0,r14
ram:000a0954  mov 0x0,r10
ram:000a0956  tst1 0x2,0x2[sp]
ram:000a095a  bne 0x000a0964
ram:000a095c  tst1 0x1,0x2[sp]
ram:000a0960  bne 0x000a0964
ram:000a0962  mov 0x1,r10
ram:000a0964  LAB_ram_000a0964: movhi 0x104,r0,r13
ram:000a0968  ld.b 0x5839[r13],r13
ram:000a096c  shl 0x1d,r13
ram:000a096e  shr 0x1f,r13
ram:000a0970  cmp r10,r13
ram:000a0972  be 0x000a0976
ram:000a0974  mov 0x1,r14
ram:000a0976  LAB_ram_000a0976: mov 0x0,r10
ram:000a0978  tst1 0x2,0x2[sp]
ram:000a097c  bne 0x000a0986
ram:000a097e  tst1 0x1,0x2[sp]
ram:000a0982  bne 0x000a0986
ram:000a0984  mov 0x1,r10
ram:000a0986  LAB_ram_000a0986: mov r10,r12
ram:000a0988  movhi 0x104,r0,r11
ram:000a098c  ld.b 0x5839[r11],r11
ram:000a0990  movea 0xfb,r0,r18
ram:000a0994  and r18,r11
ram:000a0996  andi 0x1,r12,r10
ram:000a099a  shl 0x2,r10
ram:000a099c  or r10,r11
ram:000a099e  movhi 0x104,r0,r1
ram:000a09a2  st.b r11,0x5839[r1]
ram:000a09a6  mov r14,r17
ram:000a09a8  cmp r0,r17
ram:000a09aa  be 0x000a09b2
ram:000a09ac  mov 0xd,r6
ram:000a09ae  jarl 0x000120a4,lp
ram:000a09b2  LAB_ram_000a09b2: movea 0x2,sp,r6
ram:000a09b6  movea 0x3,sp,r7
ram:000a09ba  jarl 0x0002725c,lp
ram:000a09be  mov 0x0,r10
ram:000a09c0  movhi 0x104,r0,r16
ram:000a09c4  ld.b 0x583a[r16],r16
ram:000a09c8  andi 0x3,r16,r16
ram:000a09cc  ld.bu 0x3[sp],r15
ram:000a09d0  cmp r15,r16
ram:000a09d2  be 0x000a09d6
ram:000a09d4  mov 0x1,r10
ram:000a09d6  LAB_ram_000a09d6: ld.bu 0x3[sp],r14
ram:000a09da  movhi 0x104,r0,r13
ram:000a09de  ld.b 0x583a[r13],r13
ram:000a09e2  movea 0xfc,r0,r18
ram:000a09e6  and r18,r13
ram:000a09e8  andi 0x3,r14,r12
ram:000a09ec  or r12,r13
ram:000a09ee  movhi 0x104,r0,r1
ram:000a09f2  st.b r13,0x583a[r1]
ram:000a09f6  mov r10,r11
ram:000a09f8  cmp r0,r11
ram:000a09fa  be 0x000a0a02
ram:000a09fc  mov 0xd,r6
ram:000a09fe  jarl 0x000120a4,lp
ram:000a0a02  LAB_ram_000a0a02: mov 0x0,r11
ram:000a0a04  movhi 0x104,r0,r10
ram:000a0a08  ld.b 0x5839[r10],r10
ram:000a0a0c  shl 0x1e,r10
ram:000a0a0e  shr 0x1f,r10
ram:000a0a10  tst1 0x1,0x2[sp]
ram:000a0a14  setfe r17
ram:000a0a18  cmp r17,r10
ram:000a0a1a  be 0x000a0a1e
ram:000a0a1c  mov 0x1,r11
ram:000a0a1e  LAB_ram_000a0a1e: tst1 0x1,0x2[sp]
ram:000a0a22  bne 0x000a0a2e
ram:000a0a24  movhi 0x104,r0,r1
ram:000a0a28  set1 0x1,0x5839[r1]
ram:000a0a2c  br 0x000a0a36
ram:000a0a2e  LAB_ram_000a0a2e: movhi 0x104,r0,r1
ram:000a0a32  clr1 0x1,0x5839[r1]
ram:000a0a36  LAB_ram_000a0a36: mov r11,r16
ram:000a0a38  cmp r0,r16
ram:000a0a3a  be 0x000a0a42
ram:000a0a3c  mov 0xd,r6
ram:000a0a3e  jarl 0x000120a4,lp
ram:000a0a42  LAB_ram_000a0a42: ld.w 0x4[sp],lp
ram:000a0a46  add 0x8,sp
ram:000a0a48  jmp [lp]
*/
