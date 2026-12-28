// FUN_ram_00098216 @ ram:00098216  (490 bytes)

void FUN_ram_00098216(uint param_1,int *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  if (param_1 < 0x70) {
    if (param_1 == 0x19) {
      uVar1 = FUN_ram_00098400();
      FUN_ram_0009b51a(uVar1);
      DAT_ram_0100242c = DAT_ram_0100242c - 1;
      if ((uint)DAT_ram_0100242c % 5 == 0) {
        uVar1 = FUN_ram_00098400();
        FUN_ram_0009b420(uVar1);
        DAT_ram_0100242c = 9;
      }
      uVar1 = FUN_ram_000089ea();
      FUN_ram_0003a7de(0x19,300,uVar1);
      return;
    }
    if (param_1 == 0x26) {
      if (*param_2 != 0xd) {
        return;
      }
      uVar1 = FUN_ram_00098400();
      FUN_ram_000917ce(uVar1,0x26,param_2,param_3);
      return;
    }
    if (param_1 == 0x54) {
      uVar1 = FUN_ram_00098400();
      FUN_ram_000917ce(uVar1,0x4e,param_2,param_3);
      return;
    }
    if (param_1 == 0x65) {
      uVar1 = FUN_ram_00098400();
      FUN_ram_000917ce(uVar1,0x5f,param_2,param_3);
      return;
    }
  }
  else if (param_1 < 0xe5) {
    if (param_1 == 0x70) {
      uVar1 = FUN_ram_00098400();
      FUN_ram_000917ce(uVar1,0x70,param_2,param_3);
      return;
    }
    if (param_1 == 0x8d) {
      uVar1 = FUN_ram_0009f62e();
      FUN_ram_0009fc3a(uVar1);
      return;
    }
    if (param_1 == 0x9e) {
      uVar1 = FUN_ram_00098400();
      FUN_ram_0009b4b2(uVar1,(short)*param_2);
      return;
    }
  }
  else {
    if (param_1 == 0xe5) {
      uVar1 = FUN_ram_00098400();
      FUN_ram_0009b51a(uVar1);
      uVar1 = FUN_ram_00098400();
      FUN_ram_0009b420(uVar1);
      return;
    }
    if (param_1 == 0xfc) {
      uVar1 = FUN_ram_00098400();
      FUN_ram_000917ce(uVar1,0xfc,param_2,param_3);
      return;
    }
    if (param_1 == 0x109) {
      uVar1 = FUN_ram_0009f62e();
      FUN_ram_0009face(uVar1);
      return;
    }
  }
  FUN_ram_0002ea78(6,1);
  log_printf("FUSETTINGS:Unknown message ID!\n");
  return;
}


/* ---- disassembly ----
ram:00098216  add -0xc,sp
ram:00098218  st.w lp,0x8[sp]
ram:0009821c  st.w r28,0x4[sp]
ram:00098220  st.w r29,0x0[sp]
ram:00098224  mov r7,r29
ram:00098226  mov r8,r28
ram:00098228  zxb r28
ram:0009822a  mov r6,r10
ram:0009822c  movea 0x70,r0,r18
ram:00098230  cmp r18,r10
ram:00098232  bnc 0x00098260
ram:00098234  movea 0x19,r0,r18
ram:00098238  cmp r18,r10
ram:0009823a  be 0x000982ac
ram:0009823c  movea 0x26,r0,r18
ram:00098240  cmp r18,r10
ram:00098242  bne 0x00098248
ram:00098244  jr 0x00098374
ram:00098248  LAB_ram_00098248: movea 0x54,r0,r18
ram:0009824c  cmp r18,r10
ram:0009824e  be 0x00098344
ram:00098250  movea 0x65,r0,r18
ram:00098254  cmp r18,r10
ram:00098256  bne 0x0009825c
ram:00098258  jr 0x00098396
ram:0009825c  LAB_ram_0009825c: jr 0x000983de
ram:00098260  LAB_ram_00098260: movea 0xe5,r0,r18
ram:00098264  cmp r18,r10
ram:00098266  bnc 0x00098288
ram:00098268  movea 0x70,r0,r18
ram:0009826c  cmp r18,r10
ram:0009826e  be 0x0009835c
ram:00098270  movea 0x8d,r0,r18
ram:00098274  cmp r18,r10
ram:00098276  bne 0x0009827c
ram:00098278  jr 0x000983d2
ram:0009827c  LAB_ram_0009827c: movea 0x9e,r0,r18
ram:00098280  cmp r18,r10
ram:00098282  be 0x00098332
ram:00098284  jr 0x000983de
ram:00098288  LAB_ram_00098288: movea 0xe5,r0,r18
ram:0009828c  cmp r18,r10
ram:0009828e  be 0x0009831c
ram:00098290  movea 0xfc,r0,r18
ram:00098294  cmp r18,r10
ram:00098296  bne 0x0009829c
ram:00098298  jr 0x000983ae
ram:0009829c  LAB_ram_0009829c: movea 0x109,r0,r18
ram:000982a0  cmp r18,r10
ram:000982a2  bne 0x000982a8
ram:000982a4  jr 0x000983c6
ram:000982a8  LAB_ram_000982a8: jr 0x000983de
ram:000982ac  LAB_ram_000982ac: jarl 0x00098400,lp
ram:000982b0  mov r10,r6
ram:000982b2  jarl 0x0009b51a,lp
ram:000982b6  movhi 0x100,r0,r19
ram:000982ba  ld.bu 0x242c[r19],r19
ram:000982be  add -0x1,r19
ram:000982c0  movhi 0x100,r0,r1
ram:000982c4  st.b r19,0x242c[r1]
ram:000982c8  movhi 0x100,r0,r19
ram:000982cc  ld.bu 0x242c[r19],r19
ram:000982d0  zxb r19
ram:000982d2  movhi 0x100,r0,r1
ram:000982d6  st.b r19,0x242c[r1]
ram:000982da  movhi 0x100,r0,r10
ram:000982de  ld.bu 0x242c[r10],r10
ram:000982e2  mov 0x5,r16
ram:000982e4  movhi 0x100,r0,r15
ram:000982e8  ld.bu 0x242c[r15],r15
ram:000982ec  divh r16,r15,r17
ram:000982f0  cmp r0,r17
ram:000982f2  bne 0x00098308
ram:000982f4  jarl 0x00098400,lp
ram:000982f8  mov r10,r6
ram:000982fa  jarl 0x0009b420,lp
ram:000982fe  mov 0x9,r19
ram:00098300  movhi 0x100,r0,r1
ram:00098304  st.b r19,0x242c[r1]
ram:00098308  LAB_ram_00098308: jarl 0x000089ea,lp
ram:0009830c  mov r10,r8
ram:0009830e  movea 0x19,r0,r6
ram:00098312  movea 0x12c,r0,r7
ram:00098316  jarl 0x0003a7de,lp
ram:0009831a  br 0x000983f0
ram:0009831c  LAB_ram_0009831c: jarl 0x00098400,lp
ram:00098320  mov r10,r6
ram:00098322  jarl 0x0009b51a,lp
ram:00098326  jarl 0x00098400,lp
ram:0009832a  mov r10,r6
ram:0009832c  jarl 0x0009b420,lp
ram:00098330  br 0x000983f0
ram:00098332  LAB_ram_00098332: jarl 0x00098400,lp
ram:00098336  mov r10,r6
ram:00098338  ld.hu 0x0[r29],r14
ram:0009833c  mov r14,r7
ram:0009833e  jarl 0x0009b4b2,lp
ram:00098342  br 0x000983f0
ram:00098344  LAB_ram_00098344: jarl 0x00098400,lp
ram:00098348  mov r10,r6
ram:0009834a  mov r29,r8
ram:0009834c  mov r28,r13
ram:0009834e  mov r13,r12
ram:00098350  mov r12,r9
ram:00098352  movea 0x4e,r0,r7
ram:00098356  jarl 0x000917ce,lp
ram:0009835a  br 0x000983f0
ram:0009835c  LAB_ram_0009835c: jarl 0x00098400,lp
ram:00098360  mov r10,r6
ram:00098362  mov r29,r8
ram:00098364  mov r28,r11
ram:00098366  mov r11,r10
ram:00098368  mov r10,r9
ram:0009836a  movea 0x70,r0,r7
ram:0009836e  jarl 0x000917ce,lp
ram:00098372  br 0x000983f0
ram:00098374  LAB_ram_00098374: mov r29,r10
ram:00098376  ld.w 0x0[r10],r17
ram:0009837a  cmp 0xd,r17
ram:0009837c  bne 0x000983f0
ram:0009837e  jarl 0x00098400,lp
ram:00098382  mov r10,r6
ram:00098384  mov r29,r8
ram:00098386  mov r28,r16
ram:00098388  mov r16,r15
ram:0009838a  mov r15,r9
ram:0009838c  movea 0x26,r0,r7
ram:00098390  jarl 0x000917ce,lp
ram:00098394  br 0x000983f0
ram:00098396  LAB_ram_00098396: jarl 0x00098400,lp
ram:0009839a  mov r10,r6
ram:0009839c  mov r29,r8
ram:0009839e  mov r28,r14
ram:000983a0  mov r14,r13
ram:000983a2  mov r13,r9
ram:000983a4  movea 0x5f,r0,r7
ram:000983a8  jarl 0x000917ce,lp
ram:000983ac  br 0x000983f0
ram:000983ae  LAB_ram_000983ae: jarl 0x00098400,lp
ram:000983b2  mov r10,r6
ram:000983b4  mov r29,r8
ram:000983b6  mov r28,r12
ram:000983b8  mov r12,r11
ram:000983ba  mov r11,r9
ram:000983bc  movea 0xfc,r0,r7
ram:000983c0  jarl 0x000917ce,lp
ram:000983c4  br 0x000983f0
ram:000983c6  LAB_ram_000983c6: jarl 0x0009f62e,lp
ram:000983ca  mov r10,r6
ram:000983cc  jarl 0x0009face,lp
ram:000983d0  br 0x000983f0
ram:000983d2  LAB_ram_000983d2: jarl 0x0009f62e,lp
ram:000983d6  mov r10,r6
ram:000983d8  jarl 0x0009fc3a,lp
ram:000983dc  br 0x000983f0
ram:000983de  LAB_ram_000983de: mov 0x6,r6
ram:000983e0  mov 0x1,r7
ram:000983e2  jarl 0x0002ea78,lp
ram:000983e6  mov 0xdaf30,r6
ram:000983ec  jarl 0x0002eac0,lp
ram:000983f0  LAB_ram_000983f0: ld.w 0x8[sp],lp
ram:000983f4  ld.w 0x0[sp],r29
ram:000983f8  ld.w 0x4[sp],r28
ram:000983fc  add 0xc,sp
ram:000983fe  jmp [lp]
*/
