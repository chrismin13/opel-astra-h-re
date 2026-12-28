// FUN_ram_0005d3da @ ram:0005d3da  (478 bytes)

bool FUN_ram_0005d3da(undefined1 *param_1,byte *param_2,ushort param_3,int param_4,byte param_5,
                     char param_6)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte bVar4;
  bool bVar5;
  
  bVar1 = true;
  bVar4 = 0;
  *param_1 = 0;
  uVar3 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar3,8);
  log_printf("CScale::HandleWOD(wodDataSize=0x%x, wodType=0x%x)",param_3,param_4);
  if (param_3 < 2) {
    return false;
  }
  if (param_4 != 0x12) {
    if (param_4 != 0x13) {
      bVar1 = false;
      goto LAB_ram_0005d580;
    }
    bVar4 = *param_2 & 8;
  }
  bVar2 = param_2[1];
  bVar5 = (bVar2 & 0x80) != 0;
  if (bVar4 == 0) {
    if ((param_3 != (ushort)((ushort)param_2[2] * 2 + 4)) || ((bVar5 && (param_2[2] != 1)))) {
      uVar3 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar3,2);
      log_printf("CScale::HandleWOD frame contained invalid data length when UpdateCurrentValue bit is set: %d"
                 ,param_2[2]);
      bVar1 = false;
      *param_1 = 1;
      goto LAB_ram_0005d580;
    }
    param_1[2] = param_2[4];
    param_1[3] = param_2[3];
    if (!bVar5) {
      if (((param_6 == '\0') || (param_2[2] != param_5)) && (param_2[2] < param_5)) {
        bVar1 = false;
        *param_1 = 1;
        goto LAB_ram_0005d580;
      }
      param_1[4] = param_2[6];
      param_1[5] = param_2[5];
      param_1[6] = param_2[8];
      param_1[7] = param_2[7];
      bVar1 = *(short *)(param_1 + 4) < *(short *)(param_1 + 6);
      if (!bVar1) {
        *(short *)(param_1 + 6) = *(short *)(param_1 + 4) + 1;
        *param_1 = 1;
      }
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      if ((param_2[9] & 0x80) != 0) {
        param_1[0xb] = 1;
      }
      if ((param_2[9] & 0x40) != 0) {
        param_1[0xc] = 1;
      }
      if ((param_2[9] & 1) != 0) {
        *(undefined4 *)(param_1 + 0x10) = 1;
      }
      bVar4 = param_2[10];
      param_1[10] = bVar4;
      if (bVar4 == 0) {
        param_1[10] = 1;
      }
    }
  }
  if (bVar1) {
    param_1[8] = (char)((int)(bVar2 & 0x60) >> 5);
    param_1[9] = 0;
    if ((bVar2 & 0x10) != 0) {
      param_1[9] = 1;
    }
  }
LAB_ram_0005d580:
  FUN_ram_0005d3ba(param_1);
  return bVar1;
}


/* ---- disassembly ----
ram:0005d3da  addi -0x28,sp,sp
ram:0005d3de  st.w lp,0x24[sp]
ram:0005d3e2  st.w r28,0x4[sp]
ram:0005d3e6  mov r7,r28
ram:0005d3e8  st.w r26,0xc[sp]
ram:0005d3ec  mov r8,r26
ram:0005d3ee  zxh r26
ram:0005d3f0  st.w r25,0x10[sp]
ram:0005d3f4  mov r9,r25
ram:0005d3f6  st.w r27,0x8[sp]
ram:0005d3fa  mov 0x1,r27
ram:0005d3fc  st.w r24,0x14[sp]
ram:0005d400  mov 0x0,r24
ram:0005d402  st.w r23,0x18[sp]
ram:0005d406  mov 0x0,r23
ram:0005d408  st.w r29,0x0[sp]
ram:0005d40c  mov r6,r29
ram:0005d40e  st.w r22,0x1c[sp]
ram:0005d412  ld.bu 0x28[sp],r22
ram:0005d416  st.w r21,0x20[sp]
ram:0005d41a  ld.bu 0x2c[sp],r21
ram:0005d41e  st.b r0,0x0[r29]
ram:0005d422  jarl 0x00050d76,lp
ram:0005d426  mov r10,r6
ram:0005d428  mov 0x8,r7
ram:0005d42a  jarl 0x0002ed06,lp
ram:0005d42e  mov r26,r7
ram:0005d430  mov r25,r8
ram:0005d432  mov 0xcfb0c,r6
ram:0005d438  jarl 0x0002ed62,lp
ram:0005d43c  cmp 0x2,r26
ram:0005d43e  bnc 0x0005d446
ram:0005d440  mov 0x0,r10
ram:0005d442  jr 0x0005d58a
ram:0005d446  LAB_ram_0005d446: addi -0x12,r25,r0
ram:0005d44a  be 0x0005d45e
ram:0005d44c  addi -0x13,r25,r0
ram:0005d450  be 0x0005d456
ram:0005d452  jr 0x0005d57e
ram:0005d456  LAB_ram_0005d456: ld.b 0x0[r28],r15
ram:0005d45a  andi 0x8,r15,r24
ram:0005d45e  LAB_ram_0005d45e: ld.bu 0x1[r28],r9
ram:0005d462  andi 0x80,r9,r12
ram:0005d466  be 0x0005d46a
ram:0005d468  mov 0x1,r23
ram:0005d46a  LAB_ram_0005d46a: cmp r0,r24
ram:0005d46c  bne 0x0005d560
ram:0005d46e  ld.bu 0x2[r28],r16
ram:0005d472  mov r16,r12
ram:0005d474  shl 0x1,r12
ram:0005d476  addi 0x4,r12,r10
ram:0005d47a  cmp r10,r26
ram:0005d47c  bne 0x0005d486
ram:0005d47e  cmp r0,r23
ram:0005d480  be 0x0005d4aa
ram:0005d482  cmp 0x1,r16
ram:0005d484  be 0x0005d4aa
ram:0005d486  LAB_ram_0005d486: jarl 0x00050d76,lp
ram:0005d48a  mov r10,r6
ram:0005d48c  mov 0x2,r7
ram:0005d48e  jarl 0x0002ed06,lp
ram:0005d492  ld.bu 0x2[r28],r7
ram:0005d496  mov 0xcfb40,r6
ram:0005d49c  jarl 0x0002ed62,lp
ram:0005d4a0  mov 0x0,r27
ram:0005d4a2  mov 0x1,r14
ram:0005d4a4  st.b r14,0x0[r29]
ram:0005d4a8  br 0x0005d580
ram:0005d4aa  LAB_ram_0005d4aa: ld.bu 0x4[r28],r13
ram:0005d4ae  st.b r13,0x2[r29]
ram:0005d4b2  ld.bu 0x3[r28],r12
ram:0005d4b6  cmp r0,r23
ram:0005d4b8  st.b r12,0x3[r29]
ram:0005d4bc  bne 0x0005d560
ram:0005d4be  cmp r0,r21
ram:0005d4c0  be 0x0005d4ca
ram:0005d4c2  ld.bu 0x2[r28],r17
ram:0005d4c6  cmp r22,r17
ram:0005d4c8  be 0x0005d4d2
ram:0005d4ca  LAB_ram_0005d4ca: ld.bu 0x2[r28],r15
ram:0005d4ce  cmp r22,r15
ram:0005d4d0  bc 0x0005d556
ram:0005d4d2  LAB_ram_0005d4d2: ld.bu 0x6[r28],r13
ram:0005d4d6  st.b r13,0x4[r29]
ram:0005d4da  ld.bu 0x5[r28],r12
ram:0005d4de  st.b r12,0x5[r29]
ram:0005d4e2  ld.bu 0x8[r28],r11
ram:0005d4e6  st.b r11,0x6[r29]
ram:0005d4ea  ld.bu 0x7[r28],r10
ram:0005d4ee  st.b r10,0x7[r29]
ram:0005d4f2  ld.h 0x6[r29],r17
ram:0005d4f6  ld.h 0x4[r29],r10
ram:0005d4fa  cmp r17,r10
ram:0005d4fc  blt 0x0005d50e
ram:0005d4fe  addi 0x1,r10,r16
ram:0005d502  st.h r16,0x6[r29]
ram:0005d506  mov 0x0,r27
ram:0005d508  mov 0x1,r15
ram:0005d50a  st.b r15,0x0[r29]
ram:0005d50e  LAB_ram_0005d50e: st.b r0,0xb[r29]
ram:0005d512  st.b r0,0xc[r29]
ram:0005d516  st.w r0,0x10[r29]
ram:0005d51a  tst1 0x7,0x9[r28]
ram:0005d51e  be 0x0005d526
ram:0005d520  mov 0x1,r16
ram:0005d522  st.b r16,0xb[r29]
ram:0005d526  LAB_ram_0005d526: ld.b 0x9[r28],r15
ram:0005d52a  shr 0x7,r15
ram:0005d52c  bnc 0x0005d534
ram:0005d52e  mov 0x1,r11
ram:0005d530  st.b r11,0xc[r29]
ram:0005d534  LAB_ram_0005d534: ld.b 0x9[r28],r10
ram:0005d538  shr 0x1,r10
ram:0005d53a  bnc 0x0005d542
ram:0005d53c  mov 0x1,r14
ram:0005d53e  st.w r14,0x10[r29]
ram:0005d542  LAB_ram_0005d542: ld.bu 0xa[r28],r13
ram:0005d546  cmp r0,r13
ram:0005d548  st.b r13,0xa[r29]
ram:0005d54c  bne 0x0005d560
ram:0005d54e  mov 0x1,r11
ram:0005d550  st.b r11,0xa[r29]
ram:0005d554  br 0x0005d560
ram:0005d556  LAB_ram_0005d556: mov 0x0,r27
ram:0005d558  mov 0x1,r10
ram:0005d55a  st.b r10,0x0[r29]
ram:0005d55e  br 0x0005d580
ram:0005d560  LAB_ram_0005d560: cmp r0,r27
ram:0005d562  be 0x0005d580
ram:0005d564  andi 0x60,r9,r12
ram:0005d568  sar 0x5,r12
ram:0005d56a  st.b r12,0x8[r29]
ram:0005d56e  st.b r0,0x9[r29]
ram:0005d572  shr 0x5,r9
ram:0005d574  bnc 0x0005d580
ram:0005d576  mov 0x1,r15
ram:0005d578  st.b r15,0x9[r29]
ram:0005d57c  br 0x0005d580
ram:0005d57e  LAB_ram_0005d57e: mov 0x0,r27
ram:0005d580  LAB_ram_0005d580: mov r29,r6
ram:0005d582  jarl 0x0005d3ba,lp
ram:0005d586  mov r27,r10
ram:0005d588  zxb r10
ram:0005d58a  LAB_ram_0005d58a: ld.w 0x20[sp],r21
ram:0005d58e  ld.w 0x1c[sp],r22
ram:0005d592  ld.w 0x18[sp],r23
ram:0005d596  ld.w 0x14[sp],r24
ram:0005d59a  ld.w 0x10[sp],r25
ram:0005d59e  ld.w 0xc[sp],r26
ram:0005d5a2  ld.w 0x8[sp],r27
ram:0005d5a6  ld.w 0x4[sp],r28
ram:0005d5aa  ld.w 0x0[sp],r29
ram:0005d5ae  ld.w 0x24[sp],lp
ram:0005d5b2  addi 0x28,sp,sp
ram:0005d5b6  jmp [lp]
*/
