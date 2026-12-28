// FUN_ram_00094ef2 @ ram:00094ef2  (318 bytes)

void FUN_ram_00094ef2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  byte bStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [16];
  
  FUN_ram_000ab8e0(&uStack_3e,&uStack_3d,&uStack_3c);
  iVar1 = FUN_ram_00033306(&DAT_ram_01003f80);
  if (iVar1 == 0) {
    FUN_ram_000bd96e(auStack_18,"%2d:%02d",uStack_3e,uStack_3d);
  }
  else {
    FUN_ram_000bd96e(auStack_18,"%2d!%02d",uStack_3e,uStack_3d);
  }
  uVar2 = FUN_ram_0008c93c(param_1 + 0x1abc,auStack_38,auStack_18);
  FUN_ram_0008c6ac(param_1 + 0x1abc,auStack_38,uVar2);
  FUN_ram_000abce4(&bStack_3b,&uStack_3a,&uStack_39);
  if (bStack_3b < 100) {
    FUN_ram_000bd96e(auStack_18,"%02d.%02d.20%02d",uStack_39,uStack_3a,bStack_3b);
  }
  else {
    FUN_ram_000bd96e(auStack_18,"%02d.%02d.2%03d",uStack_39,uStack_3a,bStack_3b);
  }
  iVar1 = FUN_ram_00039a4c();
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0008c93c(param_1 + 0x1ccc,auStack_38,auStack_18);
    FUN_ram_0008c6ac(param_1 + 0x1ccc,auStack_38,uVar2);
  }
  else {
    FUN_ram_0008c6ac(param_1 + 0x1ccc,0,0);
    FUN_ram_0008c8a2(param_1 + 0x1ccc,2);
    FUN_ram_0008c768(param_1 + 0x1ccc,auStack_18);
  }
  return;
}


/* ---- disassembly ----
ram:00094ef2  addi -0x44,sp,sp
ram:00094ef6  st.w lp,0x40[sp]
ram:00094efa  st.w r29,0x3c[sp]
ram:00094efe  mov r6,r29
ram:00094f00  mov 0x0,r10
ram:00094f02  movea 0x6,sp,r6
ram:00094f06  movea 0x7,sp,r7
ram:00094f0a  movea 0x8,sp,r8
ram:00094f0e  jarl 0x000ab8e0,lp
ram:00094f12  mov 0x1003f80,r6
ram:00094f18  jarl 0x00033306,lp
ram:00094f1c  cmp r0,r10
ram:00094f1e  be 0x00094f3c
ram:00094f20  movea 0x2c,sp,r6
ram:00094f24  ld.bu 0x6[sp],r17
ram:00094f28  mov r17,r8
ram:00094f2a  ld.bu 0x7[sp],r16
ram:00094f2e  mov r16,r9
ram:00094f30  mov 0xda9bc,r7
ram:00094f36  jarl 0x000bd96e,lp
ram:00094f3a  br 0x00094f56
ram:00094f3c  LAB_ram_00094f3c: movea 0x2c,sp,r6
ram:00094f40  ld.bu 0x6[sp],r15
ram:00094f44  mov r15,r8
ram:00094f46  ld.bu 0x7[sp],r14
ram:00094f4a  mov r14,r9
ram:00094f4c  mov 0xda9c8,r7
ram:00094f52  jarl 0x000bd96e,lp
ram:00094f56  LAB_ram_00094f56: movea 0x1abc,r29,r6
ram:00094f5a  movea 0xc,sp,r7
ram:00094f5e  movea 0x2c,sp,r8
ram:00094f62  jarl 0x0008c93c,lp
ram:00094f66  movea 0x1abc,r29,r6
ram:00094f6a  mov r10,r13
ram:00094f6c  mov r13,r8
ram:00094f6e  movea 0xc,sp,r7
ram:00094f72  jarl 0x0008c6ac,lp
ram:00094f76  movea 0x9,sp,r6
ram:00094f7a  movea 0xa,sp,r7
ram:00094f7e  movea 0xb,sp,r8
ram:00094f82  jarl 0x000abce4,lp
ram:00094f86  ld.bu 0x9[sp],r12
ram:00094f8a  addi -0x64,r12,r0
ram:00094f8e  bnc 0x00094fb4
ram:00094f90  movea 0x2c,sp,r6
ram:00094f94  ld.bu 0xb[sp],r11
ram:00094f98  mov r11,r8
ram:00094f9a  ld.bu 0xa[sp],r10
ram:00094f9e  mov r10,r9
ram:00094fa0  ld.bu 0x9[sp],r17
ram:00094fa4  st.w r17,0x0[sp]
ram:00094fa8  mov 0xda9ac,r7
ram:00094fae  jarl 0x000bd96e,lp
ram:00094fb2  br 0x00094fd6
ram:00094fb4  LAB_ram_00094fb4: movea 0x2c,sp,r6
ram:00094fb8  ld.bu 0xb[sp],r16
ram:00094fbc  mov r16,r8
ram:00094fbe  ld.bu 0xa[sp],r15
ram:00094fc2  mov r15,r9
ram:00094fc4  ld.bu 0x9[sp],r14
ram:00094fc8  st.w r14,0x0[sp]
ram:00094fcc  mov 0xda9d4,r7
ram:00094fd2  jarl 0x000bd96e,lp
ram:00094fd6  LAB_ram_00094fd6: jarl 0x00039a4c,lp
ram:00094fda  cmp r0,r10
ram:00094fdc  be 0x00095002
ram:00094fde  movea 0x1ccc,r29,r6
ram:00094fe2  mov 0x0,r7
ram:00094fe4  mov 0x0,r8
ram:00094fe6  jarl 0x0008c6ac,lp
ram:00094fea  movea 0x1ccc,r29,r6
ram:00094fee  mov 0x2,r7
ram:00094ff0  jarl 0x0008c8a2,lp
ram:00094ff4  movea 0x1ccc,r29,r6
ram:00094ff8  movea 0x2c,sp,r7
ram:00094ffc  jarl 0x0008c768,lp
ram:00095000  br 0x00095022
ram:00095002  LAB_ram_00095002: movea 0x1ccc,r29,r6
ram:00095006  movea 0xc,sp,r7
ram:0009500a  movea 0x2c,sp,r8
ram:0009500e  jarl 0x0008c93c,lp
ram:00095012  movea 0x1ccc,r29,r6
ram:00095016  mov r10,r13
ram:00095018  mov r13,r8
ram:0009501a  movea 0xc,sp,r7
ram:0009501e  jarl 0x0008c6ac,lp
ram:00095022  LAB_ram_00095022: ld.w 0x40[sp],lp
ram:00095026  ld.w 0x3c[sp],r29
ram:0009502a  addi 0x44,sp,sp
ram:0009502e  jmp [lp]
*/
