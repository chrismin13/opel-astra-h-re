// FUN_ram_000a1182 @ ram:000a1182  (160 bytes)

void FUN_ram_000a1182(void)

{
  int iVar1;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_0002ac74(&bStack_6,&bStack_5);
  iVar1 = (int)(char)DAT_ram_0104580a;
  DAT_ram_0104580a = DAT_ram_0104580a & 0xf7 | (bStack_5 & 1) << 3;
  if (-((iVar1 << 0x1c) >> 0x1f) != (uint)bStack_5) {
    FUN_ram_000120a4(7);
  }
  iVar1 = (int)(char)DAT_ram_01045809;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01045809 = DAT_ram_01045809 | 4;
  }
  else {
    DAT_ram_01045809 = DAT_ram_01045809 & 0xfb;
  }
  if (-((iVar1 << 0x1d) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(7);
  }
  return;
}


/* ---- disassembly ----
ram:000a1182  add -0x8,sp
ram:000a1184  st.w lp,0x4[sp]
ram:000a1188  movea 0x2,sp,r6
ram:000a118c  movea 0x3,sp,r7
ram:000a1190  jarl 0x0002ac74,lp
ram:000a1194  mov 0x0,r10
ram:000a1196  movhi 0x104,r0,r17
ram:000a119a  ld.b 0x580a[r17],r17
ram:000a119e  shl 0x1c,r17
ram:000a11a0  shr 0x1f,r17
ram:000a11a2  ld.bu 0x3[sp],r16
ram:000a11a6  cmp r16,r17
ram:000a11a8  be 0x000a11ac
ram:000a11aa  mov 0x1,r10
ram:000a11ac  LAB_ram_000a11ac: ld.bu 0x3[sp],r15
ram:000a11b0  movhi 0x104,r0,r14
ram:000a11b4  ld.b 0x580a[r14],r14
ram:000a11b8  movea 0xf7,r0,r18
ram:000a11bc  and r18,r14
ram:000a11be  andi 0x1,r15,r13
ram:000a11c2  shl 0x3,r13
ram:000a11c4  or r13,r14
ram:000a11c6  movhi 0x104,r0,r1
ram:000a11ca  st.b r14,0x580a[r1]
ram:000a11ce  mov r10,r12
ram:000a11d0  cmp r0,r12
ram:000a11d2  be 0x000a11da
ram:000a11d4  mov 0x7,r6
ram:000a11d6  jarl 0x000120a4,lp
ram:000a11da  LAB_ram_000a11da: mov 0x0,r12
ram:000a11dc  movhi 0x104,r0,r11
ram:000a11e0  ld.b 0x5809[r11],r11
ram:000a11e4  shl 0x1d,r11
ram:000a11e6  shr 0x1f,r11
ram:000a11e8  tst1 0x1,0x2[sp]
ram:000a11ec  setfe r10
ram:000a11f0  cmp r10,r11
ram:000a11f2  be 0x000a11f6
ram:000a11f4  mov 0x1,r12
ram:000a11f6  LAB_ram_000a11f6: tst1 0x1,0x2[sp]
ram:000a11fa  bne 0x000a1206
ram:000a11fc  movhi 0x104,r0,r1
ram:000a1200  set1 0x2,0x5809[r1]
ram:000a1204  br 0x000a120e
ram:000a1206  LAB_ram_000a1206: movhi 0x104,r0,r1
ram:000a120a  clr1 0x2,0x5809[r1]
ram:000a120e  LAB_ram_000a120e: mov r12,r17
ram:000a1210  cmp r0,r17
ram:000a1212  be 0x000a121a
ram:000a1214  mov 0x7,r6
ram:000a1216  jarl 0x000120a4,lp
ram:000a121a  LAB_ram_000a121a: ld.w 0x4[sp],lp
ram:000a121e  add 0x8,sp
ram:000a1220  jmp [lp]
*/
