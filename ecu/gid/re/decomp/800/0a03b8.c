// FUN_ram_000a03b8 @ ram:000a03b8  (160 bytes)

void FUN_ram_000a03b8(void)

{
  int iVar1;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_0002ac3c(&bStack_6,&bStack_5);
  iVar1 = (int)(char)DAT_ram_01044ee2;
  DAT_ram_01044ee2 = DAT_ram_01044ee2 & 0xf7 | (bStack_5 & 1) << 3;
  if (-((iVar1 << 0x1c) >> 0x1f) != (uint)bStack_5) {
    FUN_ram_000120a4(7);
  }
  iVar1 = (int)(char)DAT_ram_01044ee1;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01044ee1 = DAT_ram_01044ee1 | 4;
  }
  else {
    DAT_ram_01044ee1 = DAT_ram_01044ee1 & 0xfb;
  }
  if (-((iVar1 << 0x1d) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(7);
  }
  return;
}


/* ---- disassembly ----
ram:000a03b8  add -0x8,sp
ram:000a03ba  st.w lp,0x4[sp]
ram:000a03be  movea 0x2,sp,r6
ram:000a03c2  movea 0x3,sp,r7
ram:000a03c6  jarl 0x0002ac3c,lp
ram:000a03ca  mov 0x0,r10
ram:000a03cc  movhi 0x104,r0,r17
ram:000a03d0  ld.b 0x4ee2[r17],r17
ram:000a03d4  shl 0x1c,r17
ram:000a03d6  shr 0x1f,r17
ram:000a03d8  ld.bu 0x3[sp],r16
ram:000a03dc  cmp r16,r17
ram:000a03de  be 0x000a03e2
ram:000a03e0  mov 0x1,r10
ram:000a03e2  LAB_ram_000a03e2: ld.bu 0x3[sp],r15
ram:000a03e6  movhi 0x104,r0,r14
ram:000a03ea  ld.b 0x4ee2[r14],r14
ram:000a03ee  movea 0xf7,r0,r18
ram:000a03f2  and r18,r14
ram:000a03f4  andi 0x1,r15,r13
ram:000a03f8  shl 0x3,r13
ram:000a03fa  or r13,r14
ram:000a03fc  movhi 0x104,r0,r1
ram:000a0400  st.b r14,0x4ee2[r1]
ram:000a0404  mov r10,r12
ram:000a0406  cmp r0,r12
ram:000a0408  be 0x000a0410
ram:000a040a  mov 0x7,r6
ram:000a040c  jarl 0x000120a4,lp
ram:000a0410  LAB_ram_000a0410: mov 0x0,r12
ram:000a0412  movhi 0x104,r0,r11
ram:000a0416  ld.b 0x4ee1[r11],r11
ram:000a041a  shl 0x1d,r11
ram:000a041c  shr 0x1f,r11
ram:000a041e  tst1 0x1,0x2[sp]
ram:000a0422  setfe r10
ram:000a0426  cmp r10,r11
ram:000a0428  be 0x000a042c
ram:000a042a  mov 0x1,r12
ram:000a042c  LAB_ram_000a042c: tst1 0x1,0x2[sp]
ram:000a0430  bne 0x000a043c
ram:000a0432  movhi 0x104,r0,r1
ram:000a0436  set1 0x2,0x4ee1[r1]
ram:000a043a  br 0x000a0444
ram:000a043c  LAB_ram_000a043c: movhi 0x104,r0,r1
ram:000a0440  clr1 0x2,0x4ee1[r1]
ram:000a0444  LAB_ram_000a0444: mov r12,r17
ram:000a0446  cmp r0,r17
ram:000a0448  be 0x000a0450
ram:000a044a  mov 0x7,r6
ram:000a044c  jarl 0x000120a4,lp
ram:000a0450  LAB_ram_000a0450: ld.w 0x4[sp],lp
ram:000a0454  add 0x8,sp
ram:000a0456  jmp [lp]
*/
