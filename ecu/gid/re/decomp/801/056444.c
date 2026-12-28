// FUN_ram_00056444 @ ram:00056444  (518 bytes)

undefined4 FUN_ram_00056444(int param_1,byte *param_2,ushort param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  bVar1 = (*param_2 & 8) != 0;
  if ((6 < param_3) || ((1 < param_3 && (bVar1)))) {
    *(bool *)(param_1 + 0xd5) = ((int)(char)param_2[1] & 0x80U) != 0;
    *(bool *)(param_1 + 0xd6) = (param_2[1] & 0x40) != 0;
    *(bool *)(param_1 + 0xd7) = (param_2[1] & 0x20) != 0;
    *(bool *)(param_1 + 0xd8) = (param_2[1] & 0x10) != 0;
    bVar2 = (param_2[1] & 8) != 0;
    *(bool *)(param_1 + 0xd9) = bVar2;
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x6a) = 0;
      *(undefined1 *)(param_1 + 0xd5) = 0;
    }
    *(undefined1 *)(param_1 + 0xc9) = *(undefined1 *)(param_1 + 0xd9);
    FUN_ram_0005637a(param_1);
    *(undefined1 *)(param_1 + 0x6fd) = *(undefined1 *)(param_1 + 0xd5);
    *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_1 + 0xd5);
    if (*(char *)(param_1 + 0x6fc) != '\0') {
      FUN_ram_00055ac6(param_1);
    }
    for (uVar5 = 0; uVar5 < *(byte *)(param_1 + 0x1d9); uVar5 = uVar5 + 1 & 0xff) {
      iVar4 = uVar5 * 0xd8;
      if (*(char *)(iVar4 + param_1 + 0x245) == '\0') {
        bVar2 = false;
        if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
          bVar2 = true;
        }
        if (bVar2) goto LAB_ram_0005652a;
        iVar3 = *(int *)(iVar4 + param_1 + 0x208);
        (**(code **)(iVar3 + 0x14))(iVar4 + param_1 + 0x1dc + (int)*(short *)(iVar3 + 0x10));
      }
      else {
LAB_ram_0005652a:
        iVar3 = *(int *)(iVar4 + param_1 + 0x208);
        (**(code **)(iVar3 + 0x1c))(iVar4 + param_1 + 0x1dc + (int)*(short *)(iVar3 + 0x18));
      }
      FUN_ram_0005637a(param_1);
    }
    bVar2 = false;
    if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
      bVar2 = true;
    }
    if (bVar2) {
      (**(code **)(*(int *)(param_1 + 0x124) + 0x14))
                (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x10));
    }
    FUN_ram_0002ea64(DAT_ram_01000430,8);
    if (bVar1) {
      log_printf("HandleWod() - attribute update only\r\n");
      *(undefined1 *)(param_1 + 0x914) = 1;
      FUN_ram_00055e16(param_1);
      return 1;
    }
    log_printf("HandleWod()\r\n");
    if ((ushort)((ushort)param_2[2] * 2 + 4) <= param_3) {
      *(ushort *)(param_1 + 0x916) = CONCAT11(param_2[3],param_2[4]);
      if (*(char *)(param_1 + 0xd8) == '\0') {
        FUN_ram_00060c26(param_1 + 0xf8,param_2 + 7,param_2[6]);
      }
      else {
        FUN_ram_000563fe(param_1);
      }
      *(undefined1 *)(param_1 + 0x162) = 1;
      *(undefined1 *)(param_1 + 0x919) = 1;
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00056444  addi -0x18,sp,sp
ram:00056448  st.w lp,0x14[sp]
ram:0005644c  st.w r25,0x10[sp]
ram:00056450  st.w r26,0xc[sp]
ram:00056454  st.w r27,0x8[sp]
ram:00056458  st.w r29,0x0[sp]
ram:0005645c  st.w r28,0x4[sp]
ram:00056460  mov r7,r28
ram:00056462  ld.b 0x0[r28],r17
ram:00056466  mov r6,r29
ram:00056468  mov r8,r26
ram:0005646a  zxh r26
ram:0005646c  shr 0x4,r17
ram:0005646e  setfc r25
ram:00056472  cmp 0x7,r26
ram:00056474  bnc 0x00056486
ram:00056476  cmp 0x2,r26
ram:00056478  bnc 0x0005647e
ram:0005647a  jr 0x0005662a
ram:0005647e  LAB_ram_0005647e: cmp r0,r25
ram:00056480  bne 0x00056486
ram:00056482  jr 0x0005662a
ram:00056486  LAB_ram_00056486: ld.b 0x1[r28],r10
ram:0005648a  shr 0x8,r10
ram:0005648c  setfc r10
ram:00056490  st.b r10,0xd5[r29]
ram:00056494  ld.b 0x1[r28],r12
ram:00056498  shr 0x7,r12
ram:0005649a  setfc r10
ram:0005649e  st.b r10,0xd6[r29]
ram:000564a2  ld.b 0x1[r28],r16
ram:000564a6  shr 0x6,r16
ram:000564a8  setfc r10
ram:000564ac  st.b r10,0xd7[r29]
ram:000564b0  ld.b 0x1[r28],r12
ram:000564b4  shr 0x5,r12
ram:000564b6  setfc r10
ram:000564ba  st.b r10,0xd8[r29]
ram:000564be  ld.b 0x1[r28],r16
ram:000564c2  shr 0x4,r16
ram:000564c4  setfc r12
ram:000564c8  st.b r12,0xd9[r29]
ram:000564cc  bnc 0x000564d6
ram:000564ce  st.b r0,0x6a[r29]
ram:000564d2  st.b r0,0xd5[r29]
ram:000564d6  LAB_ram_000564d6: ld.bu 0xd9[r29],r10
ram:000564da  mov r29,r6
ram:000564dc  st.b r10,0xc9[r29]
ram:000564e0  jarl 0x0005637a,lp
ram:000564e4  ld.bu 0xd5[r29],r10
ram:000564e8  ld.bu 0x6fc[r29],r11
ram:000564ec  st.b r10,0x6fd[r29]
ram:000564f0  st.b r10,0xc8[r29]
ram:000564f4  cmp r0,r11
ram:000564f6  be 0x000564fe
ram:000564f8  mov r29,r6
ram:000564fa  jarl 0x00055ac6,lp
ram:000564fe  LAB_ram_000564fe: mov 0x0,r27
ram:00056500  br 0x0005656e
ram:00056502  LAB_ram_00056502: mulhi 0xd8,r27,r12
ram:00056506  mov r12,r10
ram:00056508  add r29,r10
ram:0005650a  ld.bu 0x245[r10],r10
ram:0005650e  cmp r0,r10
ram:00056510  bne 0x0005652a
ram:00056512  ld.bu 0xd7[r29],r15
ram:00056516  cmp r0,r15
ram:00056518  bne 0x00056524
ram:0005651a  ld.bu 0x6fe[r29],r14
ram:0005651e  cmp r0,r14
ram:00056520  be 0x00056524
ram:00056522  mov 0x1,r10
ram:00056524  LAB_ram_00056524: zxb r10
ram:00056526  cmp r0,r10
ram:00056528  be 0x00056548
ram:0005652a  LAB_ram_0005652a: add r29,r12
ram:0005652c  ld.w 0x208[r12],r10
ram:00056530  ld.h 0x18[r10],r17
ram:00056534  ld.w 0x1c[r10],r16
ram:00056538  addi 0x1dc,r12,r6
ram:0005653c  mov 0x56546,lp
ram:00056542  add r17,r6
ram:00056544  jmp [r16]
ram:00056546  br 0x00056564
ram:00056548  LAB_ram_00056548: add r29,r12
ram:0005654a  ld.w 0x208[r12],r10
ram:0005654e  addi 0x1dc,r12,r6
ram:00056552  ld.h 0x10[r10],r13
ram:00056556  ld.w 0x14[r10],r12
ram:0005655a  mov 0x56564,lp
ram:00056560  add r13,r6
ram:00056562  jmp [r12]
ram:00056564  LAB_ram_00056564: mov r29,r6
ram:00056566  jarl 0x0005637a,lp
ram:0005656a  add 0x1,r27
ram:0005656c  zxb r27
ram:0005656e  LAB_ram_0005656e: ld.bu 0x1d9[r29],r10
ram:00056572  cmp r10,r27
ram:00056574  bc 0x00056502
ram:00056576  ld.bu 0xd7[r29],r17
ram:0005657a  mov 0x0,r10
ram:0005657c  cmp r0,r17
ram:0005657e  bne 0x0005658a
ram:00056580  ld.bu 0x6fe[r29],r16
ram:00056584  cmp r0,r16
ram:00056586  be 0x0005658a
ram:00056588  mov 0x1,r10
ram:0005658a  LAB_ram_0005658a: zxb r10
ram:0005658c  cmp r0,r10
ram:0005658e  be 0x000565aa
ram:00056590  ld.w 0x124[r29],r13
ram:00056594  ld.h 0x10[r13],r12
ram:00056598  ld.w 0x14[r13],r10
ram:0005659c  movea 0xf8,r29,r6
ram:000565a0  mov 0x565aa,lp
ram:000565a6  add r12,r6
ram:000565a8  jmp [r10]
ram:000565aa  LAB_ram_000565aa: movhi 0x100,r0,r6
ram:000565ae  ld.w 0x430[r6],r6
ram:000565b2  mov 0x8,r7
ram:000565b4  jarl 0x0002ea64,lp
ram:000565b8  cmp r0,r25
ram:000565ba  bne 0x00056610
ram:000565bc  mov 0xcf7d0,r6
ram:000565c2  jarl 0x0002eac0,lp
ram:000565c6  ld.bu 0x2[r28],r15
ram:000565ca  shl 0x1,r15
ram:000565cc  addi 0x4,r15,r13
ram:000565d0  cmp r13,r26
ram:000565d2  blt 0x0005662a
ram:000565d4  ld.bu 0x3[r28],r12
ram:000565d8  ld.bu 0x4[r28],r10
ram:000565dc  ld.bu 0xd8[r29],r16
ram:000565e0  shl 0x8,r12
ram:000565e2  or r12,r10
ram:000565e4  st.h r10,0x916[r29]
ram:000565e8  cmp r0,r16
ram:000565ea  bne 0x000565fe
ram:000565ec  ld.bu 0x6[r28],r8
ram:000565f0  addi 0x7,r28,r7
ram:000565f4  movea 0xf8,r29,r6
ram:000565f8  jarl 0x00060c26,lp
ram:000565fc  br 0x00056604
ram:000565fe  LAB_ram_000565fe: mov r29,r6
ram:00056600  jarl 0x000563fe,lp
ram:00056604  LAB_ram_00056604: mov 0x1,r10
ram:00056606  st.b r10,0x162[r29]
ram:0005660a  st.b r10,0x919[r29]
ram:0005660e  br 0x0005662c
ram:00056610  LAB_ram_00056610: mov 0xcf7e0,r6
ram:00056616  jarl 0x0002eac0,lp
ram:0005661a  mov 0x1,r11
ram:0005661c  st.b r11,0x914[r29]
ram:00056620  mov r29,r6
ram:00056622  jarl 0x00055e16,lp
ram:00056626  mov 0x1,r10
ram:00056628  br 0x0005662c
ram:0005662a  LAB_ram_0005662a: mov 0x0,r10
ram:0005662c  LAB_ram_0005662c: ld.w 0x10[sp],r25
ram:00056630  ld.w 0xc[sp],r26
ram:00056634  ld.w 0x8[sp],r27
ram:00056638  ld.w 0x4[sp],r28
ram:0005663c  ld.w 0x0[sp],r29
ram:00056640  ld.w 0x14[sp],lp
ram:00056644  addi 0x18,sp,sp
ram:00056648  jmp [lp]
*/
