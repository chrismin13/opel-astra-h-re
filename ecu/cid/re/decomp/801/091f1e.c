// CFuMain_Init @ ram:00091f1e  (604 bytes)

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
  DAT_ram_010d49a4 = 0x46;
  uVar1 = raw_696_b6_7_get();
  raw_696_b6_7_set(uVar1 | 0x9000);
  DAT_ram_010d49a6 = DAT_ram_000085b6;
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
    DAT_ram_010d49a7 = DAT_ram_010d49a7 & 0x80 | DAT_ram_000085b9 & 0x7f;
  }
  else {
    DAT_ram_010d49a7 = DAT_ram_010d49a7 & 0x80 | DAT_ram_000085b8 & 0x7f;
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
ram:00091f1e  add -0xc,sp
ram:00091f20  st.w lp,0x8[sp]
ram:00091f24  st.w r29,0x4[sp]
ram:00091f28  mov r6,r29
ram:00091f2a  mov 0x2,r17
ram:00091f2c  st.w r17,0x2324[r29]
ram:00091f30  st.b r0,0x22f9[r29]
ram:00091f34  st.w r0,0x22fc[r29]
ram:00091f38  st.w r0,0x2300[r29]
ram:00091f3c  st.b r0,0x2144[r29]
ram:00091f40  st.b r0,0x22ec[r29]
ram:00091f44  st.b r0,0x22ef[r29]
ram:00091f48  st.b r0,0x22ed[r29]
ram:00091f4c  mov 0x1,r16
ram:00091f4e  st.b r16,0x22f0[r29]
ram:00091f52  mov 0x3,r15
ram:00091f54  st.w r15,0x22f4[r29]
ram:00091f58  st.b r0,0x22f8[r29]
ram:00091f5c  jarl 0x000391bc,lp
ram:00091f60  cmp r0,r10
ram:00091f62  be 0x00091f6a
ram:00091f64  mov 0x1,r14
ram:00091f66  st.b r14,0x22f8[r29]
ram:00091f6a  LAB_ram_00091f6a: jarl 0x00008a92,lp
ram:00091f6e  mov r10,r8
ram:00091f70  movea 0xfc,r0,r6
ram:00091f74  mov 0x0,r7
ram:00091f76  jarl 0x00039650,lp
ram:00091f7a  mov 0x5,r6
ram:00091f7c  jarl 0x0002e140,lp
ram:00091f80  ld.w 0x5c[r29],r6
ram:00091f84  jarl 0x0002e140,lp
ram:00091f88  mov r10,r6
ram:00091f8a  mov 0x8,r7
ram:00091f8c  jarl 0x0002e1d4,lp
ram:00091f90  mov 0xd5d30,r6
ram:00091f96  jarl 0x0002e230,lp
ram:00091f9a  movhi 0x10d,r0,r13
ram:00091f9e  ld.b 0x49a4[r13],r13
ram:00091fa2  movea 0x1f,r0,r18
ram:00091fa6  and r18,r13
ram:00091fa8  ori 0x40,r13,r13
ram:00091fac  movhi 0x10d,r0,r1
ram:00091fb0  st.b r13,0x49a4[r1]
ram:00091fb4  movhi 0x10d,r0,r11
ram:00091fb8  ld.b 0x49a4[r11],r11
ram:00091fbc  movea 0xe0,r0,r18
ram:00091fc0  and r18,r11
ram:00091fc2  ori 0x6,r11,r11
ram:00091fc6  movhi 0x10d,r0,r1
ram:00091fca  st.b r11,0x49a4[r1]
ram:00091fce  jarl 0x0001930e,lp
ram:00091fd2  mov r10,r17
ram:00091fd4  ori 0x1000,r17,r16
ram:00091fd8  ori 0x8000,r16,r15
ram:00091fdc  mov r15,r14
ram:00091fde  zxh r14
ram:00091fe0  mov r14,r13
ram:00091fe2  mov r13,r6
ram:00091fe4  jarl 0x000192c0,lp
ram:00091fe8  movhi 0x1,r0,r12
ram:00091fec  ld.bu -0x7a4a[r12],r12
ram:00091ff0  movhi 0x10d,r0,r1
ram:00091ff4  st.b r12,0x49a6[r1]
ram:00091ff8  movea 0x2,sp,r7
ram:00091ffc  movea 0x336,r0,r6
ram:00092000  mov 0x2,r8
ram:00092002  jarl 0x000694b0,lp
ram:00092006  cmp r0,r10
ram:00092008  bne 0x00092024
ram:0009200a  ld.w 0x5c[r29],r6
ram:0009200e  jarl 0x0002e140,lp
ram:00092012  mov r10,r6
ram:00092014  mov 0x1,r7
ram:00092016  jarl 0x0002e1d4,lp
ram:0009201a  mov 0xd5d48,r6
ram:00092020  jarl 0x0002e230,lp
ram:00092024  LAB_ram_00092024: ld.hu 0x2[sp],r11
ram:00092028  cmp r0,r11
ram:0009202a  be 0x00092040
ram:0009202c  ld.hu 0x2[sp],r10
ram:00092030  andi 0x37ff,r10,r17
ram:00092034  mov r17,r16
ram:00092036  zxh r16
ram:00092038  movhi 0x10c,r0,r1
ram:0009203c  st.h r16,0x27cc[r1]
ram:00092040  LAB_ram_00092040: movhi 0x200,r0,r14
ram:00092044  ld.hu 0x10[r14],r14
ram:00092048  andi 0x4,r14,r15
ram:0009204c  cmp r0,r15
ram:0009204e  be 0x00092076
ram:00092050  movhi 0x1,r0,r13
ram:00092054  ld.bu -0x7a48[r13],r13
ram:00092058  movhi 0x10d,r0,r12
ram:0009205c  ld.b 0x49a7[r12],r12
ram:00092060  movea 0x80,r0,r18
ram:00092064  and r18,r12
ram:00092066  andi 0x7f,r13,r11
ram:0009206a  or r11,r12
ram:0009206c  movhi 0x10d,r0,r1
ram:00092070  st.b r12,0x49a7[r1]
ram:00092074  br 0x0009209a
ram:00092076  LAB_ram_00092076: movhi 0x1,r0,r10
ram:0009207a  ld.bu -0x7a47[r10],r10
ram:0009207e  movhi 0x10d,r0,r17
ram:00092082  ld.b 0x49a7[r17],r17
ram:00092086  movea 0x80,r0,r18
ram:0009208a  and r18,r17
ram:0009208c  andi 0x7f,r10,r16
ram:00092090  or r16,r17
ram:00092092  movhi 0x10d,r0,r1
ram:00092096  st.b r17,0x49a7[r1]
ram:0009209a  LAB_ram_0009209a: mov r29,r6
ram:0009209c  mov 0x5,r7
ram:0009209e  mov 0x0,r8
ram:000920a0  mov 0x0,r9
ram:000920a2  jarl 0x0008ea04,lp
ram:000920a6  mov r29,r6
ram:000920a8  movea 0xe6,r0,r7
ram:000920ac  mov 0x1,r8
ram:000920ae  mov 0x0,r9
ram:000920b0  jarl 0x0008ea04,lp
ram:000920b4  movea 0x74,r29,r6
ram:000920b8  jarl 0x00093718,lp
ram:000920bc  jarl 0x00008a92,lp
ram:000920c0  movea 0x2304,r29,r6
ram:000920c4  mov 0x92568,r7
ram:000920ca  mov r10,r8
ram:000920cc  jarl 0x000384da,lp
ram:000920d0  movea 0x2304,r29,r6
ram:000920d4  movea 0x7d0,r0,r7
ram:000920d8  mov 0x0,r8
ram:000920da  jarl 0x00038540,lp
ram:000920de  movea 0x74,r29,r6
ram:000920e2  jarl 0x00093018,lp
ram:000920e6  movea 0x74,r29,r6
ram:000920ea  jarl 0x000930dc,lp
ram:000920ee  movea 0x74,r29,r6
ram:000920f2  jarl 0x00093164,lp
ram:000920f6  jarl 0x00008a92,lp
ram:000920fa  movea 0x211c,r29,r6
ram:000920fe  mov 0x9260e,r7
ram:00092104  mov r10,r8
ram:00092106  jarl 0x000384da,lp
ram:0009210a  jarl 0x00008a92,lp
ram:0009210e  movea 0x2130,r29,r6
ram:00092112  mov 0x92646,r7
ram:00092118  mov r10,r8
ram:0009211a  jarl 0x000384da,lp
ram:0009211e  movea 0xcc,r0,r6
ram:00092122  mov 0x0,r7
ram:00092124  mov 0x0,r8
ram:00092126  jarl 0x00039c00,lp
ram:0009212a  movea 0x84,r0,r6
ram:0009212e  movea 0x1,sp,r7
ram:00092132  mov 0x1,r8
ram:00092134  jarl 0x000694b0,lp
ram:00092138  cmp r0,r10
ram:0009213a  be 0x0009214e
ram:0009213c  ld.bu 0x1[sp],r15
ram:00092140  addi -0x5a,r15,r0
ram:00092144  be 0x0009216e
ram:00092146  mov 0x1,r14
ram:00092148  st.b r14,0x2144[r29]
ram:0009214c  br 0x0009216e
ram:0009214e  LAB_ram_0009214e: mov 0x1,r13
ram:00092150  st.b r13,0x2144[r29]
ram:00092154  ld.w 0x5c[r29],r6
ram:00092158  jarl 0x0002e140,lp
ram:0009215c  mov r10,r6
ram:0009215e  mov 0x1,r7
ram:00092160  jarl 0x0002e1d4,lp
ram:00092164  mov 0xd5d18,r6
ram:0009216a  jarl 0x0002e230,lp
ram:0009216e  LAB_ram_0009216e: ld.w 0x8[sp],lp
ram:00092172  ld.w 0x4[sp],r29
ram:00092176  add 0xc,sp
ram:00092178  jmp [lp]
*/
