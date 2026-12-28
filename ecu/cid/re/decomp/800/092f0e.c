// CMainScreen_SetActiveFus @ ram:00092f0e  (822 bytes)

/* Tab grey (0x4000) or usable (0x8000) by the active function unit bits */

void CMainScreen_SetActiveFus(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 & 8) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0xc,uVar1);
  if ((*param_2 & 0x80) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0x124,uVar1);
  if ((param_2[1] & 2) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0x23c,uVar1);
  if ((*param_2 & 0x10) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0x354,uVar1);
  if ((*param_2 & 8) == 0) {
    CMainPageCombo_SetAudioActive(param_1 + 0x14dc,0);
  }
  else {
    CMainPageCombo_SetAudioActive(param_1 + 0x14dc,1);
  }
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuAmFm = %d.",((int)(char)*param_2 & 3U) >> 1);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuAudio = %d.",((int)(char)*param_2 & 0xfU) >> 3);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuBc = %d.",((int)(char)*param_2 & 0x1fU) >> 4);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuCc = %d.",((int)(char)param_2[1] & 0xfU) >> 3);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuCd = %d.",((int)(char)*param_2 & 0x3fU) >> 5);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuCdc = %d.",((int)(char)*param_2 & 0x7fU) >> 6);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuDab = %d.",((int)(char)param_2[1] & 0x7fU) >> 6);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuEcc = %d.",((int)(char)param_2[1] & 7U) >> 2);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuMain = %d.",((int)(char)param_2[1] & 0x1fU) >> 4);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuNavi = %d.",((int)(char)param_2[1] & 3U) >> 1);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuPhone = %d.",*param_2 >> 7);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuSettings = %d.",((int)(char)param_2[1] & 0x3fU) >> 5);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuSound = %d.",((int)(char)*param_2 & 7U) >> 2);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("fuTape = %d.",param_2[1] & 1);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("noFu = %d.",*param_2 & 1);
  iVar2 = FuMain_get();
  uVar1 = log_get_module(*(undefined4 *)(iVar2 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("unused = %d.",param_2[1] >> 7);
  *(undefined2 *)(param_1 + 0x20a0) = *(undefined2 *)param_2;
  return;
}


/* ---- disassembly ----
ram:00092f0e  add -0xc,sp
ram:00092f10  st.w lp,0x8[sp]
ram:00092f14  st.w r28,0x4[sp]
ram:00092f18  st.w r29,0x0[sp]
ram:00092f1c  mov r6,r28
ram:00092f1e  mov r7,r29
ram:00092f20  tst1 0x3,0x0[r29]
ram:00092f24  be 0x00092f2c
ram:00092f26  ori 0x8000,r0,r10
ram:00092f2a  br 0x00092f30
ram:00092f2c  LAB_ram_00092f2c: movea 0x4000,r0,r10
ram:00092f30  LAB_ram_00092f30: movea 0xc,r28,r6
ram:00092f34  mov r10,r17
ram:00092f36  mov r17,r7
ram:00092f38  jarl 0x00089aea,lp
ram:00092f3c  tst1 0x7,0x0[r29]
ram:00092f40  be 0x00092f48
ram:00092f42  ori 0x8000,r0,r10
ram:00092f46  br 0x00092f4c
ram:00092f48  LAB_ram_00092f48: movea 0x4000,r0,r10
ram:00092f4c  LAB_ram_00092f4c: movea 0x124,r28,r6
ram:00092f50  mov r10,r16
ram:00092f52  mov r16,r7
ram:00092f54  jarl 0x00089aea,lp
ram:00092f58  tst1 0x1,0x1[r29]
ram:00092f5c  be 0x00092f64
ram:00092f5e  ori 0x8000,r0,r10
ram:00092f62  br 0x00092f68
ram:00092f64  LAB_ram_00092f64: movea 0x4000,r0,r10
ram:00092f68  LAB_ram_00092f68: movea 0x23c,r28,r6
ram:00092f6c  mov r10,r15
ram:00092f6e  mov r15,r7
ram:00092f70  jarl 0x00089aea,lp
ram:00092f74  tst1 0x4,0x0[r29]
ram:00092f78  be 0x00092f80
ram:00092f7a  ori 0x8000,r0,r10
ram:00092f7e  br 0x00092f84
ram:00092f80  LAB_ram_00092f80: movea 0x4000,r0,r10
ram:00092f84  LAB_ram_00092f84: movea 0x354,r28,r6
ram:00092f88  mov r10,r14
ram:00092f8a  mov r14,r7
ram:00092f8c  jarl 0x00089aea,lp
ram:00092f90  tst1 0x3,0x0[r29]
ram:00092f94  be 0x00092fa2
ram:00092f96  movea 0x14dc,r28,r6
ram:00092f9a  mov 0x1,r7
ram:00092f9c  jarl 0x00094ece,lp
ram:00092fa0  br 0x00092fac
ram:00092fa2  LAB_ram_00092fa2: movea 0x14dc,r28,r6
ram:00092fa6  mov 0x0,r7
ram:00092fa8  jarl 0x00094ece,lp
ram:00092fac  LAB_ram_00092fac: jarl 0x00090e7c,lp
ram:00092fb0  ld.w 0x5c[r10],r6
ram:00092fb4  jarl 0x0002e12e,lp
ram:00092fb8  mov r10,r6
ram:00092fba  mov 0x8,r7
ram:00092fbc  jarl 0x0002e1c2,lp
ram:00092fc0  ld.b 0x0[r29],r13
ram:00092fc4  shl 0x1e,r13
ram:00092fc6  shr 0x1f,r13
ram:00092fc8  mov r13,r7
ram:00092fca  mov 0xd5158,r6
ram:00092fd0  jarl 0x0002e21e,lp
ram:00092fd4  jarl 0x00090e7c,lp
ram:00092fd8  ld.w 0x5c[r10],r6
ram:00092fdc  jarl 0x0002e12e,lp
ram:00092fe0  mov r10,r6
ram:00092fe2  mov 0x8,r7
ram:00092fe4  jarl 0x0002e1c2,lp
ram:00092fe8  ld.b 0x0[r29],r12
ram:00092fec  shl 0x1c,r12
ram:00092fee  shr 0x1f,r12
ram:00092ff0  mov r12,r7
ram:00092ff2  mov 0xd5128,r6
ram:00092ff8  jarl 0x0002e21e,lp
ram:00092ffc  jarl 0x00090e7c,lp
ram:00093000  ld.w 0x5c[r10],r6
ram:00093004  jarl 0x0002e12e,lp
ram:00093008  mov r10,r6
ram:0009300a  mov 0x8,r7
ram:0009300c  jarl 0x0002e1c2,lp
ram:00093010  ld.b 0x0[r29],r11
ram:00093014  shl 0x1b,r11
ram:00093016  shr 0x1f,r11
ram:00093018  mov r11,r7
ram:0009301a  mov 0xd5168,r6
ram:00093020  jarl 0x0002e21e,lp
ram:00093024  jarl 0x00090e7c,lp
ram:00093028  ld.w 0x5c[r10],r6
ram:0009302c  jarl 0x0002e12e,lp
ram:00093030  mov r10,r6
ram:00093032  mov 0x8,r7
ram:00093034  jarl 0x0002e1c2,lp
ram:00093038  ld.b 0x1[r29],r10
ram:0009303c  shl 0x1c,r10
ram:0009303e  shr 0x1f,r10
ram:00093040  mov r10,r7
ram:00093042  mov 0xd5174,r6
ram:00093048  jarl 0x0002e21e,lp
ram:0009304c  jarl 0x00090e7c,lp
ram:00093050  ld.w 0x5c[r10],r6
ram:00093054  jarl 0x0002e12e,lp
ram:00093058  mov r10,r6
ram:0009305a  mov 0x8,r7
ram:0009305c  jarl 0x0002e1c2,lp
ram:00093060  ld.b 0x0[r29],r17
ram:00093064  shl 0x1a,r17
ram:00093066  shr 0x1f,r17
ram:00093068  mov r17,r7
ram:0009306a  mov 0xd5180,r6
ram:00093070  jarl 0x0002e21e,lp
ram:00093074  jarl 0x00090e7c,lp
ram:00093078  ld.w 0x5c[r10],r6
ram:0009307c  jarl 0x0002e12e,lp
ram:00093080  mov r10,r6
ram:00093082  mov 0x8,r7
ram:00093084  jarl 0x0002e1c2,lp
ram:00093088  ld.b 0x0[r29],r16
ram:0009308c  shl 0x19,r16
ram:0009308e  shr 0x1f,r16
ram:00093090  mov r16,r7
ram:00093092  mov 0xd5104,r6
ram:00093098  jarl 0x0002e21e,lp
ram:0009309c  jarl 0x00090e7c,lp
ram:000930a0  ld.w 0x5c[r10],r6
ram:000930a4  jarl 0x0002e12e,lp
ram:000930a8  mov r10,r6
ram:000930aa  mov 0x8,r7
ram:000930ac  jarl 0x0002e1c2,lp
ram:000930b0  ld.b 0x1[r29],r15
ram:000930b4  shl 0x19,r15
ram:000930b6  shr 0x1f,r15
ram:000930b8  mov r15,r7
ram:000930ba  mov 0xd5110,r6
ram:000930c0  jarl 0x0002e21e,lp
ram:000930c4  jarl 0x00090e7c,lp
ram:000930c8  ld.w 0x5c[r10],r6
ram:000930cc  jarl 0x0002e12e,lp
ram:000930d0  mov r10,r6
ram:000930d2  mov 0x8,r7
ram:000930d4  jarl 0x0002e1c2,lp
ram:000930d8  ld.b 0x1[r29],r14
ram:000930dc  shl 0x1d,r14
ram:000930de  shr 0x1f,r14
ram:000930e0  mov r14,r7
ram:000930e2  mov 0xd511c,r6
ram:000930e8  jarl 0x0002e21e,lp
ram:000930ec  jarl 0x00090e7c,lp
ram:000930f0  ld.w 0x5c[r10],r6
ram:000930f4  jarl 0x0002e12e,lp
ram:000930f8  mov r10,r6
ram:000930fa  mov 0x8,r7
ram:000930fc  jarl 0x0002e1c2,lp
ram:00093100  ld.b 0x1[r29],r13
ram:00093104  shl 0x1b,r13
ram:00093106  shr 0x1f,r13
ram:00093108  mov r13,r7
ram:0009310a  mov 0xd518c,r6
ram:00093110  jarl 0x0002e21e,lp
ram:00093114  jarl 0x00090e7c,lp
ram:00093118  ld.w 0x5c[r10],r6
ram:0009311c  jarl 0x0002e12e,lp
ram:00093120  mov r10,r6
ram:00093122  mov 0x8,r7
ram:00093124  jarl 0x0002e1c2,lp
ram:00093128  ld.b 0x1[r29],r12
ram:0009312c  shl 0x1e,r12
ram:0009312e  shr 0x1f,r12
ram:00093130  mov r12,r7
ram:00093132  mov 0xd519c,r6
ram:00093138  jarl 0x0002e21e,lp
ram:0009313c  jarl 0x00090e7c,lp
ram:00093140  ld.w 0x5c[r10],r6
ram:00093144  jarl 0x0002e12e,lp
ram:00093148  mov r10,r6
ram:0009314a  mov 0x8,r7
ram:0009314c  jarl 0x0002e1c2,lp
ram:00093150  ld.b 0x0[r29],r11
ram:00093154  shl 0x18,r11
ram:00093156  shr 0x1f,r11
ram:00093158  mov r11,r7
ram:0009315a  mov 0xd5138,r6
ram:00093160  jarl 0x0002e21e,lp
ram:00093164  jarl 0x00090e7c,lp
ram:00093168  ld.w 0x5c[r10],r6
ram:0009316c  jarl 0x0002e12e,lp
ram:00093170  mov r10,r6
ram:00093172  mov 0x8,r7
ram:00093174  jarl 0x0002e1c2,lp
ram:00093178  ld.b 0x1[r29],r10
ram:0009317c  shl 0x1a,r10
ram:0009317e  shr 0x1f,r10
ram:00093180  mov r10,r7
ram:00093182  mov 0xd51ac,r6
ram:00093188  jarl 0x0002e21e,lp
ram:0009318c  jarl 0x00090e7c,lp
ram:00093190  ld.w 0x5c[r10],r6
ram:00093194  jarl 0x0002e12e,lp
ram:00093198  mov r10,r6
ram:0009319a  mov 0x8,r7
ram:0009319c  jarl 0x0002e1c2,lp
ram:000931a0  ld.b 0x0[r29],r17
ram:000931a4  shl 0x1d,r17
ram:000931a6  shr 0x1f,r17
ram:000931a8  mov r17,r7
ram:000931aa  mov 0xd5148,r6
ram:000931b0  jarl 0x0002e21e,lp
ram:000931b4  jarl 0x00090e7c,lp
ram:000931b8  ld.w 0x5c[r10],r6
ram:000931bc  jarl 0x0002e12e,lp
ram:000931c0  mov r10,r6
ram:000931c2  mov 0x8,r7
ram:000931c4  jarl 0x0002e1c2,lp
ram:000931c8  ld.b 0x1[r29],r16
ram:000931cc  andi 0x1,r16,r16
ram:000931d0  mov r16,r7
ram:000931d2  mov 0xd51c0,r6
ram:000931d8  jarl 0x0002e21e,lp
ram:000931dc  jarl 0x00090e7c,lp
ram:000931e0  ld.w 0x5c[r10],r6
ram:000931e4  jarl 0x0002e12e,lp
ram:000931e8  mov r10,r6
ram:000931ea  mov 0x8,r7
ram:000931ec  jarl 0x0002e1c2,lp
ram:000931f0  ld.b 0x0[r29],r15
ram:000931f4  andi 0x1,r15,r15
ram:000931f8  mov r15,r7
ram:000931fa  mov 0xd51d0,r6
ram:00093200  jarl 0x0002e21e,lp
ram:00093204  jarl 0x00090e7c,lp
ram:00093208  ld.w 0x5c[r10],r6
ram:0009320c  jarl 0x0002e12e,lp
ram:00093210  mov r10,r6
ram:00093212  mov 0x8,r7
ram:00093214  jarl 0x0002e1c2,lp
ram:00093218  ld.b 0x1[r29],r14
ram:0009321c  shl 0x18,r14
ram:0009321e  shr 0x1f,r14
ram:00093220  mov r14,r7
ram:00093222  mov 0xd51dc,r6
ram:00093228  jarl 0x0002e21e,lp
ram:0009322c  ld.hu 0x0[r29],r13
ram:00093230  st.h r13,0x20a0[r28]
ram:00093234  ld.w 0x8[sp],lp
ram:00093238  ld.w 0x0[sp],r29
ram:0009323c  ld.w 0x4[sp],r28
ram:00093240  add 0xc,sp
ram:00093242  jmp [lp]
*/
