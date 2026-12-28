// FUN_ram_000398be @ ram:000398be  (160 bytes)

byte FUN_ram_000398be(void)

{
  uint uVar1;
  byte bVar2;
  
  if (DAT_ram_010001f0 < 0xc) {
    uVar1 = DAT_ram_010001f0 - 2;
    if (uVar1 < 2) {
      return DAT_ram_010001f5 & 2;
    }
    if (3 < uVar1) {
      if (9 < uVar1) {
        return 0;
      }
      return DAT_ram_010001f5 & 4;
    }
    return DAT_ram_010001f5 & 1;
  }
  if (DAT_ram_010001f0 < 0xd) {
LAB_ram_00039930:
    bVar2 = DAT_ram_010001f5 & 8;
  }
  else {
    if (DAT_ram_010001f0 != 0xd) {
      if (DAT_ram_010001f0 == 0x12) goto LAB_ram_00039930;
      if (DAT_ram_010001f0 != 0x13) {
        return 0;
      }
    }
    bVar2 = DAT_ram_010001f5 & 0x10;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:000398be  mov 0x0,r11
ram:000398c0  movhi 0x100,r0,r10
ram:000398c4  ld.w 0x1f0[r10],r10
ram:000398c8  cmp 0xc,r10
ram:000398ca  bnc 0x000398dc
ram:000398cc  add -0x2,r10
ram:000398ce  cmp 0x1,r10
ram:000398d0  bnh 0x00039908
ram:000398d2  cmp 0x3,r10
ram:000398d4  bnh 0x000398f4
ram:000398d6  cmp 0x9,r10
ram:000398d8  bnh 0x0003991c
ram:000398da  br 0x00039954
ram:000398dc  LAB_ram_000398dc: cmp 0xd,r10
ram:000398de  bc 0x00039930
ram:000398e0  be 0x00039944
ram:000398e2  movea 0x12,r0,r18
ram:000398e6  cmp r18,r10
ram:000398e8  be 0x00039930
ram:000398ea  movea 0x13,r0,r18
ram:000398ee  cmp r18,r10
ram:000398f0  be 0x00039944
ram:000398f2  br 0x00039954
ram:000398f4  LAB_ram_000398f4: movhi 0x100,r0,r17
ram:000398f8  ld.bu 0x1f5[r17],r17
ram:000398fc  andi 0x1,r17,r16
ram:00039900  mov r16,r15
ram:00039902  zxb r15
ram:00039904  mov r15,r11
ram:00039906  br 0x00039954
ram:00039908  LAB_ram_00039908: movhi 0x100,r0,r14
ram:0003990c  ld.bu 0x1f5[r14],r14
ram:00039910  andi 0x2,r14,r13
ram:00039914  mov r13,r12
ram:00039916  zxb r12
ram:00039918  mov r12,r11
ram:0003991a  br 0x00039954
ram:0003991c  LAB_ram_0003991c: movhi 0x100,r0,r11
ram:00039920  ld.bu 0x1f5[r11],r11
ram:00039924  andi 0x4,r11,r10
ram:00039928  mov r10,r17
ram:0003992a  zxb r17
ram:0003992c  mov r17,r11
ram:0003992e  br 0x00039954
ram:00039930  LAB_ram_00039930: movhi 0x100,r0,r16
ram:00039934  ld.bu 0x1f5[r16],r16
ram:00039938  andi 0x8,r16,r15
ram:0003993c  mov r15,r14
ram:0003993e  zxb r14
ram:00039940  mov r14,r11
ram:00039942  br 0x00039954
ram:00039944  LAB_ram_00039944: movhi 0x100,r0,r13
ram:00039948  ld.bu 0x1f5[r13],r13
ram:0003994c  andi 0x10,r13,r12
ram:00039950  mov r12,r11
ram:00039952  zxb r11
ram:00039954  LAB_ram_00039954: mov r11,r10
ram:00039956  mov r10,r11
ram:00039958  zxb r11
ram:0003995a  mov r11,r10
ram:0003995c  jmp [lp]
*/
