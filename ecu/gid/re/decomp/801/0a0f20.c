// FUN_ram_000a0f20 @ ram:000a0f20  (312 bytes)

void FUN_ram_000a0f20(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bStack_6;
  byte bStack_5;
  
  iVar3 = (int)(char)DAT_ram_01045809;
  if ((DAT_ram_01045934 & 1) == 0) {
    DAT_ram_01045809 = DAT_ram_01045809 & 0xef;
  }
  else {
    DAT_ram_01045809 = DAT_ram_01045809 | 0x10;
  }
  if (-((iVar3 << 0x1b) >> 0x1f) != ((int)(char)DAT_ram_01045934 & 1U)) {
    FUN_ram_000120a4(7);
  }
  FUN_ram_000283a4(&bStack_6,&bStack_5);
  iVar3 = (int)(char)DAT_ram_0104580a;
  DAT_ram_0104580a = DAT_ram_0104580a & 0xdf | (bStack_5 & 1) << 5;
  if (-((iVar3 << 0x1a) >> 0x1f) != (uint)bStack_5) {
    FUN_ram_000120a4(7);
  }
  FUN_ram_000295a0(&bStack_6,&bStack_5);
  bVar2 = DAT_ram_0104580a & 1;
  DAT_ram_0104580a = DAT_ram_0104580a & 0xfe | bStack_5 & 1;
  if (bVar2 != bStack_5) {
    FUN_ram_000120a4(7);
  }
  bVar1 = (bool)(DAT_ram_01045809 & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_01045809 = DAT_ram_01045809 | 1;
  }
  else {
    DAT_ram_01045809 = DAT_ram_01045809 & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    FUN_ram_000120a4(7);
  }
  return;
}


/* ---- disassembly ----
ram:000a0f20  add -0x8,sp
ram:000a0f22  st.w lp,0x4[sp]
ram:000a0f26  mov 0x0,r10
ram:000a0f28  movhi 0x104,r0,r17
ram:000a0f2c  ld.b 0x5809[r17],r17
ram:000a0f30  shl 0x1b,r17
ram:000a0f32  shr 0x1f,r17
ram:000a0f34  movhi 0x104,r0,r16
ram:000a0f38  ld.b 0x5934[r16],r16
ram:000a0f3c  andi 0x1,r16,r16
ram:000a0f40  cmp r16,r17
ram:000a0f42  be 0x000a0f46
ram:000a0f44  mov 0x1,r10
ram:000a0f46  LAB_ram_000a0f46: movhi 0x104,r0,r1
ram:000a0f4a  tst1 0x0,0x5934[r1]
ram:000a0f4e  be 0x000a0f5a
ram:000a0f50  movhi 0x104,r0,r1
ram:000a0f54  set1 0x4,0x5809[r1]
ram:000a0f58  br 0x000a0f62
ram:000a0f5a  LAB_ram_000a0f5a: movhi 0x104,r0,r1
ram:000a0f5e  clr1 0x4,0x5809[r1]
ram:000a0f62  LAB_ram_000a0f62: mov r10,r15
ram:000a0f64  cmp r0,r15
ram:000a0f66  be 0x000a0f6e
ram:000a0f68  mov 0x7,r6
ram:000a0f6a  jarl 0x000120a4,lp
ram:000a0f6e  LAB_ram_000a0f6e: movea 0x2,sp,r6
ram:000a0f72  movea 0x3,sp,r7
ram:000a0f76  jarl 0x000283a4,lp
ram:000a0f7a  mov 0x0,r15
ram:000a0f7c  movhi 0x104,r0,r14
ram:000a0f80  ld.b 0x580a[r14],r14
ram:000a0f84  shl 0x1a,r14
ram:000a0f86  shr 0x1f,r14
ram:000a0f88  ld.bu 0x3[sp],r13
ram:000a0f8c  cmp r13,r14
ram:000a0f8e  be 0x000a0f92
ram:000a0f90  mov 0x1,r15
ram:000a0f92  LAB_ram_000a0f92: ld.bu 0x3[sp],r12
ram:000a0f96  movhi 0x104,r0,r11
ram:000a0f9a  ld.b 0x580a[r11],r11
ram:000a0f9e  movea 0xdf,r0,r18
ram:000a0fa2  and r18,r11
ram:000a0fa4  andi 0x1,r12,r10
ram:000a0fa8  shl 0x5,r10
ram:000a0faa  or r10,r11
ram:000a0fac  movhi 0x104,r0,r1
ram:000a0fb0  st.b r11,0x580a[r1]
ram:000a0fb4  mov r15,r17
ram:000a0fb6  cmp r0,r17
ram:000a0fb8  be 0x000a0fc0
ram:000a0fba  mov 0x7,r6
ram:000a0fbc  jarl 0x000120a4,lp
ram:000a0fc0  LAB_ram_000a0fc0: movea 0x2,sp,r6
ram:000a0fc4  movea 0x3,sp,r7
ram:000a0fc8  jarl 0x000295a0,lp
ram:000a0fcc  mov 0x0,r10
ram:000a0fce  movhi 0x104,r0,r16
ram:000a0fd2  ld.b 0x580a[r16],r16
ram:000a0fd6  andi 0x1,r16,r16
ram:000a0fda  ld.bu 0x3[sp],r15
ram:000a0fde  cmp r15,r16
ram:000a0fe0  be 0x000a0fe4
ram:000a0fe2  mov 0x1,r10
ram:000a0fe4  LAB_ram_000a0fe4: ld.bu 0x3[sp],r14
ram:000a0fe8  movhi 0x104,r0,r13
ram:000a0fec  ld.b 0x580a[r13],r13
ram:000a0ff0  movea 0xfe,r0,r18
ram:000a0ff4  and r18,r13
ram:000a0ff6  andi 0x1,r14,r12
ram:000a0ffa  or r12,r13
ram:000a0ffc  movhi 0x104,r0,r1
ram:000a1000  st.b r13,0x580a[r1]
ram:000a1004  mov r10,r11
ram:000a1006  cmp r0,r11
ram:000a1008  be 0x000a1010
ram:000a100a  mov 0x7,r6
ram:000a100c  jarl 0x000120a4,lp
ram:000a1010  LAB_ram_000a1010: mov 0x0,r11
ram:000a1012  movhi 0x104,r0,r10
ram:000a1016  ld.b 0x5809[r10],r10
ram:000a101a  andi 0x1,r10,r10
ram:000a101e  tst1 0x1,0x2[sp]
ram:000a1022  setfe r17
ram:000a1026  cmp r17,r10
ram:000a1028  be 0x000a102c
ram:000a102a  mov 0x1,r11
ram:000a102c  LAB_ram_000a102c: tst1 0x1,0x2[sp]
ram:000a1030  bne 0x000a103c
ram:000a1032  movhi 0x104,r0,r1
ram:000a1036  set1 0x0,0x5809[r1]
ram:000a103a  br 0x000a1044
ram:000a103c  LAB_ram_000a103c: movhi 0x104,r0,r1
ram:000a1040  clr1 0x0,0x5809[r1]
ram:000a1044  LAB_ram_000a1044: mov r11,r16
ram:000a1046  cmp r0,r16
ram:000a1048  be 0x000a1050
ram:000a104a  mov 0x7,r6
ram:000a104c  jarl 0x000120a4,lp
ram:000a1050  LAB_ram_000a1050: ld.w 0x4[sp],lp
ram:000a1054  add 0x8,sp
ram:000a1056  jmp [lp]
*/
