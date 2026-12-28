// FUN_ram_0009452c @ ram:0009452c  (318 bytes)

void FUN_ram_0009452c(int param_1)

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
  
  FUN_ram_000aaa22(&uStack_3e,&uStack_3d,&uStack_3c);
  iVar1 = FUN_ram_000335a8(&DAT_ram_01003f7c);
  if (iVar1 == 0) {
    FUN_ram_000bcaae(auStack_18,"%2d:%02d",uStack_3e,uStack_3d);
  }
  else {
    FUN_ram_000bcaae(auStack_18,"%2d!%02d",uStack_3e,uStack_3d);
  }
  uVar2 = FUN_ram_0008bf76(param_1 + 0x1abc,auStack_38,auStack_18);
  FUN_ram_0008bce6(param_1 + 0x1abc,auStack_38,uVar2);
  FUN_ram_000aae26(&bStack_3b,&uStack_3a,&uStack_39);
  if (bStack_3b < 100) {
    FUN_ram_000bcaae(auStack_18,"%02d.%02d.20%02d",uStack_39,uStack_3a,bStack_3b);
  }
  else {
    FUN_ram_000bcaae(auStack_18,"%02d.%02d.2%03d",uStack_39,uStack_3a,bStack_3b);
  }
  iVar1 = FUN_ram_00039cee();
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0008bf76(param_1 + 0x1ccc,auStack_38,auStack_18);
    FUN_ram_0008bce6(param_1 + 0x1ccc,auStack_38,uVar2);
  }
  else {
    FUN_ram_0008bce6(param_1 + 0x1ccc,0,0);
    FUN_ram_0008bedc(param_1 + 0x1ccc,2);
    FUN_ram_0008bda2(param_1 + 0x1ccc,auStack_18);
  }
  return;
}


/* ---- disassembly ----
ram:0009452c  addi -0x44,sp,sp
ram:00094530  st.w lp,0x40[sp]
ram:00094534  st.w r29,0x3c[sp]
ram:00094538  mov r6,r29
ram:0009453a  mov 0x0,r10
ram:0009453c  movea 0x6,sp,r6
ram:00094540  movea 0x7,sp,r7
ram:00094544  movea 0x8,sp,r8
ram:00094548  jarl 0x000aaa22,lp
ram:0009454c  mov 0x1003f7c,r6
ram:00094552  jarl 0x000335a8,lp
ram:00094556  cmp r0,r10
ram:00094558  be 0x00094576
ram:0009455a  movea 0x2c,sp,r6
ram:0009455e  ld.bu 0x6[sp],r17
ram:00094562  mov r17,r8
ram:00094564  ld.bu 0x7[sp],r16
ram:00094568  mov r16,r9
ram:0009456a  mov 0xd9744,r7
ram:00094570  jarl 0x000bcaae,lp
ram:00094574  br 0x00094590
ram:00094576  LAB_ram_00094576: movea 0x2c,sp,r6
ram:0009457a  ld.bu 0x6[sp],r15
ram:0009457e  mov r15,r8
ram:00094580  ld.bu 0x7[sp],r14
ram:00094584  mov r14,r9
ram:00094586  mov 0xd9750,r7
ram:0009458c  jarl 0x000bcaae,lp
ram:00094590  LAB_ram_00094590: movea 0x1abc,r29,r6
ram:00094594  movea 0xc,sp,r7
ram:00094598  movea 0x2c,sp,r8
ram:0009459c  jarl 0x0008bf76,lp
ram:000945a0  movea 0x1abc,r29,r6
ram:000945a4  mov r10,r13
ram:000945a6  mov r13,r8
ram:000945a8  movea 0xc,sp,r7
ram:000945ac  jarl 0x0008bce6,lp
ram:000945b0  movea 0x9,sp,r6
ram:000945b4  movea 0xa,sp,r7
ram:000945b8  movea 0xb,sp,r8
ram:000945bc  jarl 0x000aae26,lp
ram:000945c0  ld.bu 0x9[sp],r12
ram:000945c4  addi -0x64,r12,r0
ram:000945c8  bnc 0x000945ee
ram:000945ca  movea 0x2c,sp,r6
ram:000945ce  ld.bu 0xb[sp],r11
ram:000945d2  mov r11,r8
ram:000945d4  ld.bu 0xa[sp],r10
ram:000945d8  mov r10,r9
ram:000945da  ld.bu 0x9[sp],r17
ram:000945de  st.w r17,0x0[sp]
ram:000945e2  mov 0xd9734,r7
ram:000945e8  jarl 0x000bcaae,lp
ram:000945ec  br 0x00094610
ram:000945ee  LAB_ram_000945ee: movea 0x2c,sp,r6
ram:000945f2  ld.bu 0xb[sp],r16
ram:000945f6  mov r16,r8
ram:000945f8  ld.bu 0xa[sp],r15
ram:000945fc  mov r15,r9
ram:000945fe  ld.bu 0x9[sp],r14
ram:00094602  st.w r14,0x0[sp]
ram:00094606  mov 0xd975c,r7
ram:0009460c  jarl 0x000bcaae,lp
ram:00094610  LAB_ram_00094610: jarl 0x00039cee,lp
ram:00094614  cmp r0,r10
ram:00094616  be 0x0009463c
ram:00094618  movea 0x1ccc,r29,r6
ram:0009461c  mov 0x0,r7
ram:0009461e  mov 0x0,r8
ram:00094620  jarl 0x0008bce6,lp
ram:00094624  movea 0x1ccc,r29,r6
ram:00094628  mov 0x2,r7
ram:0009462a  jarl 0x0008bedc,lp
ram:0009462e  movea 0x1ccc,r29,r6
ram:00094632  movea 0x2c,sp,r7
ram:00094636  jarl 0x0008bda2,lp
ram:0009463a  br 0x0009465c
ram:0009463c  LAB_ram_0009463c: movea 0x1ccc,r29,r6
ram:00094640  movea 0xc,sp,r7
ram:00094644  movea 0x2c,sp,r8
ram:00094648  jarl 0x0008bf76,lp
ram:0009464c  movea 0x1ccc,r29,r6
ram:00094650  mov r10,r13
ram:00094652  mov r13,r8
ram:00094654  movea 0xc,sp,r7
ram:00094658  jarl 0x0008bce6,lp
ram:0009465c  LAB_ram_0009465c: ld.w 0x40[sp],lp
ram:00094660  ld.w 0x3c[sp],r29
ram:00094664  addi 0x44,sp,sp
ram:00094668  jmp [lp]
*/
