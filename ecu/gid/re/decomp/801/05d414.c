// FUN_ram_0005d414 @ ram:0005d414  (478 bytes)

bool FUN_ram_0005d414(undefined1 *param_1,byte *param_2,ushort param_3,int param_4,byte param_5,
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
  uVar3 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar3,8);
  log_printf("CScale::HandleWOD(wodDataSize=0x%x, wodType=0x%x)",param_3,param_4);
  if (param_3 < 2) {
    return false;
  }
  if (param_4 != 0x12) {
    if (param_4 != 0x13) {
      bVar1 = false;
      goto LAB_ram_0005d5ba;
    }
    bVar4 = *param_2 & 8;
  }
  bVar2 = param_2[1];
  bVar5 = (bVar2 & 0x80) != 0;
  if (bVar4 == 0) {
    if ((param_3 != (ushort)((ushort)param_2[2] * 2 + 4)) || ((bVar5 && (param_2[2] != 1)))) {
      uVar3 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar3,2);
      log_printf("CScale::HandleWOD frame contained invalid data length when UpdateCurrentValue bit is set: %d"
                 ,param_2[2]);
      bVar1 = false;
      *param_1 = 1;
      goto LAB_ram_0005d5ba;
    }
    param_1[2] = param_2[4];
    param_1[3] = param_2[3];
    if (!bVar5) {
      if (((param_6 == '\0') || (param_2[2] != param_5)) && (param_2[2] < param_5)) {
        bVar1 = false;
        *param_1 = 1;
        goto LAB_ram_0005d5ba;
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
LAB_ram_0005d5ba:
  FUN_ram_0005d3f4(param_1);
  return bVar1;
}


/* ---- disassembly ----
ram:0005d414  addi -0x28,sp,sp
ram:0005d418  st.w lp,0x24[sp]
ram:0005d41c  st.w r28,0x4[sp]
ram:0005d420  mov r7,r28
ram:0005d422  st.w r26,0xc[sp]
ram:0005d426  mov r8,r26
ram:0005d428  zxh r26
ram:0005d42a  st.w r25,0x10[sp]
ram:0005d42e  mov r9,r25
ram:0005d430  st.w r27,0x8[sp]
ram:0005d434  mov 0x1,r27
ram:0005d436  st.w r24,0x14[sp]
ram:0005d43a  mov 0x0,r24
ram:0005d43c  st.w r23,0x18[sp]
ram:0005d440  mov 0x0,r23
ram:0005d442  st.w r29,0x0[sp]
ram:0005d446  mov r6,r29
ram:0005d448  st.w r22,0x1c[sp]
ram:0005d44c  ld.bu 0x28[sp],r22
ram:0005d450  st.w r21,0x20[sp]
ram:0005d454  ld.bu 0x2c[sp],r21
ram:0005d458  st.b r0,0x0[r29]
ram:0005d45c  jarl 0x00050d98,lp
ram:0005d460  mov r10,r6
ram:0005d462  mov 0x8,r7
ram:0005d464  jarl 0x0002ea64,lp
ram:0005d468  mov r26,r7
ram:0005d46a  mov r25,r8
ram:0005d46c  mov 0xd0b30,r6
ram:0005d472  jarl 0x0002eac0,lp
ram:0005d476  cmp 0x2,r26
ram:0005d478  bnc 0x0005d480
ram:0005d47a  mov 0x0,r10
ram:0005d47c  jr 0x0005d5c4
ram:0005d480  LAB_ram_0005d480: addi -0x12,r25,r0
ram:0005d484  be 0x0005d498
ram:0005d486  addi -0x13,r25,r0
ram:0005d48a  be 0x0005d490
ram:0005d48c  jr 0x0005d5b8
ram:0005d490  LAB_ram_0005d490: ld.b 0x0[r28],r15
ram:0005d494  andi 0x8,r15,r24
ram:0005d498  LAB_ram_0005d498: ld.bu 0x1[r28],r9
ram:0005d49c  andi 0x80,r9,r12
ram:0005d4a0  be 0x0005d4a4
ram:0005d4a2  mov 0x1,r23
ram:0005d4a4  LAB_ram_0005d4a4: cmp r0,r24
ram:0005d4a6  bne 0x0005d59a
ram:0005d4a8  ld.bu 0x2[r28],r16
ram:0005d4ac  mov r16,r12
ram:0005d4ae  shl 0x1,r12
ram:0005d4b0  addi 0x4,r12,r10
ram:0005d4b4  cmp r10,r26
ram:0005d4b6  bne 0x0005d4c0
ram:0005d4b8  cmp r0,r23
ram:0005d4ba  be 0x0005d4e4
ram:0005d4bc  cmp 0x1,r16
ram:0005d4be  be 0x0005d4e4
ram:0005d4c0  LAB_ram_0005d4c0: jarl 0x00050d98,lp
ram:0005d4c4  mov r10,r6
ram:0005d4c6  mov 0x2,r7
ram:0005d4c8  jarl 0x0002ea64,lp
ram:0005d4cc  ld.bu 0x2[r28],r7
ram:0005d4d0  mov 0xd0b64,r6
ram:0005d4d6  jarl 0x0002eac0,lp
ram:0005d4da  mov 0x0,r27
ram:0005d4dc  mov 0x1,r14
ram:0005d4de  st.b r14,0x0[r29]
ram:0005d4e2  br 0x0005d5ba
ram:0005d4e4  LAB_ram_0005d4e4: ld.bu 0x4[r28],r13
ram:0005d4e8  st.b r13,0x2[r29]
ram:0005d4ec  ld.bu 0x3[r28],r12
ram:0005d4f0  cmp r0,r23
ram:0005d4f2  st.b r12,0x3[r29]
ram:0005d4f6  bne 0x0005d59a
ram:0005d4f8  cmp r0,r21
ram:0005d4fa  be 0x0005d504
ram:0005d4fc  ld.bu 0x2[r28],r17
ram:0005d500  cmp r22,r17
ram:0005d502  be 0x0005d50c
ram:0005d504  LAB_ram_0005d504: ld.bu 0x2[r28],r15
ram:0005d508  cmp r22,r15
ram:0005d50a  bc 0x0005d590
ram:0005d50c  LAB_ram_0005d50c: ld.bu 0x6[r28],r13
ram:0005d510  st.b r13,0x4[r29]
ram:0005d514  ld.bu 0x5[r28],r12
ram:0005d518  st.b r12,0x5[r29]
ram:0005d51c  ld.bu 0x8[r28],r11
ram:0005d520  st.b r11,0x6[r29]
ram:0005d524  ld.bu 0x7[r28],r10
ram:0005d528  st.b r10,0x7[r29]
ram:0005d52c  ld.h 0x6[r29],r17
ram:0005d530  ld.h 0x4[r29],r10
ram:0005d534  cmp r17,r10
ram:0005d536  blt 0x0005d548
ram:0005d538  addi 0x1,r10,r16
ram:0005d53c  st.h r16,0x6[r29]
ram:0005d540  mov 0x0,r27
ram:0005d542  mov 0x1,r15
ram:0005d544  st.b r15,0x0[r29]
ram:0005d548  LAB_ram_0005d548: st.b r0,0xb[r29]
ram:0005d54c  st.b r0,0xc[r29]
ram:0005d550  st.w r0,0x10[r29]
ram:0005d554  tst1 0x7,0x9[r28]
ram:0005d558  be 0x0005d560
ram:0005d55a  mov 0x1,r16
ram:0005d55c  st.b r16,0xb[r29]
ram:0005d560  LAB_ram_0005d560: ld.b 0x9[r28],r15
ram:0005d564  shr 0x7,r15
ram:0005d566  bnc 0x0005d56e
ram:0005d568  mov 0x1,r11
ram:0005d56a  st.b r11,0xc[r29]
ram:0005d56e  LAB_ram_0005d56e: ld.b 0x9[r28],r10
ram:0005d572  shr 0x1,r10
ram:0005d574  bnc 0x0005d57c
ram:0005d576  mov 0x1,r14
ram:0005d578  st.w r14,0x10[r29]
ram:0005d57c  LAB_ram_0005d57c: ld.bu 0xa[r28],r13
ram:0005d580  cmp r0,r13
ram:0005d582  st.b r13,0xa[r29]
ram:0005d586  bne 0x0005d59a
ram:0005d588  mov 0x1,r11
ram:0005d58a  st.b r11,0xa[r29]
ram:0005d58e  br 0x0005d59a
ram:0005d590  LAB_ram_0005d590: mov 0x0,r27
ram:0005d592  mov 0x1,r10
ram:0005d594  st.b r10,0x0[r29]
ram:0005d598  br 0x0005d5ba
ram:0005d59a  LAB_ram_0005d59a: cmp r0,r27
ram:0005d59c  be 0x0005d5ba
ram:0005d59e  andi 0x60,r9,r12
ram:0005d5a2  sar 0x5,r12
ram:0005d5a4  st.b r12,0x8[r29]
ram:0005d5a8  st.b r0,0x9[r29]
ram:0005d5ac  shr 0x5,r9
ram:0005d5ae  bnc 0x0005d5ba
ram:0005d5b0  mov 0x1,r15
ram:0005d5b2  st.b r15,0x9[r29]
ram:0005d5b6  br 0x0005d5ba
ram:0005d5b8  LAB_ram_0005d5b8: mov 0x0,r27
ram:0005d5ba  LAB_ram_0005d5ba: mov r29,r6
ram:0005d5bc  jarl 0x0005d3f4,lp
ram:0005d5c0  mov r27,r10
ram:0005d5c2  zxb r10
ram:0005d5c4  LAB_ram_0005d5c4: ld.w 0x20[sp],r21
ram:0005d5c8  ld.w 0x1c[sp],r22
ram:0005d5cc  ld.w 0x18[sp],r23
ram:0005d5d0  ld.w 0x14[sp],r24
ram:0005d5d4  ld.w 0x10[sp],r25
ram:0005d5d8  ld.w 0xc[sp],r26
ram:0005d5dc  ld.w 0x8[sp],r27
ram:0005d5e0  ld.w 0x4[sp],r28
ram:0005d5e4  ld.w 0x0[sp],r29
ram:0005d5e8  ld.w 0x24[sp],lp
ram:0005d5ec  addi 0x28,sp,sp
ram:0005d5f0  jmp [lp]
*/
