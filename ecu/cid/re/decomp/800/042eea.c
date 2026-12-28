// DisplayCtrl_Init @ ram:00042eea  (664 bytes)

/* Reads flags (EEPROM 005), sensor limits and substitute temperatures, builds sensors, brightness
   and dimming */

void DisplayCtrl_Init(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  char cStack_3e;
  char cStack_3d;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  short sStack_2a;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  char acStack_14 [2];
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  
  *(undefined1 *)(param_1 + 0x1c6) = 0;
  uVar2 = log_get_module(3);
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  g_day = 0;
  log_begin_module(*(undefined4 *)(param_1 + 4),4);
  log_printf("CDisplayControl Init() is called");
  iVar3 = eeprom_read(5,param_1 + 0x2fe,1);
  if (iVar3 == 0) {
    log_begin_module(*(undefined4 *)(param_1 + 4),2);
    log_printf("Reading Global Flags from EEPROM failed");
  }
  iVar3 = eeprom_read(0x132,&cStack_3e,1);
  if (iVar3 == 0) {
    cStack_3e = '\x1e';
  }
  iVar3 = eeprom_read(0x131,&cStack_3d,1);
  if (iVar3 == 0) {
    cStack_3d = '\x1e';
  }
  uStack_18 = 4;
  iVar3 = eeprom_read(0x12e,acStack_14,1);
  if (iVar3 == 0) {
    log_begin_module(*(undefined4 *)(param_1 + 4),2);
    log_printf("Reading LCD Master temp from EEPROM failed - using default %d",(int)acStack_14[0]);
    acStack_14[0] = '\n';
  }
  uStack_c = 0x3fa;
  uStack_e = 5;
  uStack_12 = 4;
  uStack_10 = 0x3fb;
  local_28 = 1;
  iVar3 = eeprom_read(0x130,&uStack_24,1);
  if (iVar3 == 0) {
    uStack_24._0_2_ = (ushort)uStack_24 & 0xff00;
  }
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x3fa);
  uStack_24 = CONCAT22(4,(ushort)uStack_24);
  uStack_20 = 0x503fb;
  *(undefined1 *)(param_1 + 0x2f8) = 0;
  iVar3 = eeprom_read(0x135,param_1 + 0x2f8,1);
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x2f8) = 0;
    iVar3 = DisplayCtrl_Instance();
    log_begin_module(*(undefined4 *)(iVar3 + 4),2);
    log_printf("EEPROM read failed, using default offset for Temp_diff LED");
  }
  local_3c = local_28;
  uStack_38 = uStack_24;
  uStack_34 = uStack_20;
  uStack_30 = uStack_1c;
  uStack_2c = *(undefined1 *)(param_1 + 0x2f8);
  CidLcdTempCalc_Init(param_1 + 0x24c,&uStack_18,(int)(short)(cStack_3e * 100));
  *(int *)(param_1 + 0x230) = param_1 + 0x24c;
  sStack_2a = cStack_3d * 100;
  BoardTempSensor_Init(param_1 + 0x2a4,&local_3c);
  *(int *)(param_1 + 0x234) = param_1 + 0x2a4;
  uVar2 = CidHeaterControl_Instance();
  CidHeaterControl_Init(uVar2);
  CidBrightness_Init(param_1 + 0x1bc);
  CidDimming_Init(param_1 + 0xc);
  uVar1 = 0;
  do {
    pbVar4 = (byte *)(uVar1 + param_1 + 0x2f9);
    *pbVar4 = *pbVar4 & 0xfb;
    pbVar4 = (byte *)(uVar1 + param_1 + 0x2f9);
    *pbVar4 = *pbVar4 & 0xf7;
    pbVar4 = (byte *)(uVar1 + param_1 + 0x2f9);
    *pbVar4 = *pbVar4 & 0xfe;
    pbVar4 = (byte *)(uVar1 + param_1 + 0x2f9);
    *pbVar4 = *pbVar4 & 0xfd;
    *(undefined2 *)(uVar1 * 2 + param_1 + 0x238) = 0x7fff;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 5);
  *(undefined1 *)(param_1 + 0x1c7) = 0;
  uVar2 = DisplayCtrl_Instance();
  DisplayCtrl_ReadBattery(uVar2);
  g_dctrl_slow_div = 0xe;
  panel_pin_p4_0_set(((int)*(char *)(param_1 + 0x2fe) & 7U) >> 2);
  g_force_daynight = 0xff;
  iVar3 = DisplayCtrl_Instance();
  CidDimming_Off(iVar3 + 0xc);
  return;
}


/* ---- disassembly ----
ram:00042eea  addi -0x40,sp,sp
ram:00042eee  st.w lp,0x3c[sp]
ram:00042ef2  st.w r29,0x38[sp]
ram:00042ef6  mov r6,r29
ram:00042ef8  st.b r0,0x1c6[r29]
ram:00042efc  mov 0x3,r6
ram:00042efe  jarl 0x0002e12e,lp
ram:00042f02  st.w r10,0x4[r29]
ram:00042f06  st.w r0,0x1c0[r29]
ram:00042f0a  movhi 0x109,r0,r1
ram:00042f0e  st.w r0,-0x6e70[r1]
ram:00042f12  ld.w 0x4[r29],r6
ram:00042f16  mov 0x4,r7
ram:00042f18  jarl 0x0002e1c2,lp
ram:00042f1c  mov 0xc5af0,r6
ram:00042f22  jarl 0x0002e21e,lp
ram:00042f26  movea 0x2fe,r29,r7
ram:00042f2a  mov 0x5,r6
ram:00042f2c  mov 0x1,r8
ram:00042f2e  jarl 0x00069348,lp
ram:00042f32  cmp r0,r10
ram:00042f34  bne 0x00042f4a
ram:00042f36  ld.w 0x4[r29],r6
ram:00042f3a  mov 0x2,r7
ram:00042f3c  jarl 0x0002e1c2,lp
ram:00042f40  mov 0xc5a88,r6
ram:00042f46  jarl 0x0002e21e,lp
ram:00042f4a  LAB_ram_00042f4a: movea 0x2,sp,r7
ram:00042f4e  movea 0x132,r0,r6
ram:00042f52  mov 0x1,r8
ram:00042f54  jarl 0x00069348,lp
ram:00042f58  cmp r0,r10
ram:00042f5a  bne 0x00042f64
ram:00042f5c  movea 0x1e,r0,r17
ram:00042f60  st.b r17,0x2[sp]
ram:00042f64  LAB_ram_00042f64: movea 0x3,sp,r7
ram:00042f68  movea 0x131,r0,r6
ram:00042f6c  mov 0x1,r8
ram:00042f6e  jarl 0x00069348,lp
ram:00042f72  cmp r0,r10
ram:00042f74  bne 0x00042f7e
ram:00042f76  movea 0x1e,r0,r16
ram:00042f7a  st.b r16,0x3[sp]
ram:00042f7e  LAB_ram_00042f7e: mov 0x4,r15
ram:00042f80  st.w r15,0x28[sp]
ram:00042f84  movea 0x2c,sp,r7
ram:00042f88  movea 0x12e,r0,r6
ram:00042f8c  mov 0x1,r8
ram:00042f8e  jarl 0x00069348,lp
ram:00042f92  cmp r0,r10
ram:00042f94  bne 0x00042fb6
ram:00042f96  ld.w 0x4[r29],r6
ram:00042f9a  mov 0x2,r7
ram:00042f9c  jarl 0x0002e1c2,lp
ram:00042fa0  ld.b 0x2c[sp],r14
ram:00042fa4  mov r14,r7
ram:00042fa6  mov 0xc5ab0,r6
ram:00042fac  jarl 0x0002e21e,lp
ram:00042fb0  mov 0xa,r13
ram:00042fb2  st.b r13,0x2c[sp]
ram:00042fb6  LAB_ram_00042fb6: movea 0x3fa,r0,r12
ram:00042fba  st.h r12,0x34[sp]
ram:00042fbe  mov 0x5,r11
ram:00042fc0  st.h r11,0x32[sp]
ram:00042fc4  mov 0x4,r10
ram:00042fc6  st.h r10,0x2e[sp]
ram:00042fca  movea 0x3fb,r0,r17
ram:00042fce  st.h r17,0x30[sp]
ram:00042fd2  mov 0x1,r16
ram:00042fd4  st.w r16,0x18[sp]
ram:00042fd8  movea 0x1c,sp,r7
ram:00042fdc  movea 0x130,r0,r6
ram:00042fe0  mov 0x1,r8
ram:00042fe2  jarl 0x00069348,lp
ram:00042fe6  cmp r0,r10
ram:00042fe8  bne 0x00042fee
ram:00042fea  st.b r0,0x1c[sp]
ram:00042fee  LAB_ram_00042fee: movea 0x3fa,r0,r15
ram:00042ff2  st.h r15,0x24[sp]
ram:00042ff6  mov 0x5,r14
ram:00042ff8  st.h r14,0x22[sp]
ram:00042ffc  mov 0x4,r13
ram:00042ffe  st.h r13,0x1e[sp]
ram:00043002  movea 0x3fb,r0,r12
ram:00043006  st.h r12,0x20[sp]
ram:0004300a  st.b r0,0x2f8[r29]
ram:0004300e  movea 0x2f8,r29,r7
ram:00043012  movea 0x135,r0,r6
ram:00043016  mov 0x1,r8
ram:00043018  jarl 0x00069348,lp
ram:0004301c  cmp r0,r10
ram:0004301e  bne 0x0004303c
ram:00043020  st.b r0,0x2f8[r29]
ram:00043024  jarl 0x00041ee2,lp
ram:00043028  ld.w 0x4[r10],r6
ram:0004302c  mov 0x2,r7
ram:0004302e  jarl 0x0002e1c2,lp
ram:00043032  mov 0xc5b14,r6
ram:00043038  jarl 0x0002e21e,lp
ram:0004303c  LAB_ram_0004303c: movea 0x18,sp,r11
ram:00043040  movea 0x4,sp,r10
ram:00043044  ld.w 0x0[r11],r17
ram:00043048  st.w r17,0x0[r10]
ram:0004304c  ld.w 0x4[r11],r16
ram:00043050  st.w r16,0x4[r10]
ram:00043054  ld.w 0x8[r11],r15
ram:00043058  st.w r15,0x8[r10]
ram:0004305c  ld.w 0xc[r11],r14
ram:00043060  st.w r14,0xc[r10]
ram:00043064  ld.b 0x2f8[r29],r13
ram:00043068  st.b r13,0x14[sp]
ram:0004306c  movea 0x24c,r29,r6
ram:00043070  ld.b 0x2[sp],r12
ram:00043074  mov r12,r10
ram:00043076  mul 0x64,r10,r0
ram:0004307a  mov r10,r11
ram:0004307c  mov r11,r17
ram:0004307e  sxh r17
ram:00043080  mov r17,r16
ram:00043082  mov r16,r8
ram:00043084  movea 0x28,sp,r7
ram:00043088  jarl 0x00047252,lp
ram:0004308c  movea 0x24c,r29,r15
ram:00043090  st.w r15,0x230[r29]
ram:00043094  ld.b 0x3[sp],r14
ram:00043098  mov r14,r12
ram:0004309a  mul 0x64,r12,r0
ram:0004309e  mov r12,r13
ram:000430a0  mov r13,r11
ram:000430a2  sxh r11
ram:000430a4  st.h r11,0x16[sp]
ram:000430a8  movea 0x2a4,r29,r6
ram:000430ac  movea 0x4,sp,r7
ram:000430b0  jarl 0x000467f6,lp
ram:000430b4  movea 0x230,r29,r17
ram:000430b8  addi 0x4,r17,r10
ram:000430bc  movea 0x2a4,r29,r16
ram:000430c0  st.w r16,0x0[r10]
ram:000430c4  jarl 0x00041f44,lp
ram:000430c8  mov r10,r6
ram:000430ca  jarl 0x00047b64,lp
ram:000430ce  movea 0x1bc,r29,r6
ram:000430d2  jarl 0x00046530,lp
ram:000430d6  movea 0xc,r29,r6
ram:000430da  jarl 0x000442f2,lp
ram:000430de  mov 0x0,r9
ram:000430e0  LAB_ram_000430e0: movea 0x2f9,r29,r14
ram:000430e4  mov r9,r15
ram:000430e6  add r14,r15
ram:000430e8  clr1 0x2,0x0[r15]
ram:000430ec  movea 0x2f9,r29,r12
ram:000430f0  mov r9,r13
ram:000430f2  add r12,r13
ram:000430f4  clr1 0x3,0x0[r13]
ram:000430f8  movea 0x2f9,r29,r10
ram:000430fc  mov r9,r11
ram:000430fe  add r10,r11
ram:00043100  clr1 0x0,0x0[r11]
ram:00043104  movea 0x2f9,r29,r16
ram:00043108  mov r9,r17
ram:0004310a  add r16,r17
ram:0004310c  clr1 0x1,0x0[r17]
ram:00043110  mov r9,r14
ram:00043112  shl 0x1,r14
ram:00043114  mov r14,r15
ram:00043116  movea 0x238,r29,r12
ram:0004311a  mov r15,r13
ram:0004311c  add r12,r13
ram:0004311e  movea 0x7fff,r0,r11
ram:00043122  st.h r11,0x0[r13]
ram:00043126  add 0x1,r9
ram:00043128  zxb r9
ram:0004312a  mov r9,r10
ram:0004312c  cmp 0x5,r10
ram:0004312e  bc 0x000430e0
ram:00043130  st.b r0,0x1c7[r29]
ram:00043134  jarl 0x00041ee2,lp
ram:00043138  mov r10,r6
ram:0004313a  jarl 0x00043d1c,lp
ram:0004313e  mov 0xe,r17
ram:00043140  movhi 0x108,r0,r1
ram:00043144  st.b r17,0x29c[r1]
ram:00043148  ld.b 0x2fe[r29],r16
ram:0004314c  shl 0x1d,r16
ram:0004314e  shr 0x1f,r16
ram:00043150  mov r16,r15
ram:00043152  zxb r15
ram:00043154  mov r15,r14
ram:00043156  mov r14,r6
ram:00043158  jarl 0x000a3276,lp
ram:0004315c  movea 0xff,r0,r13
ram:00043160  movhi 0x108,r0,r1
ram:00043164  st.w r13,0x298[r1]
ram:00043168  jarl 0x00041ee2,lp
ram:0004316c  movea 0xc,r10,r6
ram:00043170  jarl 0x000454f4,lp
ram:00043174  ld.w 0x3c[sp],lp
ram:00043178  ld.w 0x38[sp],r29
ram:0004317c  addi 0x40,sp,sp
ram:00043180  jmp [lp]
*/
