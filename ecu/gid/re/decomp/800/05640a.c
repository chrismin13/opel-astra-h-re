// FUN_ram_0005640a @ ram:0005640a  (518 bytes)

undefined4 FUN_ram_0005640a(int param_1,byte *param_2,ushort param_3)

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
    FUN_ram_00056340(param_1);
    *(undefined1 *)(param_1 + 0x6fd) = *(undefined1 *)(param_1 + 0xd5);
    *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_1 + 0xd5);
    if (*(char *)(param_1 + 0x6fc) != '\0') {
      FUN_ram_00055a8c(param_1);
    }
    for (uVar5 = 0; uVar5 < *(byte *)(param_1 + 0x1d9); uVar5 = uVar5 + 1 & 0xff) {
      iVar4 = uVar5 * 0xd8;
      if (*(char *)(iVar4 + param_1 + 0x245) == '\0') {
        bVar2 = false;
        if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
          bVar2 = true;
        }
        if (bVar2) goto LAB_ram_000564f0;
        iVar3 = *(int *)(iVar4 + param_1 + 0x208);
        (**(code **)(iVar3 + 0x14))(iVar4 + param_1 + 0x1dc + (int)*(short *)(iVar3 + 0x10));
      }
      else {
LAB_ram_000564f0:
        iVar3 = *(int *)(iVar4 + param_1 + 0x208);
        (**(code **)(iVar3 + 0x1c))(iVar4 + param_1 + 0x1dc + (int)*(short *)(iVar3 + 0x18));
      }
      FUN_ram_00056340(param_1);
    }
    bVar2 = false;
    if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
      bVar2 = true;
    }
    if (bVar2) {
      (**(code **)(*(int *)(param_1 + 0x124) + 0x14))
                (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x10));
    }
    FUN_ram_0002ed06(DAT_ram_0100042c,8);
    if (bVar1) {
      log_printf("HandleWod() - attribute update only\r\n");
      *(undefined1 *)(param_1 + 0x914) = 1;
      FUN_ram_00055ddc(param_1);
      return 1;
    }
    log_printf("HandleWod()\r\n");
    if ((ushort)((ushort)param_2[2] * 2 + 4) <= param_3) {
      *(ushort *)(param_1 + 0x916) = CONCAT11(param_2[3],param_2[4]);
      if (*(char *)(param_1 + 0xd8) == '\0') {
        FUN_ram_00060bec(param_1 + 0xf8,param_2 + 7,param_2[6]);
      }
      else {
        FUN_ram_000563c4(param_1);
      }
      *(undefined1 *)(param_1 + 0x162) = 1;
      *(undefined1 *)(param_1 + 0x919) = 1;
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005640a  addi -0x18,sp,sp
ram:0005640e  st.w lp,0x14[sp]
ram:00056412  st.w r25,0x10[sp]
ram:00056416  st.w r26,0xc[sp]
ram:0005641a  st.w r27,0x8[sp]
ram:0005641e  st.w r29,0x0[sp]
ram:00056422  st.w r28,0x4[sp]
ram:00056426  mov r7,r28
ram:00056428  ld.b 0x0[r28],r17
ram:0005642c  mov r6,r29
ram:0005642e  mov r8,r26
ram:00056430  zxh r26
ram:00056432  shr 0x4,r17
ram:00056434  setfc r25
ram:00056438  cmp 0x7,r26
ram:0005643a  bnc 0x0005644c
ram:0005643c  cmp 0x2,r26
ram:0005643e  bnc 0x00056444
ram:00056440  jr 0x000565f0
ram:00056444  LAB_ram_00056444: cmp r0,r25
ram:00056446  bne 0x0005644c
ram:00056448  jr 0x000565f0
ram:0005644c  LAB_ram_0005644c: ld.b 0x1[r28],r10
ram:00056450  shr 0x8,r10
ram:00056452  setfc r10
ram:00056456  st.b r10,0xd5[r29]
ram:0005645a  ld.b 0x1[r28],r12
ram:0005645e  shr 0x7,r12
ram:00056460  setfc r10
ram:00056464  st.b r10,0xd6[r29]
ram:00056468  ld.b 0x1[r28],r16
ram:0005646c  shr 0x6,r16
ram:0005646e  setfc r10
ram:00056472  st.b r10,0xd7[r29]
ram:00056476  ld.b 0x1[r28],r12
ram:0005647a  shr 0x5,r12
ram:0005647c  setfc r10
ram:00056480  st.b r10,0xd8[r29]
ram:00056484  ld.b 0x1[r28],r16
ram:00056488  shr 0x4,r16
ram:0005648a  setfc r12
ram:0005648e  st.b r12,0xd9[r29]
ram:00056492  bnc 0x0005649c
ram:00056494  st.b r0,0x6a[r29]
ram:00056498  st.b r0,0xd5[r29]
ram:0005649c  LAB_ram_0005649c: ld.bu 0xd9[r29],r10
ram:000564a0  mov r29,r6
ram:000564a2  st.b r10,0xc9[r29]
ram:000564a6  jarl 0x00056340,lp
ram:000564aa  ld.bu 0xd5[r29],r10
ram:000564ae  ld.bu 0x6fc[r29],r11
ram:000564b2  st.b r10,0x6fd[r29]
ram:000564b6  st.b r10,0xc8[r29]
ram:000564ba  cmp r0,r11
ram:000564bc  be 0x000564c4
ram:000564be  mov r29,r6
ram:000564c0  jarl 0x00055a8c,lp
ram:000564c4  LAB_ram_000564c4: mov 0x0,r27
ram:000564c6  br 0x00056534
ram:000564c8  LAB_ram_000564c8: mulhi 0xd8,r27,r12
ram:000564cc  mov r12,r10
ram:000564ce  add r29,r10
ram:000564d0  ld.bu 0x245[r10],r10
ram:000564d4  cmp r0,r10
ram:000564d6  bne 0x000564f0
ram:000564d8  ld.bu 0xd7[r29],r15
ram:000564dc  cmp r0,r15
ram:000564de  bne 0x000564ea
ram:000564e0  ld.bu 0x6fe[r29],r14
ram:000564e4  cmp r0,r14
ram:000564e6  be 0x000564ea
ram:000564e8  mov 0x1,r10
ram:000564ea  LAB_ram_000564ea: zxb r10
ram:000564ec  cmp r0,r10
ram:000564ee  be 0x0005650e
ram:000564f0  LAB_ram_000564f0: add r29,r12
ram:000564f2  ld.w 0x208[r12],r10
ram:000564f6  ld.h 0x18[r10],r17
ram:000564fa  ld.w 0x1c[r10],r16
ram:000564fe  addi 0x1dc,r12,r6
ram:00056502  mov 0x5650c,lp
ram:00056508  add r17,r6
ram:0005650a  jmp [r16]
ram:0005650c  br 0x0005652a
ram:0005650e  LAB_ram_0005650e: add r29,r12
ram:00056510  ld.w 0x208[r12],r10
ram:00056514  addi 0x1dc,r12,r6
ram:00056518  ld.h 0x10[r10],r13
ram:0005651c  ld.w 0x14[r10],r12
ram:00056520  mov 0x5652a,lp
ram:00056526  add r13,r6
ram:00056528  jmp [r12]
ram:0005652a  LAB_ram_0005652a: mov r29,r6
ram:0005652c  jarl 0x00056340,lp
ram:00056530  add 0x1,r27
ram:00056532  zxb r27
ram:00056534  LAB_ram_00056534: ld.bu 0x1d9[r29],r10
ram:00056538  cmp r10,r27
ram:0005653a  bc 0x000564c8
ram:0005653c  ld.bu 0xd7[r29],r17
ram:00056540  mov 0x0,r10
ram:00056542  cmp r0,r17
ram:00056544  bne 0x00056550
ram:00056546  ld.bu 0x6fe[r29],r16
ram:0005654a  cmp r0,r16
ram:0005654c  be 0x00056550
ram:0005654e  mov 0x1,r10
ram:00056550  LAB_ram_00056550: zxb r10
ram:00056552  cmp r0,r10
ram:00056554  be 0x00056570
ram:00056556  ld.w 0x124[r29],r13
ram:0005655a  ld.h 0x10[r13],r12
ram:0005655e  ld.w 0x14[r13],r10
ram:00056562  movea 0xf8,r29,r6
ram:00056566  mov 0x56570,lp
ram:0005656c  add r12,r6
ram:0005656e  jmp [r10]
ram:00056570  LAB_ram_00056570: movhi 0x100,r0,r6
ram:00056574  ld.w 0x42c[r6],r6
ram:00056578  mov 0x8,r7
ram:0005657a  jarl 0x0002ed06,lp
ram:0005657e  cmp r0,r25
ram:00056580  bne 0x000565d6
ram:00056582  mov 0xce7ac,r6
ram:00056588  jarl 0x0002ed62,lp
ram:0005658c  ld.bu 0x2[r28],r15
ram:00056590  shl 0x1,r15
ram:00056592  addi 0x4,r15,r13
ram:00056596  cmp r13,r26
ram:00056598  blt 0x000565f0
ram:0005659a  ld.bu 0x3[r28],r12
ram:0005659e  ld.bu 0x4[r28],r10
ram:000565a2  ld.bu 0xd8[r29],r16
ram:000565a6  shl 0x8,r12
ram:000565a8  or r12,r10
ram:000565aa  st.h r10,0x916[r29]
ram:000565ae  cmp r0,r16
ram:000565b0  bne 0x000565c4
ram:000565b2  ld.bu 0x6[r28],r8
ram:000565b6  addi 0x7,r28,r7
ram:000565ba  movea 0xf8,r29,r6
ram:000565be  jarl 0x00060bec,lp
ram:000565c2  br 0x000565ca
ram:000565c4  LAB_ram_000565c4: mov r29,r6
ram:000565c6  jarl 0x000563c4,lp
ram:000565ca  LAB_ram_000565ca: mov 0x1,r10
ram:000565cc  st.b r10,0x162[r29]
ram:000565d0  st.b r10,0x919[r29]
ram:000565d4  br 0x000565f2
ram:000565d6  LAB_ram_000565d6: mov 0xce7bc,r6
ram:000565dc  jarl 0x0002ed62,lp
ram:000565e0  mov 0x1,r11
ram:000565e2  st.b r11,0x914[r29]
ram:000565e6  mov r29,r6
ram:000565e8  jarl 0x00055ddc,lp
ram:000565ec  mov 0x1,r10
ram:000565ee  br 0x000565f2
ram:000565f0  LAB_ram_000565f0: mov 0x0,r10
ram:000565f2  LAB_ram_000565f2: ld.w 0x10[sp],r25
ram:000565f6  ld.w 0xc[sp],r26
ram:000565fa  ld.w 0x8[sp],r27
ram:000565fe  ld.w 0x4[sp],r28
ram:00056602  ld.w 0x0[sp],r29
ram:00056606  ld.w 0x14[sp],lp
ram:0005660a  addi 0x18,sp,sp
ram:0005660e  jmp [lp]
*/
