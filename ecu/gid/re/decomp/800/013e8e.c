// FUN_ram_00013e8e @ ram:00013e8e  (252 bytes)

void FUN_ram_00013e8e(void)

{
  byte bVar1;
  
  if ((DAT_ram_010030f3 & 8) == 0) {
    FUN_ram_00023f34(1);
  }
  FUN_ram_0002465e(DAT_ram_010030f4 & 1,(uint)DAT_ram_010030f1 * 0x100 + (uint)DAT_ram_010030f2,
                   (uint)DAT_ram_010030f5 * 0x100 + (uint)DAT_ram_010030f6);
  DAT_ram_01045a27 = 1;
  bVar1 = DAT_ram_010030f8 | 8;
  if (((DAT_ram_010030f0 & 0xf) == (int)(uint)DAT_ram_010030f0 >> 4) &&
     ((DAT_ram_010030f8 & 4) == 0)) {
    DAT_ram_010030f8 = bVar1;
    FUN_ram_000abd0e(&DAT_ram_01044ea0,&DAT_ram_010030f0,8);
    bVar1 = DAT_ram_010030f8 | 4;
  }
  DAT_ram_010030f8 = bVar1;
  return;
}


/* ---- disassembly ----
ram:00013e8e  add -0x4,sp
ram:00013e90  st.w lp,0x0[sp]
ram:00013e94  zxh r6
ram:00013e96  movhi 0x100,r0,r1
ram:00013e9a  tst1 0x3,0x30f3[r1]
ram:00013e9e  bne 0x00013ea6
ram:00013ea0  mov 0x1,r6
ram:00013ea2  jarl 0x00023f34,lp
ram:00013ea6  LAB_ram_00013ea6: mov 0x10030f0,r16
ram:00013eac  addi 0x4,r16,r17
ram:00013eb0  ld.bu 0x0[r17],r15
ram:00013eb4  andi 0x1,r15,r14
ram:00013eb8  mov r14,r13
ram:00013eba  zxb r13
ram:00013ebc  mov r13,r12
ram:00013ebe  mov r12,r6
ram:00013ec0  mov 0x10030f0,r10
ram:00013ec6  addi 0x2,r10,r11
ram:00013eca  ld.bu 0x0[r11],r17
ram:00013ece  andi 0xff,r17,r16
ram:00013ed2  mov 0x10030f0,r14
ram:00013ed8  addi 0x1,r14,r15
ram:00013edc  ld.bu 0x0[r15],r13
ram:00013ee0  mov r13,r12
ram:00013ee2  shl 0x8,r12
ram:00013ee4  andi 0xff00,r12,r11
ram:00013ee8  mov r11,r10
ram:00013eea  add r16,r10
ram:00013eec  mov r10,r17
ram:00013eee  zxh r17
ram:00013ef0  mov r17,r16
ram:00013ef2  mov r16,r7
ram:00013ef4  mov 0x10030f0,r14
ram:00013efa  addi 0x6,r14,r15
ram:00013efe  ld.bu 0x0[r15],r13
ram:00013f02  andi 0xff,r13,r12
ram:00013f06  mov 0x10030f0,r10
ram:00013f0c  addi 0x5,r10,r11
ram:00013f10  ld.bu 0x0[r11],r17
ram:00013f14  mov r17,r16
ram:00013f16  shl 0x8,r16
ram:00013f18  andi 0xff00,r16,r15
ram:00013f1c  mov r15,r14
ram:00013f1e  add r12,r14
ram:00013f20  mov r14,r13
ram:00013f22  zxh r13
ram:00013f24  mov r13,r12
ram:00013f26  mov r12,r8
ram:00013f28  jarl 0x0002465e,lp
ram:00013f2c  mov 0x1,r11
ram:00013f2e  movhi 0x104,r0,r1
ram:00013f32  st.b r11,0x5a27[r1]
ram:00013f36  movhi 0x100,r0,r1
ram:00013f3a  set1 0x3,0x30f8[r1]
ram:00013f3e  movhi 0x100,r0,r10
ram:00013f42  ld.bu 0x30f0[r10],r10
ram:00013f46  andi 0xf,r10,r17
ram:00013f4a  movhi 0x100,r0,r16
ram:00013f4e  ld.bu 0x30f0[r16],r16
ram:00013f52  mov r16,r15
ram:00013f54  sar 0x4,r15
ram:00013f56  andi 0xf,r15,r14
ram:00013f5a  cmp r14,r17
ram:00013f5c  bne 0x00013f82
ram:00013f5e  movhi 0x100,r0,r1
ram:00013f62  tst1 0x2,0x30f8[r1]
ram:00013f66  bne 0x00013f82
ram:00013f68  mov 0x1044ea0,r6
ram:00013f6e  mov 0x10030f0,r7
ram:00013f74  mov 0x8,r8
ram:00013f76  jarl 0x000abd0e,lp
ram:00013f7a  movhi 0x100,r0,r1
ram:00013f7e  set1 0x2,0x30f8[r1]
ram:00013f82  LAB_ram_00013f82: ld.w 0x0[sp],lp
ram:00013f86  add 0x4,sp
ram:00013f88  jmp [lp]
*/
