// FUN_ram_000a24dc @ ram:000a24dc  (1068 bytes)

void FUN_ram_000a24dc(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  bVar1 = *param_1;
  iVar3 = (int)(*param_1 & 0xc) >> 2;
  bVar2 = *param_1;
  iVar4 = FUN_ram_000a4414(param_1[1]);
  iVar5 = FUN_ram_000a3924(iVar4);
  FUN_ram_000a3a04(param_1);
  if (iVar5 == -1) {
    FUN_ram_0002ed06(DAT_ram_010414e0,2);
    log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key index 0x%x"
               ,*param_1,iVar4,param_1[2],iVar3);
  }
  else {
    if (*(int *)(&DAT_ram_01041504 + iVar5 * 0x14) == 7) {
      uVar6 = *(undefined4 *)(&DAT_ram_01041500 + iVar5 * 0x14);
    }
    else if (*(int *)(&DAT_ram_01041778 + *(short *)(&DAT_ram_01041504 + iVar5 * 0x14) * 0x2c) == 6)
    {
      uVar6 = *(undefined4 *)
               (&DAT_ram_0104177c + *(short *)(&DAT_ram_01041504 + iVar5 * 0x14) * 0x2c);
    }
    else {
      uVar6 = *(undefined4 *)
               (&DAT_ram_0104177c + *(short *)(&DAT_ram_01041504 + iVar5 * 0x14) * 0x2c);
    }
    FUN_ram_0002ed06(DAT_ram_010414e0,8);
    log_printf("HandleKeyEventFrame: Incoming key event frame: [%x, %x, %x]",*param_1,iVar4,
               param_1[2]);
    if (iVar3 == 0) {
      if ((int)(bVar1 & 0x10) >> 4 == 1) {
        FUN_ram_000a3372(iVar4,uVar6,3);
        FUN_ram_000a3372(iVar4,uVar6,2);
        *(undefined4 *)(&DAT_ram_010414f8 + iVar5 * 0x14) = 2;
      }
      else if ((bVar2 & 3) == 0) {
        if (*(int *)(&DAT_ram_010414f8 + iVar5 * 0x14) == 2) {
          if (iVar4 != 0) {
            FUN_ram_0002ed06(DAT_ram_010414e0,1);
            log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - internal state is already \'RELEASED\' even if key modifier is \'NOT PUSHED\'"
                       ,*param_1,iVar4,param_1[2]);
          }
        }
        else {
          iVar3 = FUN_ram_00039cee();
          if (((iVar3 != 0) && (iVar4 == 0x84)) && (DAT_ram_010414ea != '\0')) {
            iVar4 = 1;
            uVar6 = 4;
            DAT_ram_010414ea = '\0';
          }
          FUN_ram_000a3372(iVar4,uVar6,2);
          *(undefined4 *)(&DAT_ram_010414f8 + iVar5 * 0x14) = 2;
        }
      }
      else if ((bVar2 & 3) == 1) {
        if (*(int *)(&DAT_ram_010414f8 + iVar5 * 0x14) == 2) {
          iVar3 = FUN_ram_00039cee();
          if (((((iVar3 != 0) && (iVar4 == 0x84)) && (iVar3 = FUN_ram_0003c820(), iVar3 != 4)) &&
              ((iVar3 = FUN_ram_0003c820(), iVar3 != 0xc && (iVar3 = FUN_ram_0003c820(), iVar3 != 7)
               ))) && (iVar3 = FUN_ram_0003c83e(), iVar3 == 0)) {
            iVar4 = 1;
            uVar6 = 4;
            DAT_ram_010414ea = '\x01';
          }
          FUN_ram_000a3372(iVar4,uVar6,0);
          *(undefined4 *)(&DAT_ram_010414f8 + iVar5 * 0x14) = 0;
        }
        else if ((*(int *)(&DAT_ram_010414f8 + iVar5 * 0x14) == 0) && (0x31 < param_1[2])) {
          *(undefined4 *)(&DAT_ram_010414f8 + iVar5 * 0x14) = 1;
          FUN_ram_000a3372(iVar4,uVar6,1);
        }
      }
      else {
        FUN_ram_0002ed06(DAT_ram_010414e0,1);
        log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key modifier"
                   ,*param_1,iVar4,param_1[2]);
      }
    }
    else if (iVar3 == 1) {
      FUN_ram_0002ed06(DAT_ram_010414e0,8);
      log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - no support for absolute rotary buttons"
                 ,*param_1,iVar4,param_1[2]);
    }
    else if (iVar3 == 2) {
      if (param_1[2] != 0) {
        FUN_ram_000a345c(iVar4,uVar6,(int)(char)param_1[2]);
      }
    }
    else {
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key type 0x%x"
                 ,*param_1,iVar4,param_1[2],iVar3);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a24dc  addi -0x24,sp,sp
ram:000a24e0  st.w lp,0x20[sp]
ram:000a24e4  st.w r23,0x1c[sp]
ram:000a24e8  st.w r24,0x18[sp]
ram:000a24ec  st.w r25,0x14[sp]
ram:000a24f0  st.w r26,0x10[sp]
ram:000a24f4  st.w r27,0xc[sp]
ram:000a24f8  st.w r28,0x8[sp]
ram:000a24fc  st.w r29,0x4[sp]
ram:000a2500  mov r6,r29
ram:000a2502  addi 0x1,r29,r17
ram:000a2506  ld.bu 0x0[r17],r28
ram:000a250a  ld.bu 0x0[r29],r16
ram:000a250e  andi 0x10,r16,r15
ram:000a2512  mov r15,r14
ram:000a2514  sar 0x4,r14
ram:000a2516  mov r14,r13
ram:000a2518  zxb r13
ram:000a251a  mov r13,r23
ram:000a251c  ld.bu 0x0[r29],r12
ram:000a2520  andi 0xc,r12,r11
ram:000a2524  mov r11,r10
ram:000a2526  sar 0x2,r10
ram:000a2528  mov r10,r17
ram:000a252a  zxb r17
ram:000a252c  mov r17,r25
ram:000a252e  ld.bu 0x0[r29],r16
ram:000a2532  andi 0x3,r16,r15
ram:000a2536  mov r15,r14
ram:000a2538  zxb r14
ram:000a253a  mov r14,r24
ram:000a253c  mov r28,r13
ram:000a253e  mov r13,r6
ram:000a2540  jarl 0x000a4414,lp
ram:000a2544  mov r10,r28
ram:000a2546  mov r28,r12
ram:000a2548  mov r12,r6
ram:000a254a  jarl 0x000a3924,lp
ram:000a254e  mov r10,r27
ram:000a2550  mov 0x0,r26
ram:000a2552  mov r29,r6
ram:000a2554  jarl 0x000a3a04,lp
ram:000a2558  mov r27,r11
ram:000a255a  cmp -0x1,r11
ram:000a255c  bne 0x000a2562
ram:000a255e  jr 0x000a28b0
ram:000a2562  LAB_ram_000a2562: mov r27,r10
ram:000a2564  mulhi 0x14,r10,r17
ram:000a2568  mov 0x10414f4,r15
ram:000a256e  mov r17,r16
ram:000a2570  add r15,r16
ram:000a2572  ld.w 0x10[r16],r14
ram:000a2576  cmp 0x7,r14
ram:000a2578  bne 0x000a2590
ram:000a257a  mov r27,r13
ram:000a257c  mulhi 0x14,r13,r12
ram:000a2580  mov 0x10414f4,r10
ram:000a2586  mov r12,r11
ram:000a2588  add r10,r11
ram:000a258a  ld.w 0xc[r11],r26
ram:000a258e  br 0x000a2608
ram:000a2590  LAB_ram_000a2590: mov r27,r17
ram:000a2592  mulhi 0x14,r17,r16
ram:000a2596  mov 0x10414f4,r14
ram:000a259c  mov r16,r15
ram:000a259e  add r14,r15
ram:000a25a0  ld.h 0x10[r15],r13
ram:000a25a4  mulhi 0x2c,r13,r12
ram:000a25a8  mov 0x1041774,r10
ram:000a25ae  mov r12,r11
ram:000a25b0  add r10,r11
ram:000a25b2  ld.w 0x4[r11],r17
ram:000a25b6  cmp 0x6,r17
ram:000a25b8  bne 0x000a25e2
ram:000a25ba  mov r27,r16
ram:000a25bc  mulhi 0x14,r16,r15
ram:000a25c0  mov 0x10414f4,r13
ram:000a25c6  mov r15,r14
ram:000a25c8  add r13,r14
ram:000a25ca  ld.h 0x10[r14],r12
ram:000a25ce  mulhi 0x2c,r12,r11
ram:000a25d2  mov 0x1041774,r17
ram:000a25d8  mov r11,r10
ram:000a25da  add r17,r10
ram:000a25dc  ld.w 0x8[r10],r26
ram:000a25e0  br 0x000a2608
ram:000a25e2  LAB_ram_000a25e2: mov r27,r16
ram:000a25e4  mulhi 0x14,r16,r15
ram:000a25e8  mov 0x10414f4,r13
ram:000a25ee  mov r15,r14
ram:000a25f0  add r13,r14
ram:000a25f2  ld.h 0x10[r14],r12
ram:000a25f6  mulhi 0x2c,r12,r11
ram:000a25fa  mov 0x1041774,r17
ram:000a2600  mov r11,r10
ram:000a2602  add r17,r10
ram:000a2604  ld.w 0x8[r10],r26
ram:000a2608  LAB_ram_000a2608: movhi 0x104,r0,r6
ram:000a260c  ld.w 0x14e0[r6],r6
ram:000a2610  mov 0x8,r7
ram:000a2612  jarl 0x0002ed06,lp
ram:000a2616  ld.bu 0x0[r29],r16
ram:000a261a  mov r16,r7
ram:000a261c  mov r28,r15
ram:000a261e  mov r15,r8
ram:000a2620  addi 0x2,r29,r14
ram:000a2624  ld.bu 0x0[r14],r13
ram:000a2628  mov r13,r9
ram:000a262a  mov 0xdb034,r6
ram:000a2630  jarl 0x0002ed62,lp
ram:000a2634  mov r25,r12
ram:000a2636  cmp r0,r12
ram:000a2638  be 0x000a263e
ram:000a263a  jr 0x000a281c
ram:000a263e  LAB_ram_000a263e: mov r23,r11
ram:000a2640  cmp 0x1,r11
ram:000a2642  bne 0x000a2676
ram:000a2644  mov r28,r10
ram:000a2646  mov r10,r6
ram:000a2648  mov r26,r7
ram:000a264a  mov 0x3,r8
ram:000a264c  jarl 0x000a3372,lp
ram:000a2650  mov r28,r17
ram:000a2652  mov r17,r6
ram:000a2654  mov r26,r7
ram:000a2656  mov 0x2,r8
ram:000a2658  jarl 0x000a3372,lp
ram:000a265c  mov r27,r16
ram:000a265e  mulhi 0x14,r16,r15
ram:000a2662  mov 0x10414f4,r13
ram:000a2668  mov r15,r14
ram:000a266a  add r13,r14
ram:000a266c  mov 0x2,r12
ram:000a266e  st.w r12,0x4[r14]
ram:000a2672  jr 0x000a28e2
ram:000a2676  LAB_ram_000a2676: mov r24,r11
ram:000a2678  cmp r0,r11
ram:000a267a  bne 0x000a271c
ram:000a267c  mov r27,r10
ram:000a267e  mulhi 0x14,r10,r17
ram:000a2682  mov 0x10414f4,r15
ram:000a2688  mov r17,r16
ram:000a268a  add r15,r16
ram:000a268c  ld.w 0x4[r16],r14
ram:000a2690  cmp 0x2,r14
ram:000a2692  be 0x000a26e2
ram:000a2694  jarl 0x00039cee,lp
ram:000a2698  cmp r0,r10
ram:000a269a  be 0x000a26bc
ram:000a269c  mov r28,r13
ram:000a269e  addi -0x84,r13,r0
ram:000a26a2  bne 0x000a26bc
ram:000a26a4  movhi 0x104,r0,r12
ram:000a26a8  ld.bu 0x14ea[r12],r12
ram:000a26ac  cmp r0,r12
ram:000a26ae  be 0x000a26bc
ram:000a26b0  mov 0x1,r28
ram:000a26b2  mov 0x4,r26
ram:000a26b4  movhi 0x104,r0,r1
ram:000a26b8  st.b r0,0x14ea[r1]
ram:000a26bc  LAB_ram_000a26bc: mov r28,r11
ram:000a26be  mov r11,r6
ram:000a26c0  mov r26,r7
ram:000a26c2  mov 0x2,r8
ram:000a26c4  jarl 0x000a3372,lp
ram:000a26c8  mov r27,r10
ram:000a26ca  mulhi 0x14,r10,r17
ram:000a26ce  mov 0x10414f4,r15
ram:000a26d4  mov r17,r16
ram:000a26d6  add r15,r16
ram:000a26d8  mov 0x2,r14
ram:000a26da  st.w r14,0x4[r16]
ram:000a26de  jr 0x000a28e2
ram:000a26e2  LAB_ram_000a26e2: mov r28,r13
ram:000a26e4  cmp r0,r13
ram:000a26e6  bne 0x000a26ec
ram:000a26e8  jr 0x000a28e2
ram:000a26ec  LAB_ram_000a26ec: movhi 0x104,r0,r6
ram:000a26f0  ld.w 0x14e0[r6],r6
ram:000a26f4  mov 0x1,r7
ram:000a26f6  jarl 0x0002ed06,lp
ram:000a26fa  ld.bu 0x0[r29],r12
ram:000a26fe  mov r12,r7
ram:000a2700  mov r28,r11
ram:000a2702  mov r11,r8
ram:000a2704  addi 0x2,r29,r10
ram:000a2708  ld.bu 0x0[r10],r17
ram:000a270c  mov r17,r9
ram:000a270e  mov 0xdb070,r6
ram:000a2714  jarl 0x0002ed62,lp
ram:000a2718  jr 0x000a28e2
ram:000a271c  LAB_ram_000a271c: mov r24,r16
ram:000a271e  cmp 0x1,r16
ram:000a2720  bne 0x000a27ee
ram:000a2722  mov r27,r15
ram:000a2724  mulhi 0x14,r15,r14
ram:000a2728  mov 0x10414f4,r12
ram:000a272e  mov r14,r13
ram:000a2730  add r12,r13
ram:000a2732  ld.w 0x4[r13],r11
ram:000a2736  cmp 0x2,r11
ram:000a2738  bne 0x000a279c
ram:000a273a  jarl 0x00039cee,lp
ram:000a273e  cmp r0,r10
ram:000a2740  be 0x000a2778
ram:000a2742  mov r28,r10
ram:000a2744  addi -0x84,r10,r0
ram:000a2748  bne 0x000a2778
ram:000a274a  jarl 0x0003c820,lp
ram:000a274e  cmp 0x4,r10
ram:000a2750  be 0x000a2778
ram:000a2752  jarl 0x0003c820,lp
ram:000a2756  cmp 0xc,r10
ram:000a2758  be 0x000a2778
ram:000a275a  jarl 0x0003c820,lp
ram:000a275e  cmp 0x7,r10
ram:000a2760  be 0x000a2778
ram:000a2762  jarl 0x0003c83e,lp
ram:000a2766  cmp r0,r10
ram:000a2768  bne 0x000a2778
ram:000a276a  mov 0x1,r28
ram:000a276c  mov 0x4,r26
ram:000a276e  mov 0x1,r17
ram:000a2770  movhi 0x104,r0,r1
ram:000a2774  st.b r17,0x14ea[r1]
ram:000a2778  LAB_ram_000a2778: mov r28,r16
ram:000a277a  mov r16,r6
ram:000a277c  mov r26,r7
ram:000a277e  mov 0x0,r8
ram:000a2780  jarl 0x000a3372,lp
ram:000a2784  mov r27,r15
ram:000a2786  mulhi 0x14,r15,r14
ram:000a278a  mov 0x10414f4,r12
ram:000a2790  mov r14,r13
ram:000a2792  add r12,r13
ram:000a2794  st.w r0,0x4[r13]
ram:000a2798  jr 0x000a28e2
ram:000a279c  LAB_ram_000a279c: mov r27,r11
ram:000a279e  mulhi 0x14,r11,r10
ram:000a27a2  mov 0x10414f4,r16
ram:000a27a8  mov r10,r17
ram:000a27aa  add r16,r17
ram:000a27ac  ld.w 0x4[r17],r15
ram:000a27b0  cmp r0,r15
ram:000a27b2  be 0x000a27b8
ram:000a27b4  jr 0x000a28e2
ram:000a27b8  LAB_ram_000a27b8: addi 0x2,r29,r14
ram:000a27bc  ld.bu 0x0[r14],r13
ram:000a27c0  addi -0x32,r13,r0
ram:000a27c4  bc 0x000a27ca
ram:000a27c6  jr 0x000a28e2
ram:000a27ca  LAB_ram_000a27ca: mov r27,r12
ram:000a27cc  mulhi 0x14,r12,r11
ram:000a27d0  mov 0x10414f4,r17
ram:000a27d6  mov r11,r10
ram:000a27d8  add r17,r10
ram:000a27da  mov 0x1,r16
ram:000a27dc  st.w r16,0x4[r10]
ram:000a27e0  mov r28,r15
ram:000a27e2  mov r15,r6
ram:000a27e4  mov r26,r7
ram:000a27e6  mov 0x1,r8
ram:000a27e8  jarl 0x000a3372,lp
ram:000a27ec  br 0x000a28e2
ram:000a27ee  LAB_ram_000a27ee: movhi 0x104,r0,r6
ram:000a27f2  ld.w 0x14e0[r6],r6
ram:000a27f6  mov 0x1,r7
ram:000a27f8  jarl 0x0002ed06,lp
ram:000a27fc  ld.bu 0x0[r29],r14
ram:000a2800  mov r14,r7
ram:000a2802  mov r28,r13
ram:000a2804  mov r13,r8
ram:000a2806  addi 0x2,r29,r12
ram:000a280a  ld.bu 0x0[r12],r11
ram:000a280e  mov r11,r9
ram:000a2810  mov 0xdb100,r6
ram:000a2816  jarl 0x0002ed62,lp
ram:000a281a  br 0x000a28e2
ram:000a281c  LAB_ram_000a281c: mov r25,r10
ram:000a281e  cmp 0x1,r10
ram:000a2820  bne 0x000a2850
ram:000a2822  movhi 0x104,r0,r6
ram:000a2826  ld.w 0x14e0[r6],r6
ram:000a282a  mov 0x8,r7
ram:000a282c  jarl 0x0002ed06,lp
ram:000a2830  ld.bu 0x0[r29],r17
ram:000a2834  mov r17,r7
ram:000a2836  mov r28,r16
ram:000a2838  mov r16,r8
ram:000a283a  addi 0x2,r29,r15
ram:000a283e  ld.bu 0x0[r15],r14
ram:000a2842  mov r14,r9
ram:000a2844  mov 0xdb15c,r6
ram:000a284a  jarl 0x0002ed62,lp
ram:000a284e  br 0x000a28e2
ram:000a2850  LAB_ram_000a2850: mov r25,r13
ram:000a2852  cmp 0x2,r13
ram:000a2854  bne 0x000a287c
ram:000a2856  addi 0x2,r29,r12
ram:000a285a  ld.b 0x0[r12],r11
ram:000a285e  mov r11,r10
ram:000a2860  cmp r0,r10
ram:000a2862  be 0x000a28e2
ram:000a2864  mov r28,r17
ram:000a2866  mov r17,r6
ram:000a2868  mov r26,r7
ram:000a286a  addi 0x2,r29,r16
ram:000a286e  ld.b 0x0[r16],r15
ram:000a2872  mov r15,r14
ram:000a2874  mov r14,r8
ram:000a2876  jarl 0x000a345c,lp
ram:000a287a  br 0x000a28e2
ram:000a287c  LAB_ram_000a287c: movhi 0x104,r0,r6
ram:000a2880  ld.w 0x14e0[r6],r6
ram:000a2884  mov 0x1,r7
ram:000a2886  jarl 0x0002ed06,lp
ram:000a288a  ld.bu 0x0[r29],r13
ram:000a288e  mov r13,r7
ram:000a2890  mov r28,r12
ram:000a2892  mov r12,r8
ram:000a2894  addi 0x2,r29,r11
ram:000a2898  ld.bu 0x0[r11],r10
ram:000a289c  mov r10,r9
ram:000a289e  mov r25,r17
ram:000a28a0  st.w r17,0x0[sp]
ram:000a28a4  mov 0xdb1c8,r6
ram:000a28aa  jarl 0x0002ed62,lp
ram:000a28ae  br 0x000a28e2
ram:000a28b0  LAB_ram_000a28b0: movhi 0x104,r0,r6
ram:000a28b4  ld.w 0x14e0[r6],r6
ram:000a28b8  mov 0x2,r7
ram:000a28ba  jarl 0x0002ed06,lp
ram:000a28be  ld.bu 0x0[r29],r16
ram:000a28c2  mov r16,r7
ram:000a28c4  mov r28,r15
ram:000a28c6  mov r15,r8
ram:000a28c8  addi 0x2,r29,r14
ram:000a28cc  ld.bu 0x0[r14],r13
ram:000a28d0  mov r13,r9
ram:000a28d2  mov r25,r12
ram:000a28d4  st.w r12,0x0[sp]
ram:000a28d8  mov 0xdb224,r6
ram:000a28de  jarl 0x0002ed62,lp
ram:000a28e2  LAB_ram_000a28e2: ld.w 0x20[sp],lp
ram:000a28e6  ld.w 0x4[sp],r29
ram:000a28ea  ld.w 0x8[sp],r28
ram:000a28ee  ld.w 0xc[sp],r27
ram:000a28f2  ld.w 0x10[sp],r26
ram:000a28f6  ld.w 0x14[sp],r25
ram:000a28fa  ld.w 0x18[sp],r24
ram:000a28fe  ld.w 0x1c[sp],r23
ram:000a2902  addi 0x24,sp,sp
ram:000a2906  jmp [lp]
*/
