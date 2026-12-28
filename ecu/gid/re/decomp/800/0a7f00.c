// FUN_ram_000a7f00 @ ram:000a7f00  (168 bytes)

uint FUN_ram_000a7f00(void)

{
  byte bVar1;
  uint uVar2;
  
  FUN_ram_000ac3c4();
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  uVar2 = (uint)DAT_ram_fffff404;
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xef | 8;
  FUN_ram_000ac3da();
  return (uVar2 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:000a7f00  add -0x8,sp
ram:000a7f02  st.w lp,0x4[sp]
ram:000a7f06  st.w r29,0x0[sp]
ram:000a7f0a  jarl 0x000ac3c4,lp
ram:000a7f0e  set1 0x3,-0xbdc[r0]
ram:000a7f12  mov 0x0,r10
ram:000a7f14  LAB_ram_000a7f14: nop
ram:000a7f16  nop
ram:000a7f18  nop
ram:000a7f1a  nop
ram:000a7f1c  nop
ram:000a7f1e  nop
ram:000a7f20  nop
ram:000a7f22  nop
ram:000a7f24  nop
ram:000a7f26  nop
ram:000a7f28  nop
ram:000a7f2a  nop
ram:000a7f2c  nop
ram:000a7f2e  nop
ram:000a7f30  nop
ram:000a7f32  nop
ram:000a7f34  nop
ram:000a7f36  nop
ram:000a7f38  nop
ram:000a7f3a  nop
ram:000a7f3c  add 0x1,r10
ram:000a7f3e  zxb r10
ram:000a7f40  mov r10,r17
ram:000a7f42  cmp 0x6,r17
ram:000a7f44  bc 0x000a7f14
ram:000a7f46  set1 0x4,-0xbdc[r0]
ram:000a7f4a  mov 0x0,r10
ram:000a7f4c  LAB_ram_000a7f4c: nop
ram:000a7f4e  nop
ram:000a7f50  nop
ram:000a7f52  nop
ram:000a7f54  nop
ram:000a7f56  nop
ram:000a7f58  nop
ram:000a7f5a  nop
ram:000a7f5c  nop
ram:000a7f5e  nop
ram:000a7f60  nop
ram:000a7f62  nop
ram:000a7f64  nop
ram:000a7f66  nop
ram:000a7f68  nop
ram:000a7f6a  nop
ram:000a7f6c  nop
ram:000a7f6e  nop
ram:000a7f70  nop
ram:000a7f72  nop
ram:000a7f74  add 0x1,r10
ram:000a7f76  zxb r10
ram:000a7f78  mov r10,r16
ram:000a7f7a  cmp 0x6,r16
ram:000a7f7c  bc 0x000a7f4c
ram:000a7f7e  ld.bu -0xbfc[r0],r15
ram:000a7f82  mov r15,r14
ram:000a7f84  shl 0x1c,r14
ram:000a7f86  shr 0x1f,r14
ram:000a7f88  mov r14,r15
ram:000a7f8a  mov r15,r29
ram:000a7f8c  clr1 0x4,-0xbdc[r0]
ram:000a7f90  jarl 0x000ac3da,lp
ram:000a7f94  mov r29,r13
ram:000a7f96  mov r13,r11
ram:000a7f98  zxb r11
ram:000a7f9a  mov r11,r10
ram:000a7f9c  ld.w 0x4[sp],lp
ram:000a7fa0  ld.w 0x0[sp],r29
ram:000a7fa4  add 0x8,sp
ram:000a7fa6  jmp [lp]
*/
