// DisplayCtrl_Init @ ram:00042fd6  (664 bytes)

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
ram:00042fd6  addi -0x40,sp,sp
ram:00042fda  st.w lp,0x3c[sp]
ram:00042fde  st.w r29,0x38[sp]
ram:00042fe2  mov r6,r29
ram:00042fe4  st.b r0,0x1c6[r29]
ram:00042fe8  mov 0x3,r6
ram:00042fea  jarl 0x0002e140,lp
ram:00042fee  st.w r10,0x4[r29]
ram:00042ff2  st.w r0,0x1c0[r29]
ram:00042ff6  movhi 0x109,r0,r1
ram:00042ffa  st.w r0,-0x6e70[r1]
ram:00042ffe  ld.w 0x4[r29],r6
ram:00043002  mov 0x4,r7
ram:00043004  jarl 0x0002e1d4,lp
ram:00043008  mov 0xc69f4,r6
ram:0004300e  jarl 0x0002e230,lp
ram:00043012  movea 0x2fe,r29,r7
ram:00043016  mov 0x5,r6
ram:00043018  mov 0x1,r8
ram:0004301a  jarl 0x000694b0,lp
ram:0004301e  cmp r0,r10
ram:00043020  bne 0x00043036
ram:00043022  ld.w 0x4[r29],r6
ram:00043026  mov 0x2,r7
ram:00043028  jarl 0x0002e1d4,lp
ram:0004302c  mov 0xc698c,r6
ram:00043032  jarl 0x0002e230,lp
ram:00043036  LAB_ram_00043036: movea 0x2,sp,r7
ram:0004303a  movea 0x132,r0,r6
ram:0004303e  mov 0x1,r8
ram:00043040  jarl 0x000694b0,lp
ram:00043044  cmp r0,r10
ram:00043046  bne 0x00043050
ram:00043048  movea 0x1e,r0,r17
ram:0004304c  st.b r17,0x2[sp]
ram:00043050  LAB_ram_00043050: movea 0x3,sp,r7
ram:00043054  movea 0x131,r0,r6
ram:00043058  mov 0x1,r8
ram:0004305a  jarl 0x000694b0,lp
ram:0004305e  cmp r0,r10
ram:00043060  bne 0x0004306a
ram:00043062  movea 0x1e,r0,r16
ram:00043066  st.b r16,0x3[sp]
ram:0004306a  LAB_ram_0004306a: mov 0x4,r15
ram:0004306c  st.w r15,0x28[sp]
ram:00043070  movea 0x2c,sp,r7
ram:00043074  movea 0x12e,r0,r6
ram:00043078  mov 0x1,r8
ram:0004307a  jarl 0x000694b0,lp
ram:0004307e  cmp r0,r10
ram:00043080  bne 0x000430a2
ram:00043082  ld.w 0x4[r29],r6
ram:00043086  mov 0x2,r7
ram:00043088  jarl 0x0002e1d4,lp
ram:0004308c  ld.b 0x2c[sp],r14
ram:00043090  mov r14,r7
ram:00043092  mov 0xc69b4,r6
ram:00043098  jarl 0x0002e230,lp
ram:0004309c  mov 0xa,r13
ram:0004309e  st.b r13,0x2c[sp]
ram:000430a2  LAB_ram_000430a2: movea 0x3fa,r0,r12
ram:000430a6  st.h r12,0x34[sp]
ram:000430aa  mov 0x5,r11
ram:000430ac  st.h r11,0x32[sp]
ram:000430b0  mov 0x4,r10
ram:000430b2  st.h r10,0x2e[sp]
ram:000430b6  movea 0x3fb,r0,r17
ram:000430ba  st.h r17,0x30[sp]
ram:000430be  mov 0x1,r16
ram:000430c0  st.w r16,0x18[sp]
ram:000430c4  movea 0x1c,sp,r7
ram:000430c8  movea 0x130,r0,r6
ram:000430cc  mov 0x1,r8
ram:000430ce  jarl 0x000694b0,lp
ram:000430d2  cmp r0,r10
ram:000430d4  bne 0x000430da
ram:000430d6  st.b r0,0x1c[sp]
ram:000430da  LAB_ram_000430da: movea 0x3fa,r0,r15
ram:000430de  st.h r15,0x24[sp]
ram:000430e2  mov 0x5,r14
ram:000430e4  st.h r14,0x22[sp]
ram:000430e8  mov 0x4,r13
ram:000430ea  st.h r13,0x1e[sp]
ram:000430ee  movea 0x3fb,r0,r12
ram:000430f2  st.h r12,0x20[sp]
ram:000430f6  st.b r0,0x2f8[r29]
ram:000430fa  movea 0x2f8,r29,r7
ram:000430fe  movea 0x135,r0,r6
ram:00043102  mov 0x1,r8
ram:00043104  jarl 0x000694b0,lp
ram:00043108  cmp r0,r10
ram:0004310a  bne 0x00043128
ram:0004310c  st.b r0,0x2f8[r29]
ram:00043110  jarl 0x00041fbc,lp
ram:00043114  ld.w 0x4[r10],r6
ram:00043118  mov 0x2,r7
ram:0004311a  jarl 0x0002e1d4,lp
ram:0004311e  mov 0xc6a18,r6
ram:00043124  jarl 0x0002e230,lp
ram:00043128  LAB_ram_00043128: movea 0x18,sp,r11
ram:0004312c  movea 0x4,sp,r10
ram:00043130  ld.w 0x0[r11],r17
ram:00043134  st.w r17,0x0[r10]
ram:00043138  ld.w 0x4[r11],r16
ram:0004313c  st.w r16,0x4[r10]
ram:00043140  ld.w 0x8[r11],r15
ram:00043144  st.w r15,0x8[r10]
ram:00043148  ld.w 0xc[r11],r14
ram:0004314c  st.w r14,0xc[r10]
ram:00043150  ld.b 0x2f8[r29],r13
ram:00043154  st.b r13,0x14[sp]
ram:00043158  movea 0x24c,r29,r6
ram:0004315c  ld.b 0x2[sp],r12
ram:00043160  mov r12,r10
ram:00043162  mul 0x64,r10,r0
ram:00043166  mov r10,r11
ram:00043168  mov r11,r17
ram:0004316a  sxh r17
ram:0004316c  mov r17,r16
ram:0004316e  mov r16,r8
ram:00043170  movea 0x28,sp,r7
ram:00043174  jarl 0x0004735c,lp
ram:00043178  movea 0x24c,r29,r15
ram:0004317c  st.w r15,0x230[r29]
ram:00043180  ld.b 0x3[sp],r14
ram:00043184  mov r14,r12
ram:00043186  mul 0x64,r12,r0
ram:0004318a  mov r12,r13
ram:0004318c  mov r13,r11
ram:0004318e  sxh r11
ram:00043190  st.h r11,0x16[sp]
ram:00043194  movea 0x2a4,r29,r6
ram:00043198  movea 0x4,sp,r7
ram:0004319c  jarl 0x00046900,lp
ram:000431a0  movea 0x230,r29,r17
ram:000431a4  addi 0x4,r17,r10
ram:000431a8  movea 0x2a4,r29,r16
ram:000431ac  st.w r16,0x0[r10]
ram:000431b0  jarl 0x0004201e,lp
ram:000431b4  mov r10,r6
ram:000431b6  jarl 0x00047c6e,lp
ram:000431ba  movea 0x1bc,r29,r6
ram:000431be  jarl 0x0004663a,lp
ram:000431c2  movea 0xc,r29,r6
ram:000431c6  jarl 0x000443de,lp
ram:000431ca  mov 0x0,r9
ram:000431cc  LAB_ram_000431cc: movea 0x2f9,r29,r14
ram:000431d0  mov r9,r15
ram:000431d2  add r14,r15
ram:000431d4  clr1 0x2,0x0[r15]
ram:000431d8  movea 0x2f9,r29,r12
ram:000431dc  mov r9,r13
ram:000431de  add r12,r13
ram:000431e0  clr1 0x3,0x0[r13]
ram:000431e4  movea 0x2f9,r29,r10
ram:000431e8  mov r9,r11
ram:000431ea  add r10,r11
ram:000431ec  clr1 0x0,0x0[r11]
ram:000431f0  movea 0x2f9,r29,r16
ram:000431f4  mov r9,r17
ram:000431f6  add r16,r17
ram:000431f8  clr1 0x1,0x0[r17]
ram:000431fc  mov r9,r14
ram:000431fe  shl 0x1,r14
ram:00043200  mov r14,r15
ram:00043202  movea 0x238,r29,r12
ram:00043206  mov r15,r13
ram:00043208  add r12,r13
ram:0004320a  movea 0x7fff,r0,r11
ram:0004320e  st.h r11,0x0[r13]
ram:00043212  add 0x1,r9
ram:00043214  zxb r9
ram:00043216  mov r9,r10
ram:00043218  cmp 0x5,r10
ram:0004321a  bc 0x000431cc
ram:0004321c  st.b r0,0x1c7[r29]
ram:00043220  jarl 0x00041fbc,lp
ram:00043224  mov r10,r6
ram:00043226  jarl 0x00043e08,lp
ram:0004322a  mov 0xe,r17
ram:0004322c  movhi 0x108,r0,r1
ram:00043230  st.b r17,0x29c[r1]
ram:00043234  ld.b 0x2fe[r29],r16
ram:00043238  shl 0x1d,r16
ram:0004323a  shr 0x1f,r16
ram:0004323c  mov r16,r15
ram:0004323e  zxb r15
ram:00043240  mov r15,r14
ram:00043242  mov r14,r6
ram:00043244  jarl 0x000a4128,lp
ram:00043248  movea 0xff,r0,r13
ram:0004324c  movhi 0x108,r0,r1
ram:00043250  st.w r13,0x298[r1]
ram:00043254  jarl 0x00041fbc,lp
ram:00043258  movea 0xc,r10,r6
ram:0004325c  jarl 0x000455e0,lp
ram:00043260  ld.w 0x3c[sp],lp
ram:00043264  ld.w 0x38[sp],r29
ram:00043268  addi 0x40,sp,sp
ram:0004326c  jmp [lp]
*/
