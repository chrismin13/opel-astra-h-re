// IC_CalculateFunctionValue @ ram:0007436e  (486 bytes)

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
ram:0007436e  addi -0x14,sp,sp
ram:00074372  st.w lp,0x10[sp]
ram:00074376  st.w r26,0xc[sp]
ram:0007437a  st.w r27,0x8[sp]
ram:0007437e  st.w r28,0x4[sp]
ram:00074382  st.w r29,0x0[sp]
ram:00074386  mov r6,r26
ram:00074388  mov 0xf,r6
ram:0007438a  movea 0x20,r0,r7
ram:0007438e  jarl 0x0002e1d6,lp
ram:00074392  mov 0xcf6b4,r6
ram:00074398  jarl 0x0002e21e,lp
ram:0007439c  mov 0x0,r10
ram:0007439e  mov 0x0,r28
ram:000743a0  mov 0x0,r29
ram:000743a2  mov 0x0,r27
ram:000743a4  mov r26,r6
ram:000743a6  jarl 0x0006f63c,lp
ram:000743aa  mov r10,r8
ram:000743ac  mov 0x0,r9
ram:000743ae  LAB_ram_000743ae: mov r9,r16
ram:000743b0  shl 0x3,r16
ram:000743b2  mov r16,r17
ram:000743b4  movea 0xd4,r26,r14
ram:000743b8  mov r17,r15
ram:000743ba  add r14,r15
ram:000743bc  ld.w 0x0[r15],r13
ram:000743c0  add r13,r28
ram:000743c2  mov r9,r11
ram:000743c4  shl 0x3,r11
ram:000743c6  mov r11,r12
ram:000743c8  movea 0xd4,r26,r17
ram:000743cc  mov r12,r10
ram:000743ce  add r17,r10
ram:000743d0  ld.w 0x4[r10],r16
ram:000743d4  add r16,r27
ram:000743d6  add 0x1,r9
ram:000743d8  zxb r9
ram:000743da  mov r9,r15
ram:000743dc  cmp 0x4,r15
ram:000743de  bc 0x000743ae
ram:000743e0  mov r28,r10
ram:000743e2  shr 0x2,r10
ram:000743e4  ld.w 0xd0[r26],r11
ram:000743e8  cmp 0x1,r11
ram:000743ea  bc 0x000743f2
ram:000743ec  be 0x00074450
ram:000743ee  jr 0x0007451a
ram:000743f2  LAB_ram_000743f2: mov r10,r13
ram:000743f4  shl 0x1,r13
ram:000743f6  mov r13,r14
ram:000743f8  mov r14,r10
ram:000743fa  mulu 0x24,r10,r0
ram:000743fe  mov r10,r12
ram:00074400  mov r12,r17
ram:00074402  mov 0xa,r16
ram:00074404  divu r16,r17,r0
ram:00074408  addi 0x5,r17,r15
ram:0007440c  mov r15,r29
ram:0007440e  mov 0xa,r14
ram:00074410  divu r14,r29,r0
ram:00074414  cmp 0x3,r8
ram:00074416  bne 0x00074432
ram:00074418  movea 0x6731,r0,r11
ram:0007441c  mov r11,r12
ram:0007441e  mulu r29,r12,r0
ram:00074422  mov r12,r13
ram:00074424  mov r13,r29
ram:00074426  mov 0x186a0,r10
ram:0007442c  divu r10,r29,r0
ram:00074430  br 0x0007451a
ram:00074432  LAB_ram_00074432: cmp 0x2,r8
ram:00074434  bne 0x0007451a
ram:00074436  movea 0x55ec,r0,r15
ram:0007443a  mov r15,r16
ram:0007443c  mulu r29,r16,r0
ram:00074440  mov r16,r17
ram:00074442  mov r17,r29
ram:00074444  mov 0x186a0,r14
ram:0007444a  divu r14,r29,r0
ram:0007444e  br 0x0007451a
ram:00074450  LAB_ram_00074450: cmp r0,r8
ram:00074452  bne 0x00074480
ram:00074454  cmp r0,r27
ram:00074456  be 0x00074478
ram:00074458  movea 0x2710,r0,r11
ram:0007445c  mov r11,r12
ram:0007445e  mulu r28,r12,r0
ram:00074462  mov r12,r13
ram:00074464  mov r13,r10
ram:00074466  divu r27,r10,r0
ram:0007446a  addi 0x5,r10,r17
ram:0007446e  mov r17,r29
ram:00074470  mov 0xa,r16
ram:00074472  divu r16,r29,r0
ram:00074476  br 0x0007451a
ram:00074478  LAB_ram_00074478: mov 0x3cbae0,r29
ram:0007447e  br 0x0007451a
ram:00074480  LAB_ram_00074480: cmp 0x3,r8
ram:00074482  bne 0x000744ba
ram:00074484  cmp r0,r28
ram:00074486  be 0x000744b2
ram:00074488  movea 0x5be6,r0,r13
ram:0007448c  mov r13,r14
ram:0007448e  mulu r27,r14,r0
ram:00074492  mov r14,r15
ram:00074494  mov r15,r12
ram:00074496  divu r28,r12,r0
ram:0007449a  mov r12,r11
ram:0007449c  movea 0x64,r0,r10
ram:000744a0  divu r10,r11,r0
ram:000744a4  addi 0x5,r11,r17
ram:000744a8  mov r17,r29
ram:000744aa  mov 0xa,r16
ram:000744ac  divu r16,r29,r0
ram:000744b0  br 0x0007451a
ram:000744b2  LAB_ram_000744b2: mov 0x3cbae0,r29
ram:000744b8  br 0x0007451a
ram:000744ba  LAB_ram_000744ba: cmp 0x1,r8
ram:000744bc  bne 0x000744e6
ram:000744be  cmp r0,r28
ram:000744c0  be 0x000744de
ram:000744c2  mov r27,r13
ram:000744c4  mulu 0x64,r13,r0
ram:000744c8  mov r13,r15
ram:000744ca  mov r15,r12
ram:000744cc  divu r28,r12,r0
ram:000744d0  addi 0x5,r12,r11
ram:000744d4  mov r11,r29
ram:000744d6  mov 0xa,r10
ram:000744d8  divu r10,r29,r0
ram:000744dc  br 0x0007451a
ram:000744de  LAB_ram_000744de: mov 0x3cbae0,r29
ram:000744e4  br 0x0007451a
ram:000744e6  LAB_ram_000744e6: cmp r0,r28
ram:000744e8  be 0x00074514
ram:000744ea  movea 0x6e5e,r0,r15
ram:000744ee  mov r15,r16
ram:000744f0  mulu r27,r16,r0
ram:000744f4  mov r16,r17
ram:000744f6  mov r17,r14
ram:000744f8  divu r28,r14,r0
ram:000744fc  mov r14,r13
ram:000744fe  movea 0x64,r0,r12
ram:00074502  divu r12,r13,r0
ram:00074506  addi 0x5,r13,r11
ram:0007450a  mov r11,r29
ram:0007450c  mov 0xa,r10
ram:0007450e  divu r10,r29,r0
ram:00074512  br 0x0007451a
ram:00074514  LAB_ram_00074514: mov 0x3cbae0,r29
ram:0007451a  LAB_ram_0007451a: mov 0xf,r6
ram:0007451c  movea 0x20,r0,r7
ram:00074520  jarl 0x0002e1d6,lp
ram:00074524  mov 0xcf6d8,r6
ram:0007452a  jarl 0x0002e21e,lp
ram:0007452e  mov r29,r17
ram:00074530  zxh r17
ram:00074532  mov r17,r16
ram:00074534  mov r16,r11
ram:00074536  zxh r11
ram:00074538  mov r11,r10
ram:0007453a  ld.w 0x10[sp],lp
ram:0007453e  ld.w 0x0[sp],r29
ram:00074542  ld.w 0x4[sp],r28
ram:00074546  ld.w 0x8[sp],r27
ram:0007454a  ld.w 0xc[sp],r26
ram:0007454e  addi 0x14,sp,sp
ram:00074552  jmp [lp]
*/
