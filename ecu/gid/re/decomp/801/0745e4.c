// FUN_ram_000745e4 @ ram:000745e4  (668 bytes)

undefined4 FUN_ram_000745e4(int param_1,int param_2,uint param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_3 == 0x80) {
    *(undefined4 *)(param_1 + 0x8ddc) = 1;
    *(uint *)(param_1 + 0x8de0) = (uint)CONCAT11(*param_4,param_4[1]);
    if ((*(int *)(param_1 + 0x8de0) == 4) && (param_2 == 0xc)) {
      iVar2 = FUN_ram_00074aee(param_1);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x8ddc) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x8ddc) = 0;
      }
      *(undefined1 *)(param_1 + 0x80a) = 0x81;
      iVar2 = FUN_ram_000905c4(param_1,0xc,0x81,3);
      if (iVar2 == 0) {
        uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ea64(uVar1,1);
        log_printf("Could not RequestDataExchange\n");
      }
      uVar1 = 1;
    }
  }
  else if (0xa3 < param_3) {
    if (param_3 == 0xa4) {
      if (param_4[1] == '\0') {
        *(undefined4 *)(param_1 + 0xac9c) = 1;
        if ((param_2 == 9) && (param_4[2] == '\0')) {
          *(undefined1 *)(param_1 + 0x361) = 1;
        }
        iVar2 = FUN_ram_00073590();
        *(undefined1 *)(iVar2 + 0x80a) = 0xa1;
        uVar1 = FUN_ram_00073590();
        iVar2 = FUN_ram_000905c4(uVar1,9,0xa1,2);
        if (iVar2 == 0) {
          uVar1 = FUN_ram_00073590();
          FUN_ram_00090304(uVar1,0x91,9,0);
          FUN_ram_0002ea78(0xf,1);
          log_printf("FUBC:OnDataExchange (REQ_FOR_DATA_START_CONT): RequestDataExchange failed\n");
        }
      }
      else if (param_4[1] == '\x01') {
        if ((param_2 == 9) && (param_4[2] == '\0')) {
          *(undefined4 *)(param_1 + 0xac9c) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0xac9c) = 0;
          uVar1 = FUN_ram_00073590();
          FUN_ram_00090304(uVar1,0x91,9,0);
        }
      }
      uVar1 = 1;
    }
    else if (param_3 < 0xa8) {
      if ((param_2 == 9) && (param_4[1] == '\x01')) {
        if (*(int *)(param_1 + 0xac9c) == 3) {
          FUN_ram_00038b90(param_1 + 0x364,param_4 + 4,(byte)param_4[3] >> 1);
          *(undefined2 *)((uint)((byte)param_4[3] >> 1) * 2 + param_1 + 0x364) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0xac9c) = 3;
          *(undefined1 *)(param_1 + 0x362) = 1;
          FUN_ram_00038b90(param_1 + 0x364,param_4 + 4,(byte)param_4[3] >> 1);
          *(undefined2 *)((uint)((byte)param_4[3] >> 1) * 2 + param_1 + 0x364) = 0;
          uVar1 = FUN_ram_00073590();
          FUN_ram_00090304(uVar1,0x91,9,0);
        }
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000745e4  add -0x10,sp
ram:000745e6  st.w lp,0xc[sp]
ram:000745ea  st.w r27,0x8[sp]
ram:000745ee  st.w r28,0x4[sp]
ram:000745f2  st.w r29,0x0[sp]
ram:000745f6  mov r6,r28
ram:000745f8  mov r7,r27
ram:000745fa  mov r9,r29
ram:000745fc  mov 0x0,r9
ram:000745fe  mov r8,r10
ram:00074600  movea 0x80,r0,r18
ram:00074604  cmp r18,r10
ram:00074606  be 0x00074626
ram:00074608  movea 0xa4,r0,r18
ram:0007460c  cmp r18,r10
ram:0007460e  bnc 0x00074614
ram:00074610  jr 0x00074862
ram:00074614  LAB_ram_00074614: be 0x000746d2
ram:00074616  movea 0xa7,r0,r18
ram:0007461a  cmp r18,r10
ram:0007461c  bh 0x00074622
ram:0007461e  jr 0x00074790
ram:00074622  LAB_ram_00074622: jr 0x00074862
ram:00074626  LAB_ram_00074626: mov 0x1,r17
ram:00074628  movhi 0x1,r28,r18
ram:0007462c  movea -0x7224,r18,r18
ram:00074630  st.w r17,0x0[r18]
ram:00074634  ld.bu 0x0[r29],r16
ram:00074638  mov r16,r15
ram:0007463a  shl 0x8,r15
ram:0007463c  addi 0x1,r29,r14
ram:00074640  ld.bu 0x0[r14],r13
ram:00074644  mov r13,r12
ram:00074646  or r15,r12
ram:00074648  movhi 0x1,r28,r18
ram:0007464c  movea -0x7220,r18,r18
ram:00074650  st.w r12,0x0[r18]
ram:00074654  movhi 0x1,r28,r18
ram:00074658  movea -0x7220,r18,r18
ram:0007465c  ld.w 0x0[r18],r11
ram:00074660  cmp 0x4,r11
ram:00074662  be 0x00074668
ram:00074664  jr 0x00074862
ram:00074668  LAB_ram_00074668: cmp 0xc,r27
ram:0007466a  be 0x00074670
ram:0007466c  jr 0x00074862
ram:00074670  LAB_ram_00074670: mov r28,r6
ram:00074672  jarl 0x00074aee,lp
ram:00074676  cmp r0,r10
ram:00074678  be 0x00074688
ram:0007467a  movhi 0x1,r28,r18
ram:0007467e  movea -0x7224,r18,r18
ram:00074682  st.w r0,0x0[r18]
ram:00074686  br 0x00074696
ram:00074688  LAB_ram_00074688: mov 0x1,r10
ram:0007468a  movhi 0x1,r28,r18
ram:0007468e  movea -0x7224,r18,r18
ram:00074692  st.w r10,0x0[r18]
ram:00074696  LAB_ram_00074696: movea 0x81,r0,r17
ram:0007469a  st.b r17,0x80a[r28]
ram:0007469e  mov r28,r6
ram:000746a0  mov r27,r7
ram:000746a2  movea 0x81,r0,r8
ram:000746a6  mov 0x3,r9
ram:000746a8  jarl 0x000905c4,lp
ram:000746ac  mov r10,r11
ram:000746ae  cmp r0,r11
ram:000746b0  bne 0x000746cc
ram:000746b2  ld.w 0x5c[r28],r6
ram:000746b6  jarl 0x0002e9d0,lp
ram:000746ba  mov r10,r6
ram:000746bc  mov 0x1,r7
ram:000746be  jarl 0x0002ea64,lp
ram:000746c2  mov 0xd48e8,r6
ram:000746c8  jarl 0x0002eac0,lp
ram:000746cc  LAB_ram_000746cc: mov 0x1,r9
ram:000746ce  jr 0x00074862
ram:000746d2  LAB_ram_000746d2: addi 0x1,r29,r16
ram:000746d6  ld.bu 0x0[r16],r10
ram:000746da  cmp 0x1,r10
ram:000746dc  bc 0x00074720
ram:000746de  bne 0x0007478c
ram:000746e0  cmp 0x9,r27
ram:000746e2  bne 0x00074700
ram:000746e4  addi 0x2,r29,r15
ram:000746e8  ld.bu 0x0[r15],r14
ram:000746ec  cmp r0,r14
ram:000746ee  bne 0x00074700
ram:000746f0  mov 0x2,r13
ram:000746f2  movhi 0x1,r28,r18
ram:000746f6  movea -0x5364,r18,r18
ram:000746fa  st.w r13,0x0[r18]
ram:000746fe  br 0x0007478c
ram:00074700  LAB_ram_00074700: movhi 0x1,r28,r18
ram:00074704  movea -0x5364,r18,r18
ram:00074708  st.w r0,0x0[r18]
ram:0007470c  jarl 0x00073590,lp
ram:00074710  mov r10,r6
ram:00074712  movea 0x91,r0,r7
ram:00074716  mov 0x9,r8
ram:00074718  mov 0x0,r9
ram:0007471a  jarl 0x00090304,lp
ram:0007471e  br 0x0007478c
ram:00074720  LAB_ram_00074720: mov 0x1,r12
ram:00074722  movhi 0x1,r28,r18
ram:00074726  movea -0x5364,r18,r18
ram:0007472a  st.w r12,0x0[r18]
ram:0007472e  cmp 0x9,r27
ram:00074730  bne 0x00074744
ram:00074732  addi 0x2,r29,r11
ram:00074736  ld.bu 0x0[r11],r10
ram:0007473a  cmp r0,r10
ram:0007473c  bne 0x00074744
ram:0007473e  mov 0x1,r17
ram:00074740  st.b r17,0x361[r28]
ram:00074744  LAB_ram_00074744: jarl 0x00073590,lp
ram:00074748  movea 0xa1,r0,r11
ram:0007474c  st.b r11,0x80a[r10]
ram:00074750  jarl 0x00073590,lp
ram:00074754  mov r10,r6
ram:00074756  mov 0x9,r7
ram:00074758  movea 0xa1,r0,r8
ram:0007475c  mov 0x2,r9
ram:0007475e  jarl 0x000905c4,lp
ram:00074762  mov r10,r11
ram:00074764  cmp r0,r11
ram:00074766  bne 0x0007478c
ram:00074768  jarl 0x00073590,lp
ram:0007476c  mov r10,r6
ram:0007476e  movea 0x91,r0,r7
ram:00074772  mov 0x9,r8
ram:00074774  mov 0x0,r9
ram:00074776  jarl 0x00090304,lp
ram:0007477a  mov 0xf,r6
ram:0007477c  mov 0x1,r7
ram:0007477e  jarl 0x0002ea78,lp
ram:00074782  mov 0xd4908,r6
ram:00074788  jarl 0x0002eac0,lp
ram:0007478c  LAB_ram_0007478c: mov 0x1,r9
ram:0007478e  br 0x00074862
ram:00074790  LAB_ram_00074790: cmp 0x9,r27
ram:00074792  bne 0x00074860
ram:00074794  addi 0x1,r29,r16
ram:00074798  ld.bu 0x0[r16],r15
ram:0007479c  cmp 0x1,r15
ram:0007479e  bne 0x00074860
ram:000747a0  movhi 0x1,r28,r18
ram:000747a4  movea -0x5364,r18,r18
ram:000747a8  ld.w 0x0[r18],r14
ram:000747ac  cmp 0x3,r14
ram:000747ae  bne 0x000747f6
ram:000747b0  movea 0x364,r28,r6
ram:000747b4  addi 0x4,r29,r13
ram:000747b8  mov r13,r7
ram:000747ba  addi 0x3,r29,r12
ram:000747be  ld.bu 0x0[r12],r10
ram:000747c2  mov r10,r11
ram:000747c4  shr 0x1,r11
ram:000747c6  mov r11,r17
ram:000747c8  mov r17,r16
ram:000747ca  zxh r16
ram:000747cc  mov r16,r15
ram:000747ce  mov r15,r8
ram:000747d0  jarl 0x00038b90,lp
ram:000747d4  addi 0x3,r29,r14
ram:000747d8  ld.bu 0x0[r14],r12
ram:000747dc  mov r12,r13
ram:000747de  shr 0x1,r13
ram:000747e0  mov r13,r11
ram:000747e2  mov r11,r17
ram:000747e4  shl 0x1,r17
ram:000747e6  mov r17,r10
ram:000747e8  movea 0x364,r28,r15
ram:000747ec  mov r10,r16
ram:000747ee  add r15,r16
ram:000747f0  st.h r0,0x0[r16]
ram:000747f4  br 0x00074860
ram:000747f6  LAB_ram_000747f6: mov 0x3,r14
ram:000747f8  movhi 0x1,r28,r18
ram:000747fc  movea -0x5364,r18,r18
ram:00074800  st.w r14,0x0[r18]
ram:00074804  mov 0x1,r13
ram:00074806  st.b r13,0x362[r28]
ram:0007480a  movea 0x364,r28,r6
ram:0007480e  addi 0x4,r29,r12
ram:00074812  mov r12,r7
ram:00074814  addi 0x3,r29,r11
ram:00074818  ld.bu 0x0[r11],r17
ram:0007481c  mov r17,r10
ram:0007481e  shr 0x1,r10
ram:00074820  mov r10,r16
ram:00074822  mov r16,r15
ram:00074824  zxh r15
ram:00074826  mov r15,r14
ram:00074828  mov r14,r8
ram:0007482a  jarl 0x00038b90,lp
ram:0007482e  addi 0x3,r29,r13
ram:00074832  ld.bu 0x0[r13],r11
ram:00074836  mov r11,r12
ram:00074838  shr 0x1,r12
ram:0007483a  mov r12,r10
ram:0007483c  mov r10,r16
ram:0007483e  shl 0x1,r16
ram:00074840  mov r16,r17
ram:00074842  movea 0x364,r28,r14
ram:00074846  mov r17,r15
ram:00074848  add r14,r15
ram:0007484a  st.h r0,0x0[r15]
ram:0007484e  jarl 0x00073590,lp
ram:00074852  mov r10,r6
ram:00074854  movea 0x91,r0,r7
ram:00074858  mov 0x9,r8
ram:0007485a  mov 0x0,r9
ram:0007485c  jarl 0x00090304,lp
ram:00074860  LAB_ram_00074860: mov 0x1,r9
ram:00074862  LAB_ram_00074862: mov r9,r13
ram:00074864  mov r13,r11
ram:00074866  zxb r11
ram:00074868  mov r11,r10
ram:0007486a  ld.w 0xc[sp],lp
ram:0007486e  ld.w 0x0[sp],r29
ram:00074872  ld.w 0x4[sp],r28
ram:00074876  ld.w 0x8[sp],r27
ram:0007487a  addi 0x10,sp,sp
ram:0007487e  jmp [lp]
*/
