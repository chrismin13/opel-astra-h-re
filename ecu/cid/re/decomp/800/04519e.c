// CidDimming_GetDimLimit1 @ ram:0004519e  (604 bytes)

/* That temperature for the present light, interpolated between the 4 rows */

int CidDimming_GetDimLimit1(int param_1)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  sVar2 = 0x7fff;
  if ((int)(uint)*(ushort *)(param_1 + 0x50) < (int)*(short *)(param_1 + 0x1ac)) {
    if ((int)*(short *)(param_1 + 0x1ac) == (uint)*(ushort *)(param_1 + 0x52)) {
      sVar2 = *(short *)(param_1 + 0x1a6);
    }
    else if ((int)*(short *)(param_1 + 0x1ac) == (uint)*(ushort *)(param_1 + 0x54)) {
      sVar2 = *(short *)(param_1 + 0x1a8);
    }
    else if ((int)*(short *)(param_1 + 0x1ac) < (int)(uint)*(ushort *)(param_1 + 0x56)) {
      bVar1 = false;
      uVar7 = 0;
      while ((uVar7 < 3 && (!bVar1))) {
        if (((int)*(short *)(param_1 + 0x1ac) <= (int)(uint)*(ushort *)(uVar7 * 2 + param_1 + 0x52))
           && ((bVar1 = true, *(short *)(uVar7 * 2 + param_1 + 0x1a4) != 0x7fff &&
               (*(short *)(uVar7 * 2 + param_1 + 0x1a6) != 0x7fff)))) {
          if (*(short *)(uVar7 * 2 + param_1 + 0x52) == *(short *)(uVar7 * 2 + param_1 + 0x50)) {
            sVar2 = *(short *)(uVar7 * 2 + param_1 + 0x1a4);
          }
          else {
            uVar3 = int_to_float((int)*(short *)(uVar7 * 2 + param_1 + 0x1a4));
            uVar4 = int_to_float((int)*(short *)(uVar7 * 2 + param_1 + 0x1a6) -
                                 (int)*(short *)(uVar7 * 2 + param_1 + 0x1a4));
            uVar5 = int_to_float((int)*(short *)(param_1 + 0x1ac) -
                                 (uint)*(ushort *)(uVar7 * 2 + param_1 + 0x50));
            uVar6 = int_to_float((uint)*(ushort *)(uVar7 * 2 + param_1 + 0x52) -
                                 (uint)*(ushort *)(uVar7 * 2 + param_1 + 0x50));
            uVar5 = float_div(uVar5,uVar6);
            uVar4 = float_mul(uVar4,uVar5);
            uVar3 = float_add(uVar3,uVar4);
            uVar8 = float_to_double(uVar3);
            uVar8 = round_double((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
            sVar2 = double_to_int((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
          }
        }
        uVar7 = uVar7 + 1 & 0xff;
      }
    }
    else {
      sVar2 = *(short *)(param_1 + 0x1aa);
    }
  }
  else {
    sVar2 = *(short *)(param_1 + 0x1a4);
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:0004519e  addi -0x1c,sp,sp
ram:000451a2  st.w lp,0x18[sp]
ram:000451a6  st.w r24,0x14[sp]
ram:000451aa  st.w r25,0x10[sp]
ram:000451ae  st.w r26,0xc[sp]
ram:000451b2  st.w r27,0x8[sp]
ram:000451b6  st.w r28,0x4[sp]
ram:000451ba  st.w r29,0x0[sp]
ram:000451be  mov r6,r29
ram:000451c0  movea 0x7fff,r0,r9
ram:000451c4  ld.h 0x1ac[r29],r16
ram:000451c8  ld.hu 0x50[r29],r15
ram:000451cc  cmp r15,r16
ram:000451ce  bgt 0x000451d8
ram:000451d0  ld.h 0x1a4[r29],r9
ram:000451d4  jr 0x000453d0
ram:000451d8  LAB_ram_000451d8: ld.h 0x1ac[r29],r14
ram:000451dc  movea 0x50,r29,r12
ram:000451e0  addi 0x2,r12,r13
ram:000451e4  ld.hu 0x0[r13],r11
ram:000451e8  cmp r11,r14
ram:000451ea  bne 0x000451fc
ram:000451ec  movea 0x1a4,r29,r16
ram:000451f0  addi 0x2,r16,r10
ram:000451f4  ld.h 0x0[r10],r9
ram:000451f8  jr 0x000453d0
ram:000451fc  LAB_ram_000451fc: ld.h 0x1ac[r29],r15
ram:00045200  movea 0x50,r29,r13
ram:00045204  addi 0x4,r13,r14
ram:00045208  ld.hu 0x0[r14],r12
ram:0004520c  cmp r12,r15
ram:0004520e  bne 0x00045220
ram:00045210  movea 0x1a4,r29,r10
ram:00045214  addi 0x4,r10,r11
ram:00045218  ld.h 0x0[r11],r9
ram:0004521c  jr 0x000453d0
ram:00045220  LAB_ram_00045220: ld.h 0x1ac[r29],r16
ram:00045224  movea 0x50,r29,r14
ram:00045228  addi 0x6,r14,r15
ram:0004522c  ld.hu 0x0[r15],r13
ram:00045230  cmp r13,r16
ram:00045232  blt 0x00045244
ram:00045234  movea 0x1a4,r29,r11
ram:00045238  addi 0x6,r11,r12
ram:0004523c  ld.h 0x0[r12],r9
ram:00045240  jr 0x000453d0
ram:00045244  LAB_ram_00045244: mov 0x0,r27
ram:00045246  mov 0x0,r28
ram:00045248  jr 0x000453be
ram:0004524c  LAB_ram_0004524c: ld.h 0x1ac[r29],r10
ram:00045250  movea 0x50,r29,r15
ram:00045254  addi 0x2,r15,r16
ram:00045258  mov r28,r13
ram:0004525a  shl 0x1,r13
ram:0004525c  mov r13,r14
ram:0004525e  mov r14,r12
ram:00045260  add r16,r12
ram:00045262  ld.hu 0x0[r12],r11
ram:00045266  cmp r11,r10
ram:00045268  ble 0x0004526e
ram:0004526a  jr 0x000453ba
ram:0004526e  LAB_ram_0004526e: mov 0x1,r27
ram:00045270  mov r28,r16
ram:00045272  shl 0x1,r16
ram:00045274  mov r16,r10
ram:00045276  movea 0x1a4,r29,r14
ram:0004527a  mov r10,r15
ram:0004527c  add r14,r15
ram:0004527e  ld.h 0x0[r15],r13
ram:00045282  addi -0x7fff,r13,r0
ram:00045286  bne 0x0004528c
ram:00045288  jr 0x000453ba
ram:0004528c  LAB_ram_0004528c: movea 0x1a4,r29,r11
ram:00045290  addi 0x2,r11,r12
ram:00045294  mov r28,r16
ram:00045296  shl 0x1,r16
ram:00045298  mov r16,r10
ram:0004529a  mov r10,r15
ram:0004529c  add r12,r15
ram:0004529e  ld.h 0x0[r15],r14
ram:000452a2  addi -0x7fff,r14,r0
ram:000452a6  bne 0x000452ac
ram:000452a8  jr 0x000453ba
ram:000452ac  LAB_ram_000452ac: movea 0x50,r29,r12
ram:000452b0  addi 0x2,r12,r13
ram:000452b4  mov r28,r10
ram:000452b6  shl 0x1,r10
ram:000452b8  mov r10,r11
ram:000452ba  mov r11,r16
ram:000452bc  add r13,r16
ram:000452be  ld.hu 0x0[r16],r15
ram:000452c2  mov r28,r13
ram:000452c4  shl 0x1,r13
ram:000452c6  mov r13,r14
ram:000452c8  movea 0x50,r29,r11
ram:000452cc  mov r14,r12
ram:000452ce  add r11,r12
ram:000452d0  ld.hu 0x0[r12],r10
ram:000452d4  cmp r10,r15
ram:000452d6  be 0x000453a8
ram:000452d8  mov r28,r12
ram:000452da  shl 0x1,r12
ram:000452dc  movea 0x1a4,r29,r13
ram:000452e0  add r13,r12
ram:000452e2  ld.h 0x0[r12],r12
ram:000452e6  mov r12,r6
ram:000452e8  jarl 0x000b9224,lp
ram:000452ec  mov r10,r26
ram:000452ee  movea 0x1a4,r29,r12
ram:000452f2  addi 0x2,r12,r13
ram:000452f6  mov r28,r12
ram:000452f8  shl 0x1,r12
ram:000452fa  add r13,r12
ram:000452fc  ld.h 0x0[r12],r13
ram:00045300  mov r28,r12
ram:00045302  shl 0x1,r12
ram:00045304  movea 0x1a4,r29,r14
ram:00045308  add r14,r12
ram:0004530a  ld.h 0x0[r12],r14
ram:0004530e  mov r13,r12
ram:00045310  sub r14,r12
ram:00045312  mov r12,r6
ram:00045314  jarl 0x000b9224,lp
ram:00045318  mov r10,r25
ram:0004531a  ld.h 0x1ac[r29],r13
ram:0004531e  mov r28,r12
ram:00045320  shl 0x1,r12
ram:00045322  movea 0x50,r29,r14
ram:00045326  add r14,r12
ram:00045328  ld.hu 0x0[r12],r14
ram:0004532c  mov r13,r12
ram:0004532e  sub r14,r12
ram:00045330  mov r12,r6
ram:00045332  jarl 0x000b9224,lp
ram:00045336  mov r10,r24
ram:00045338  movea 0x50,r29,r12
ram:0004533c  addi 0x2,r12,r13
ram:00045340  mov r28,r12
ram:00045342  shl 0x1,r12
ram:00045344  add r13,r12
ram:00045346  ld.hu 0x0[r12],r13
ram:0004534a  mov r28,r12
ram:0004534c  shl 0x1,r12
ram:0004534e  movea 0x50,r29,r14
ram:00045352  add r14,r12
ram:00045354  ld.hu 0x0[r12],r14
ram:00045358  mov r13,r12
ram:0004535a  sub r14,r12
ram:0004535c  mov r12,r6
ram:0004535e  jarl 0x000b9224,lp
ram:00045362  mov r10,r12
ram:00045364  mov r12,r7
ram:00045366  mov r24,r6
ram:00045368  jarl 0x000b9c94,lp
ram:0004536c  mov r10,r12
ram:0004536e  mov r12,r7
ram:00045370  mov r25,r6
ram:00045372  jarl 0x000b9dee,lp
ram:00045376  mov r10,r12
ram:00045378  mov r12,r7
ram:0004537a  mov r26,r6
ram:0004537c  jarl 0x000b9ed8,lp
ram:00045380  mov r10,r12
ram:00045382  mov r12,r6
ram:00045384  jarl 0x000b9118,lp
ram:00045388  mov r10,r12
ram:0004538a  mov r11,r13
ram:0004538c  mov r12,r6
ram:0004538e  mov r13,r7
ram:00045390  jarl 0x000b8f90,lp
ram:00045394  mov r10,r12
ram:00045396  mov r11,r13
ram:00045398  mov r12,r6
ram:0004539a  mov r13,r7
ram:0004539c  jarl 0x000b9382,lp
ram:000453a0  mov r10,r12
ram:000453a2  sxh r12
ram:000453a4  mov r12,r9
ram:000453a6  br 0x000453ba
ram:000453a8  LAB_ram_000453a8: mov r28,r15
ram:000453aa  shl 0x1,r15
ram:000453ac  mov r15,r16
ram:000453ae  movea 0x1a4,r29,r13
ram:000453b2  mov r16,r14
ram:000453b4  add r13,r14
ram:000453b6  ld.h 0x0[r14],r9
ram:000453ba  LAB_ram_000453ba: add 0x1,r28
ram:000453bc  zxb r28
ram:000453be  LAB_ram_000453be: mov r28,r12
ram:000453c0  cmp 0x3,r12
ram:000453c2  bc 0x000453c6
ram:000453c4  br 0x000453d0
ram:000453c6  LAB_ram_000453c6: mov r27,r11
ram:000453c8  cmp r0,r11
ram:000453ca  bne 0x000453d0
ram:000453cc  jr 0x0004524c
ram:000453d0  LAB_ram_000453d0: mov r9,r10
ram:000453d2  mov r10,r11
ram:000453d4  sxh r11
ram:000453d6  mov r11,r10
ram:000453d8  ld.w 0x18[sp],lp
ram:000453dc  ld.w 0x0[sp],r29
ram:000453e0  ld.w 0x4[sp],r28
ram:000453e4  ld.w 0x8[sp],r27
ram:000453e8  ld.w 0xc[sp],r26
ram:000453ec  ld.w 0x10[sp],r25
ram:000453f0  ld.w 0x14[sp],r24
ram:000453f4  addi 0x1c,sp,sp
ram:000453f8  jmp [lp]
*/
