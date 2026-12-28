// IC_CalculateFunctionValue @ ram:000748f8  (486 bytes)

/* Four samples of 500 ms: l/h standing, l/100 km driving, tenths */

uint IC_CalculateFunctionValue(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  log_begin(0xf,0x20);
  log_printf("IC::CalculateFunctionValue()+++\n");
  uVar4 = 0;
  uVar5 = 0;
  uVar3 = 0;
  iVar2 = CBcFunction_GetUnits(param_1);
  uVar1 = 0;
  do {
    uVar4 = uVar4 + *(int *)(uVar1 * 8 + param_1 + 0xd4);
    uVar3 = uVar3 + *(int *)(uVar1 * 8 + param_1 + 0xd8);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar5 = (((uVar4 >> 2) * 0x48) / 10 + 5) / 10;
    if (iVar2 == 3) {
      uVar5 = (uVar5 * 0x6731) / 100000;
    }
    else if (iVar2 == 2) {
      uVar5 = (uVar5 * 0x55ec) / 100000;
    }
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    if (iVar2 == 0) {
      if (uVar3 == 0) {
        uVar5 = 0x3cbae0;
      }
      else {
        uVar5 = ((uVar4 * 10000) / uVar3 + 5) / 10;
      }
    }
    else if (iVar2 == 3) {
      if (uVar4 == 0) {
        uVar5 = 0x3cbae0;
      }
      else {
        uVar5 = (((uVar3 * 0x5be6) / uVar4) / 100 + 5) / 10;
      }
    }
    else if (iVar2 == 1) {
      if (uVar4 == 0) {
        uVar5 = 0x3cbae0;
      }
      else {
        uVar5 = ((uVar3 * 100) / uVar4 + 5) / 10;
      }
    }
    else if (uVar4 == 0) {
      uVar5 = 0x3cbae0;
    }
    else {
      uVar5 = (((uVar3 * 0x6e5e) / uVar4) / 100 + 5) / 10;
    }
  }
  log_begin(0xf,0x20);
  log_printf("IC::CalculateFunctionValue()---\n");
  return uVar5 & 0xffff;
}


/* ---- disassembly ----
ram:000748f8  addi -0x14,sp,sp
ram:000748fc  st.w lp,0x10[sp]
ram:00074900  st.w r26,0xc[sp]
ram:00074904  st.w r27,0x8[sp]
ram:00074908  st.w r28,0x4[sp]
ram:0007490c  st.w r29,0x0[sp]
ram:00074910  mov r6,r26
ram:00074912  mov 0xf,r6
ram:00074914  movea 0x20,r0,r7
ram:00074918  jarl 0x0002e1e8,lp
ram:0007491c  mov 0xd0708,r6
ram:00074922  jarl 0x0002e230,lp
ram:00074926  mov 0x0,r10
ram:00074928  mov 0x0,r28
ram:0007492a  mov 0x0,r29
ram:0007492c  mov 0x0,r27
ram:0007492e  mov r26,r6
ram:00074930  jarl 0x0006f7e0,lp
ram:00074934  mov r10,r8
ram:00074936  mov 0x0,r9
ram:00074938  LAB_ram_00074938: mov r9,r16
ram:0007493a  shl 0x3,r16
ram:0007493c  mov r16,r17
ram:0007493e  movea 0xd4,r26,r14
ram:00074942  mov r17,r15
ram:00074944  add r14,r15
ram:00074946  ld.w 0x0[r15],r13
ram:0007494a  add r13,r28
ram:0007494c  mov r9,r11
ram:0007494e  shl 0x3,r11
ram:00074950  mov r11,r12
ram:00074952  movea 0xd4,r26,r17
ram:00074956  mov r12,r10
ram:00074958  add r17,r10
ram:0007495a  ld.w 0x4[r10],r16
ram:0007495e  add r16,r27
ram:00074960  add 0x1,r9
ram:00074962  zxb r9
ram:00074964  mov r9,r15
ram:00074966  cmp 0x4,r15
ram:00074968  bc 0x00074938
ram:0007496a  mov r28,r10
ram:0007496c  shr 0x2,r10
ram:0007496e  ld.w 0xd0[r26],r11
ram:00074972  cmp 0x1,r11
ram:00074974  bc 0x0007497c
ram:00074976  be 0x000749da
ram:00074978  jr 0x00074aa4
ram:0007497c  LAB_ram_0007497c: mov r10,r13
ram:0007497e  shl 0x1,r13
ram:00074980  mov r13,r14
ram:00074982  mov r14,r10
ram:00074984  mulu 0x24,r10,r0
ram:00074988  mov r10,r12
ram:0007498a  mov r12,r17
ram:0007498c  mov 0xa,r16
ram:0007498e  divu r16,r17,r0
ram:00074992  addi 0x5,r17,r15
ram:00074996  mov r15,r29
ram:00074998  mov 0xa,r14
ram:0007499a  divu r14,r29,r0
ram:0007499e  cmp 0x3,r8
ram:000749a0  bne 0x000749bc
ram:000749a2  movea 0x6731,r0,r11
ram:000749a6  mov r11,r12
ram:000749a8  mulu r29,r12,r0
ram:000749ac  mov r12,r13
ram:000749ae  mov r13,r29
ram:000749b0  mov 0x186a0,r10
ram:000749b6  divu r10,r29,r0
ram:000749ba  br 0x00074aa4
ram:000749bc  LAB_ram_000749bc: cmp 0x2,r8
ram:000749be  bne 0x00074aa4
ram:000749c0  movea 0x55ec,r0,r15
ram:000749c4  mov r15,r16
ram:000749c6  mulu r29,r16,r0
ram:000749ca  mov r16,r17
ram:000749cc  mov r17,r29
ram:000749ce  mov 0x186a0,r14
ram:000749d4  divu r14,r29,r0
ram:000749d8  br 0x00074aa4
ram:000749da  LAB_ram_000749da: cmp r0,r8
ram:000749dc  bne 0x00074a0a
ram:000749de  cmp r0,r27
ram:000749e0  be 0x00074a02
ram:000749e2  movea 0x2710,r0,r11
ram:000749e6  mov r11,r12
ram:000749e8  mulu r28,r12,r0
ram:000749ec  mov r12,r13
ram:000749ee  mov r13,r10
ram:000749f0  divu r27,r10,r0
ram:000749f4  addi 0x5,r10,r17
ram:000749f8  mov r17,r29
ram:000749fa  mov 0xa,r16
ram:000749fc  divu r16,r29,r0
ram:00074a00  br 0x00074aa4
ram:00074a02  LAB_ram_00074a02: mov 0x3cbae0,r29
ram:00074a08  br 0x00074aa4
ram:00074a0a  LAB_ram_00074a0a: cmp 0x3,r8
ram:00074a0c  bne 0x00074a44
ram:00074a0e  cmp r0,r28
ram:00074a10  be 0x00074a3c
ram:00074a12  movea 0x5be6,r0,r13
ram:00074a16  mov r13,r14
ram:00074a18  mulu r27,r14,r0
ram:00074a1c  mov r14,r15
ram:00074a1e  mov r15,r12
ram:00074a20  divu r28,r12,r0
ram:00074a24  mov r12,r11
ram:00074a26  movea 0x64,r0,r10
ram:00074a2a  divu r10,r11,r0
ram:00074a2e  addi 0x5,r11,r17
ram:00074a32  mov r17,r29
ram:00074a34  mov 0xa,r16
ram:00074a36  divu r16,r29,r0
ram:00074a3a  br 0x00074aa4
ram:00074a3c  LAB_ram_00074a3c: mov 0x3cbae0,r29
ram:00074a42  br 0x00074aa4
ram:00074a44  LAB_ram_00074a44: cmp 0x1,r8
ram:00074a46  bne 0x00074a70
ram:00074a48  cmp r0,r28
ram:00074a4a  be 0x00074a68
ram:00074a4c  mov r27,r13
ram:00074a4e  mulu 0x64,r13,r0
ram:00074a52  mov r13,r15
ram:00074a54  mov r15,r12
ram:00074a56  divu r28,r12,r0
ram:00074a5a  addi 0x5,r12,r11
ram:00074a5e  mov r11,r29
ram:00074a60  mov 0xa,r10
ram:00074a62  divu r10,r29,r0
ram:00074a66  br 0x00074aa4
ram:00074a68  LAB_ram_00074a68: mov 0x3cbae0,r29
ram:00074a6e  br 0x00074aa4
ram:00074a70  LAB_ram_00074a70: cmp r0,r28
ram:00074a72  be 0x00074a9e
ram:00074a74  movea 0x6e5e,r0,r15
ram:00074a78  mov r15,r16
ram:00074a7a  mulu r27,r16,r0
ram:00074a7e  mov r16,r17
ram:00074a80  mov r17,r14
ram:00074a82  divu r28,r14,r0
ram:00074a86  mov r14,r13
ram:00074a88  movea 0x64,r0,r12
ram:00074a8c  divu r12,r13,r0
ram:00074a90  addi 0x5,r13,r11
ram:00074a94  mov r11,r29
ram:00074a96  mov 0xa,r10
ram:00074a98  divu r10,r29,r0
ram:00074a9c  br 0x00074aa4
ram:00074a9e  LAB_ram_00074a9e: mov 0x3cbae0,r29
ram:00074aa4  LAB_ram_00074aa4: mov 0xf,r6
ram:00074aa6  movea 0x20,r0,r7
ram:00074aaa  jarl 0x0002e1e8,lp
ram:00074aae  mov 0xd072c,r6
ram:00074ab4  jarl 0x0002e230,lp
ram:00074ab8  mov r29,r17
ram:00074aba  zxh r17
ram:00074abc  mov r17,r16
ram:00074abe  mov r16,r11
ram:00074ac0  zxh r11
ram:00074ac2  mov r11,r10
ram:00074ac4  ld.w 0x10[sp],lp
ram:00074ac8  ld.w 0x0[sp],r29
ram:00074acc  ld.w 0x4[sp],r28
ram:00074ad0  ld.w 0x8[sp],r27
ram:00074ad4  ld.w 0xc[sp],r26
ram:00074ad8  addi 0x14,sp,sp
ram:00074adc  jmp [lp]
*/
