// CFuMain_Init @ ram:00091470  (604 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Start: black screen, clock line, tab list, EEPROM 0x84 must be 0x5A */

void CFuMain_Init(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_b;
  ushort uStack_a;
  
  *(undefined4 *)(param_1 + 0x2324) = 2;
  *(undefined1 *)(param_1 + 0x22f9) = 0;
  *(undefined4 *)(param_1 + 0x22fc) = 0;
  *(undefined4 *)(param_1 + 0x2300) = 0;
  *(undefined1 *)(param_1 + 0x2144) = 0;
  *(undefined1 *)(param_1 + 0x22ec) = 0;
  *(undefined1 *)(param_1 + 0x22ef) = 0;
  *(undefined1 *)(param_1 + 0x22ed) = 0;
  *(undefined1 *)(param_1 + 0x22f0) = 1;
  *(undefined4 *)(param_1 + 0x22f4) = 3;
  *(undefined1 *)(param_1 + 0x22f8) = 0;
  iVar2 = radio_is_type_8();
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x22f8) = 1;
  }
  uVar3 = os_current_task();
  alarm_register(0xfc,0,uVar3);
  log_get_module(5);
  uVar3 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
  log_begin_module(uVar3,8);
  log_printf("FU Main initialising\n");
  DAT_ram_010d407c = 0x46;
  uVar1 = raw_696_b6_7_get();
  raw_696_b6_7_set(uVar1 | 0x9000);
  DAT_ram_010d407e = DAT_ram_000085b6;
  iVar2 = eeprom_read(0x336,&uStack_a,2);
  if (iVar2 == 0) {
    uVar3 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
    log_begin_module(uVar3,1);
    log_printf("CFuMain::Init - EEPROM_LANGUAGE_SET read failed\n");
  }
  if (uStack_a != 0) {
    language_set_now = uStack_a & 0x37ff;
  }
  if ((_DAT_ram_02000010 & 4) == 0) {
    DAT_ram_010d407f = DAT_ram_010d407f & 0x80 | DAT_ram_000085b9 & 0x7f;
  }
  else {
    DAT_ram_010d407f = DAT_ram_010d407f & 0x80 | DAT_ram_000085b8 & 0x7f;
  }
  fu_request_display(param_1,5,0,0);
  fu_request_display(param_1,0xe6,1,0);
  CMainScreen_UpdateClock(param_1 + 0x74);
  uVar3 = os_current_task();
  TimerObj_register(param_1 + 0x2304,CFuMain_OnRefreshTimer,uVar3);
  TimerObj_start(param_1 + 0x2304,2000,0);
  CMainScreen_BuildStandbyMenu(param_1 + 0x74);
  CMainScreen_BuildSecondMenu(param_1 + 0x74);
  FuMain_build_tab_list(param_1 + 0x74);
  uVar3 = os_current_task();
  TimerObj_register(param_1 + 0x211c,CFuMain_OnStartupTimeout,uVar3);
  uVar3 = os_current_task();
  TimerObj_register(param_1 + 0x2130,CFuMain_OnShutdownTimeout,uVar3);
  cs_post_message(0xcc,0,0);
  iVar2 = eeprom_read(0x84,&cStack_b,1);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x2144) = 1;
    uVar3 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
    log_begin_module(uVar3,1);
    log_printf("Could not read EEPROM \n");
  }
  else if (cStack_b != 'Z') {
    *(undefined1 *)(param_1 + 0x2144) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00091470  add -0xc,sp
ram:00091472  st.w lp,0x8[sp]
ram:00091476  st.w r29,0x4[sp]
ram:0009147a  mov r6,r29
ram:0009147c  mov 0x2,r17
ram:0009147e  st.w r17,0x2324[r29]
ram:00091482  st.b r0,0x22f9[r29]
ram:00091486  st.w r0,0x22fc[r29]
ram:0009148a  st.w r0,0x2300[r29]
ram:0009148e  st.b r0,0x2144[r29]
ram:00091492  st.b r0,0x22ec[r29]
ram:00091496  st.b r0,0x22ef[r29]
ram:0009149a  st.b r0,0x22ed[r29]
ram:0009149e  mov 0x1,r16
ram:000914a0  st.b r16,0x22f0[r29]
ram:000914a4  mov 0x3,r15
ram:000914a6  st.w r15,0x22f4[r29]
ram:000914aa  st.b r0,0x22f8[r29]
ram:000914ae  jarl 0x000391aa,lp
ram:000914b2  cmp r0,r10
ram:000914b4  be 0x000914bc
ram:000914b6  mov 0x1,r14
ram:000914b8  st.b r14,0x22f8[r29]
ram:000914bc  LAB_ram_000914bc: jarl 0x00008a92,lp
ram:000914c0  mov r10,r8
ram:000914c2  movea 0xfc,r0,r6
ram:000914c6  mov 0x0,r7
ram:000914c8  jarl 0x00039632,lp
ram:000914cc  mov 0x5,r6
ram:000914ce  jarl 0x0002e12e,lp
ram:000914d2  ld.w 0x5c[r29],r6
ram:000914d6  jarl 0x0002e12e,lp
ram:000914da  mov r10,r6
ram:000914dc  mov 0x8,r7
ram:000914de  jarl 0x0002e1c2,lp
ram:000914e2  mov 0xd4ba0,r6
ram:000914e8  jarl 0x0002e21e,lp
ram:000914ec  movhi 0x10d,r0,r13
ram:000914f0  ld.b 0x407c[r13],r13
ram:000914f4  movea 0x1f,r0,r18
ram:000914f8  and r18,r13
ram:000914fa  ori 0x40,r13,r13
ram:000914fe  movhi 0x10d,r0,r1
ram:00091502  st.b r13,0x407c[r1]
ram:00091506  movhi 0x10d,r0,r11
ram:0009150a  ld.b 0x407c[r11],r11
ram:0009150e  movea 0xe0,r0,r18
ram:00091512  and r18,r11
ram:00091514  ori 0x6,r11,r11
ram:00091518  movhi 0x10d,r0,r1
ram:0009151c  st.b r11,0x407c[r1]
ram:00091520  jarl 0x0001930e,lp
ram:00091524  mov r10,r17
ram:00091526  ori 0x1000,r17,r16
ram:0009152a  ori 0x8000,r16,r15
ram:0009152e  mov r15,r14
ram:00091530  zxh r14
ram:00091532  mov r14,r13
ram:00091534  mov r13,r6
ram:00091536  jarl 0x000192c0,lp
ram:0009153a  movhi 0x1,r0,r12
ram:0009153e  ld.bu -0x7a4a[r12],r12
ram:00091542  movhi 0x10d,r0,r1
ram:00091546  st.b r12,0x407e[r1]
ram:0009154a  movea 0x2,sp,r7
ram:0009154e  movea 0x336,r0,r6
ram:00091552  mov 0x2,r8
ram:00091554  jarl 0x00069348,lp
ram:00091558  cmp r0,r10
ram:0009155a  bne 0x00091576
ram:0009155c  ld.w 0x5c[r29],r6
ram:00091560  jarl 0x0002e12e,lp
ram:00091564  mov r10,r6
ram:00091566  mov 0x1,r7
ram:00091568  jarl 0x0002e1c2,lp
ram:0009156c  mov 0xd4bb8,r6
ram:00091572  jarl 0x0002e21e,lp
ram:00091576  LAB_ram_00091576: ld.hu 0x2[sp],r11
ram:0009157a  cmp r0,r11
ram:0009157c  be 0x00091592
ram:0009157e  ld.hu 0x2[sp],r10
ram:00091582  andi 0x37ff,r10,r17
ram:00091586  mov r17,r16
ram:00091588  zxh r16
ram:0009158a  movhi 0x10c,r0,r1
ram:0009158e  st.h r16,0x1ea4[r1]
ram:00091592  LAB_ram_00091592: movhi 0x200,r0,r14
ram:00091596  ld.hu 0x10[r14],r14
ram:0009159a  andi 0x4,r14,r15
ram:0009159e  cmp r0,r15
ram:000915a0  be 0x000915c8
ram:000915a2  movhi 0x1,r0,r13
ram:000915a6  ld.bu -0x7a48[r13],r13
ram:000915aa  movhi 0x10d,r0,r12
ram:000915ae  ld.b 0x407f[r12],r12
ram:000915b2  movea 0x80,r0,r18
ram:000915b6  and r18,r12
ram:000915b8  andi 0x7f,r13,r11
ram:000915bc  or r11,r12
ram:000915be  movhi 0x10d,r0,r1
ram:000915c2  st.b r12,0x407f[r1]
ram:000915c6  br 0x000915ec
ram:000915c8  LAB_ram_000915c8: movhi 0x1,r0,r10
ram:000915cc  ld.bu -0x7a47[r10],r10
ram:000915d0  movhi 0x10d,r0,r17
ram:000915d4  ld.b 0x407f[r17],r17
ram:000915d8  movea 0x80,r0,r18
ram:000915dc  and r18,r17
ram:000915de  andi 0x7f,r10,r16
ram:000915e2  or r16,r17
ram:000915e4  movhi 0x10d,r0,r1
ram:000915e8  st.b r17,0x407f[r1]
ram:000915ec  LAB_ram_000915ec: mov r29,r6
ram:000915ee  mov 0x5,r7
ram:000915f0  mov 0x0,r8
ram:000915f2  mov 0x0,r9
ram:000915f4  jarl 0x0008df56,lp
ram:000915f8  mov r29,r6
ram:000915fa  movea 0xe6,r0,r7
ram:000915fe  mov 0x1,r8
ram:00091600  mov 0x0,r9
ram:00091602  jarl 0x0008df56,lp
ram:00091606  movea 0x74,r29,r6
ram:0009160a  jarl 0x00092c6a,lp
ram:0009160e  jarl 0x00008a92,lp
ram:00091612  movea 0x2304,r29,r6
ram:00091616  mov 0x91aba,r7
ram:0009161c  mov r10,r8
ram:0009161e  jarl 0x000384c8,lp
ram:00091622  movea 0x2304,r29,r6
ram:00091626  movea 0x7d0,r0,r7
ram:0009162a  mov 0x0,r8
ram:0009162c  jarl 0x0003852e,lp
ram:00091630  movea 0x74,r29,r6
ram:00091634  jarl 0x0009256a,lp
ram:00091638  movea 0x74,r29,r6
ram:0009163c  jarl 0x0009262e,lp
ram:00091640  movea 0x74,r29,r6
ram:00091644  jarl 0x000926b6,lp
ram:00091648  jarl 0x00008a92,lp
ram:0009164c  movea 0x211c,r29,r6
ram:00091650  mov 0x91b60,r7
ram:00091656  mov r10,r8
ram:00091658  jarl 0x000384c8,lp
ram:0009165c  jarl 0x00008a92,lp
ram:00091660  movea 0x2130,r29,r6
ram:00091664  mov 0x91b98,r7
ram:0009166a  mov r10,r8
ram:0009166c  jarl 0x000384c8,lp
ram:00091670  movea 0xcc,r0,r6
ram:00091674  mov 0x0,r7
ram:00091676  mov 0x0,r8
ram:00091678  jarl 0x00039be2,lp
ram:0009167c  movea 0x84,r0,r6
ram:00091680  movea 0x1,sp,r7
ram:00091684  mov 0x1,r8
ram:00091686  jarl 0x00069348,lp
ram:0009168a  cmp r0,r10
ram:0009168c  be 0x000916a0
ram:0009168e  ld.bu 0x1[sp],r15
ram:00091692  addi -0x5a,r15,r0
ram:00091696  be 0x000916c0
ram:00091698  mov 0x1,r14
ram:0009169a  st.b r14,0x2144[r29]
ram:0009169e  br 0x000916c0
ram:000916a0  LAB_ram_000916a0: mov 0x1,r13
ram:000916a2  st.b r13,0x2144[r29]
ram:000916a6  ld.w 0x5c[r29],r6
ram:000916aa  jarl 0x0002e12e,lp
ram:000916ae  mov r10,r6
ram:000916b0  mov 0x1,r7
ram:000916b2  jarl 0x0002e1c2,lp
ram:000916b6  mov 0xd4b88,r6
ram:000916bc  jarl 0x0002e21e,lp
ram:000916c0  LAB_ram_000916c0: ld.w 0x8[sp],lp
ram:000916c4  ld.w 0x4[sp],r29
ram:000916c8  add 0xc,sp
ram:000916ca  jmp [lp]
*/
