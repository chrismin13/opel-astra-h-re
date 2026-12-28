// DisplayCtrl_OnMessage @ ram:0004264a  (1088 bytes)

/* Task 12 message handler: start/stop A7-A9, settings 9E, light AB, tests AD/AE, forced day/night
   AF, cycle B3 */

void DisplayCtrl_OnMessage(uint param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 < 0xae) {
    if (param_1 < 0xa9) {
      if (param_1 == 0x9e) {
        bVar1 = *param_2;
        if ((bVar1 & 1) != 0) {
          uVar2 = DisplayCtrl_Instance();
          iVar3 = CFlag_Get(uVar2);
          if (iVar3 == 0) {
            iVar3 = DisplayCtrl_Instance();
            log_begin_module(*(undefined4 *)(iVar3 + 4),8);
            log_printf("GID user contrast offset changed");
            DisplayCtrl_OnInput(0);
          }
        }
        if ((bVar1 & 0x10) != 0) {
          uVar2 = DisplayCtrl_Instance();
          iVar3 = CFlag_Get(uVar2);
          if (iVar3 == 0) {
            DisplayCtrl_OnInput(0);
          }
        }
      }
      else {
        if (param_1 == 0xa7) {
          if (g_dctrl_state == '\0') {
            g_dctrl_state = '\x01';
            goto LAB_ram_000429bc;
          }
          g_dctrl_state = '\x01';
        }
        else if (param_1 != 0xa8) goto LAB_ram_000429bc;
        if (g_dctrl_state == '\x01') {
          uVar2 = DisplayCtrl_Instance();
          DisplayCtrl_ResetSensors(uVar2);
          iVar3 = DisplayCtrl_Instance();
          *(undefined1 *)(iVar3 + 0x1c4) = 1;
          iVar3 = DisplayCtrl_Instance();
          CidBrightness_On(iVar3 + 0x1bc);
          g_light_no_ramp = 1;
          uVar2 = DisplayCtrl_Instance();
          iVar3 = CFlag_Get(uVar2);
          if ((iVar3 == 0) && (iVar3 = DisplayCtrl_Instance(), *(char *)(iVar3 + 0x22c) == '\0')) {
            g_output_bits = g_output_bits | 0x80;
            il_send(0);
            iVar3 = DisplayCtrl_Instance();
            CidDimming_Off(iVar3 + 0xc);
            panel_supply_off();
            DAT_ram_010802bd = '\x01';
            alarm_set(0xb5,200,0xc);
          }
        }
        else {
          g_dctrl_state = '\x02';
        }
      }
      goto LAB_ram_000429bc;
    }
    if (param_1 < 0xaa) {
      iVar3 = DisplayCtrl_Instance();
      log_begin_module(*(undefined4 *)(iVar3 + 4),8);
      log_printf("Stopping execution of Display Control - resetting entire DCTRL module");
      uVar2 = DisplayCtrl_Instance();
      DisplayCtrl_Init(uVar2);
      uVar2 = DisplayCtrl_Instance();
      DisplayCtrl_ResetSensors(uVar2);
      g_output_bits = g_output_bits & 0x7f;
      il_send(0);
      iVar3 = DisplayCtrl_Instance();
      CidDimming_Off(iVar3 + 0xc);
      iVar3 = DisplayCtrl_Instance();
      *(undefined1 *)(iVar3 + 0x1c4) = 0;
      iVar3 = DisplayCtrl_Instance();
      CidBrightness_Off(iVar3 + 0x1bc);
      goto LAB_ram_000429bc;
    }
    if (param_1 != 0xaa) {
      if (param_1 == 0xab) {
        uVar2 = DisplayCtrl_Instance();
        iVar3 = CFlag_Get(uVar2);
        if (iVar3 == 0) {
          DisplayCtrl_OnInput(0);
        }
      }
      else if (param_1 == 0xad) {
        uVar2 = DisplayCtrl_Instance();
        CFlag_Set(uVar2);
        uVar2 = DisplayCtrl_Instance();
        DisplayCtrl_TestBrightness(uVar2,param_2[0xc]);
      }
      goto LAB_ram_000429bc;
    }
  }
  else {
    if (param_1 < 0xb5) {
      if (param_1 < 0xaf) {
        uVar2 = DisplayCtrl_Instance();
        CFlag_Set(uVar2);
        uVar2 = DisplayCtrl_Instance();
        DisplayCtrl_TestLight(uVar2,param_2[0xc]);
      }
      else if (param_1 == 0xaf) {
        g_force_daynight = (uint)*param_2;
        DisplayCtrl_OnInput(0);
      }
      else if (param_1 == 0xb0) {
        if (*param_2 == 0) {
          iVar3 = DisplayCtrl_Instance();
          *(undefined1 *)(iVar3 + 0x1c5) = 0;
        }
        else {
          iVar3 = DisplayCtrl_Instance();
          *(undefined1 *)(iVar3 + 0x1c5) = 1;
        }
      }
      else if (param_1 == 0xb3) {
        alarm_set(0xb3,0x14d,0xc);
      }
      goto LAB_ram_000429bc;
    }
    if (param_1 == 0xb5) {
      if (DAT_ram_010802bd == '\0') {
        iVar3 = DisplayCtrl_Instance();
        CidDimming_SetOutput(iVar3 + 0xc,g_light_target);
      }
      else {
        DAT_ram_010802bd = '\0';
        DisplayCtrl_OnInput(1);
      }
      iVar3 = DisplayCtrl_Instance();
      *(undefined1 *)(iVar3 + 0x22c) = 0;
      goto LAB_ram_000429bc;
    }
    if (param_1 == 0xcb) {
      DisplayCtrl_OnInput(0);
      goto LAB_ram_000429bc;
    }
    if (param_1 == 0xed) {
      uVar2 = DisplayCtrl_Instance();
      CFlag_Set(uVar2);
      goto LAB_ram_000429bc;
    }
    if (param_1 != 0xf0) goto LAB_ram_000429bc;
  }
  uVar2 = DisplayCtrl_Instance();
  CFlag_Clear(uVar2);
  iVar3 = DisplayCtrl_Instance();
  if (*(char *)(iVar3 + 0x1c4) != '\0') {
    uVar2 = DisplayCtrl_Instance();
    iVar3 = CFlag_Get(uVar2);
    if (iVar3 == 0) {
      DisplayCtrl_OnInput(1);
    }
  }
LAB_ram_000429bc:
  iVar3 = DisplayCtrl_Instance();
  if (*(char *)(iVar3 + 0x1c4) != '\0') {
    uVar2 = DisplayCtrl_Instance();
    iVar3 = CFlag_Get(uVar2);
    if (iVar3 == 0) {
      if (param_1 == 0xb3) {
        iVar3 = DisplayCtrl_Instance();
        if (*(char *)(iVar3 + 0x1c7) != '\0') {
          DisplayCtrl_OnInput(0);
        }
        uVar2 = DisplayCtrl_Instance();
        DisplayCtrl_ReadBattery(uVar2);
        uVar2 = DisplayCtrl_Instance();
        DisplayCtrl_PollSensors(uVar2);
        g_dctrl_slow_div = g_dctrl_slow_div + 1;
        if (0xe < g_dctrl_slow_div) {
          iVar3 = DisplayCtrl_Instance();
          log_begin_module(*(undefined4 *)(iVar3 + 4),8);
          log_printf("Dimming:Incoming;%d;NominalOut;%d;CurrentOut;%d;",g_light_input,
                     g_light_nominal,g_light_current);
          uVar2 = DisplayCtrl_Instance();
          DisplayCtrl_LogTemps(uVar2);
          g_dctrl_slow_div = 0;
        }
      }
      else if (param_1 == 0xb4) {
        DisplayCtrl_UpdateLight();
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004264a  add -0xc,sp
ram:0004264c  st.w lp,0x8[sp]
ram:00042650  st.w r28,0x4[sp]
ram:00042654  st.w r29,0x0[sp]
ram:00042658  mov r6,r28
ram:0004265a  mov r7,r29
ram:0004265c  mov r28,r10
ram:0004265e  movea 0xae,r0,r18
ram:00042662  cmp r18,r10
ram:00042664  bnc 0x000426bc
ram:00042666  movea 0xa9,r0,r18
ram:0004266a  cmp r18,r10
ram:0004266c  bnc 0x0004268e
ram:0004266e  movea 0x9e,r0,r18
ram:00042672  cmp r18,r10
ram:00042674  bne 0x0004267a
ram:00042676  jr 0x00042912
ram:0004267a  LAB_ram_0004267a: movea 0xa7,r0,r18
ram:0004267e  cmp r18,r10
ram:00042680  be 0x00042726
ram:00042682  movea 0xa8,r0,r18
ram:00042686  cmp r18,r10
ram:00042688  be 0x0004274a
ram:0004268a  jr 0x000429bc
ram:0004268e  LAB_ram_0004268e: movea 0xaa,r0,r18
ram:00042692  cmp r18,r10
ram:00042694  bnc 0x0004269a
ram:00042696  jr 0x000427ea
ram:0004269a  LAB_ram_0004269a: bne 0x000426a0
ram:0004269c  jr 0x00042848
ram:000426a0  LAB_ram_000426a0: movea 0xab,r0,r18
ram:000426a4  cmp r18,r10
ram:000426a6  bne 0x000426ac
ram:000426a8  jr 0x0004287e
ram:000426ac  LAB_ram_000426ac: movea 0xad,r0,r18
ram:000426b0  cmp r18,r10
ram:000426b2  bne 0x000426b8
ram:000426b4  jr 0x000428c4
ram:000426b8  LAB_ram_000426b8: jr 0x000429bc
ram:000426bc  LAB_ram_000426bc: movea 0xb5,r0,r18
ram:000426c0  cmp r18,r10
ram:000426c2  bnc 0x000426f2
ram:000426c4  movea 0xaf,r0,r18
ram:000426c8  cmp r18,r10
ram:000426ca  bnc 0x000426d0
ram:000426cc  jr 0x000428a8
ram:000426d0  LAB_ram_000426d0: bne 0x000426d6
ram:000426d2  jr 0x000428e0
ram:000426d6  LAB_ram_000426d6: movea 0xb0,r0,r18
ram:000426da  cmp r18,r10
ram:000426dc  bne 0x000426e2
ram:000426de  jr 0x000428f4
ram:000426e2  LAB_ram_000426e2: movea 0xb3,r0,r18
ram:000426e6  cmp r18,r10
ram:000426e8  bne 0x000426ee
ram:000426ea  jr 0x00042970
ram:000426ee  LAB_ram_000426ee: jr 0x000429bc
ram:000426f2  LAB_ram_000426f2: movea 0xb5,r0,r18
ram:000426f6  cmp r18,r10
ram:000426f8  bne 0x000426fe
ram:000426fa  jr 0x00042980
ram:000426fe  LAB_ram_000426fe: movea 0xcb,r0,r18
ram:00042702  cmp r18,r10
ram:00042704  bne 0x0004270a
ram:00042706  jr 0x00042968
ram:0004270a  LAB_ram_0004270a: movea 0xed,r0,r18
ram:0004270e  cmp r18,r10
ram:00042710  bne 0x00042716
ram:00042712  jr 0x0004289a
ram:00042716  LAB_ram_00042716: movea 0xf0,r0,r18
ram:0004271a  cmp r18,r10
ram:0004271c  bne 0x00042722
ram:0004271e  jr 0x00042848
ram:00042722  LAB_ram_00042722: jr 0x000429bc
ram:00042726  LAB_ram_00042726: movhi 0x108,r0,r17
ram:0004272a  ld.bu 0x2bc[r17],r17
ram:0004272e  cmp r0,r17
ram:00042730  bne 0x00042740
ram:00042732  mov 0x1,r19
ram:00042734  movhi 0x108,r0,r1
ram:00042738  st.b r19,0x2bc[r1]
ram:0004273c  jr 0x000429bc
ram:00042740  LAB_ram_00042740: mov 0x1,r19
ram:00042742  movhi 0x108,r0,r1
ram:00042746  st.b r19,0x2bc[r1]
ram:0004274a  LAB_ram_0004274a: movhi 0x108,r0,r16
ram:0004274e  ld.bu 0x2bc[r16],r16
ram:00042752  cmp 0x1,r16
ram:00042754  bne 0x000427dc
ram:00042756  jarl 0x00041ee2,lp
ram:0004275a  mov r10,r6
ram:0004275c  jarl 0x00043db0,lp
ram:00042760  jarl 0x00041ee2,lp
ram:00042764  mov 0x1,r11
ram:00042766  st.b r11,0x1c4[r10]
ram:0004276a  jarl 0x00041ee2,lp
ram:0004276e  movea 0x1bc,r10,r6
ram:00042772  jarl 0x000465c2,lp
ram:00042776  mov 0x1,r15
ram:00042778  movhi 0x108,r0,r1
ram:0004277c  st.b r15,0x29d[r1]
ram:00042780  jarl 0x00041ee2,lp
ram:00042784  mov r10,r6
ram:00042786  jarl 0x00045f8a,lp
ram:0004278a  cmp r0,r10
ram:0004278c  be 0x00042792
ram:0004278e  jr 0x000429bc
ram:00042792  LAB_ram_00042792: jarl 0x00041ee2,lp
ram:00042796  ld.bu 0x22c[r10],r10
ram:0004279a  cmp r0,r10
ram:0004279c  be 0x000427a2
ram:0004279e  jr 0x000429bc
ram:000427a2  LAB_ram_000427a2: movhi 0x10d,r0,r1
ram:000427a6  set1 0x7,0x4080[r1]
ram:000427aa  mov 0x0,r6
ram:000427ac  jarl 0x0001214c,lp
ram:000427b0  jarl 0x00041ee2,lp
ram:000427b4  movea 0xc,r10,r6
ram:000427b8  jarl 0x000454f4,lp
ram:000427bc  jarl 0x000a3082,lp
ram:000427c0  mov 0x1,r19
ram:000427c2  movhi 0x108,r0,r1
ram:000427c6  st.b r19,0x2bd[r1]
ram:000427ca  movea 0xb5,r0,r6
ram:000427ce  movea 0xc8,r0,r7
ram:000427d2  mov 0xc,r8
ram:000427d4  jarl 0x0003a01e,lp
ram:000427d8  jr 0x000429bc
ram:000427dc  LAB_ram_000427dc: mov 0x2,r19
ram:000427de  movhi 0x108,r0,r1
ram:000427e2  st.b r19,0x2bc[r1]
ram:000427e6  jr 0x000429bc
ram:000427ea  LAB_ram_000427ea: jarl 0x00041ee2,lp
ram:000427ee  ld.w 0x4[r10],r6
ram:000427f2  mov 0x8,r7
ram:000427f4  jarl 0x0002e1c2,lp
ram:000427f8  mov 0xc5924,r6
ram:000427fe  jarl 0x0002e21e,lp
ram:00042802  jarl 0x00041ee2,lp
ram:00042806  mov r10,r6
ram:00042808  jarl 0x00042eea,lp
ram:0004280c  jarl 0x00041ee2,lp
ram:00042810  mov r10,r6
ram:00042812  jarl 0x00043db0,lp
ram:00042816  movhi 0x10d,r0,r1
ram:0004281a  clr1 0x7,0x4080[r1]
ram:0004281e  mov 0x0,r6
ram:00042820  jarl 0x0001214c,lp
ram:00042824  jarl 0x00041ee2,lp
ram:00042828  movea 0xc,r10,r6
ram:0004282c  jarl 0x000454f4,lp
ram:00042830  jarl 0x00041ee2,lp
ram:00042834  st.b r0,0x1c4[r10]
ram:00042838  jarl 0x00041ee2,lp
ram:0004283c  movea 0x1bc,r10,r6
ram:00042840  jarl 0x000465de,lp
ram:00042844  jr 0x000429bc
ram:00042848  LAB_ram_00042848: jarl 0x00041ee2,lp
ram:0004284c  mov r10,r6
ram:0004284e  jarl 0x00045f80,lp
ram:00042852  jarl 0x00041ee2,lp
ram:00042856  ld.bu 0x1c4[r10],r10
ram:0004285a  cmp r0,r10
ram:0004285c  bne 0x00042862
ram:0004285e  jr 0x000429bc
ram:00042862  LAB_ram_00042862: jarl 0x00041ee2,lp
ram:00042866  mov r10,r6
ram:00042868  jarl 0x00045f8a,lp
ram:0004286c  cmp r0,r10
ram:0004286e  be 0x00042874
ram:00042870  jr 0x000429bc
ram:00042874  LAB_ram_00042874: mov 0x1,r6
ram:00042876  jarl 0x000422a8,lp
ram:0004287a  jr 0x000429bc
ram:0004287e  LAB_ram_0004287e: jarl 0x00041ee2,lp
ram:00042882  mov r10,r6
ram:00042884  jarl 0x00045f8a,lp
ram:00042888  cmp r0,r10
ram:0004288a  be 0x00042890
ram:0004288c  jr 0x000429bc
ram:00042890  LAB_ram_00042890: mov 0x0,r6
ram:00042892  jarl 0x000422a8,lp
ram:00042896  jr 0x000429bc
ram:0004289a  LAB_ram_0004289a: jarl 0x00041ee2,lp
ram:0004289e  mov r10,r6
ram:000428a0  jarl 0x00045f52,lp
ram:000428a4  jr 0x000429bc
ram:000428a8  LAB_ram_000428a8: jarl 0x00041ee2,lp
ram:000428ac  mov r10,r6
ram:000428ae  jarl 0x00045f52,lp
ram:000428b2  jarl 0x00041ee2,lp
ram:000428b6  mov r10,r6
ram:000428b8  ld.bu 0xc[r29],r14
ram:000428bc  mov r14,r7
ram:000428be  jarl 0x00045f96,lp
ram:000428c2  br 0x000429bc
ram:000428c4  LAB_ram_000428c4: jarl 0x00041ee2,lp
ram:000428c8  mov r10,r6
ram:000428ca  jarl 0x00045f52,lp
ram:000428ce  jarl 0x00041ee2,lp
ram:000428d2  mov r10,r6
ram:000428d4  ld.bu 0xc[r29],r13
ram:000428d8  mov r13,r7
ram:000428da  jarl 0x00045fe6,lp
ram:000428de  br 0x000429bc
ram:000428e0  LAB_ram_000428e0: ld.bu 0x0[r29],r12
ram:000428e4  movhi 0x108,r0,r1
ram:000428e8  st.w r12,0x298[r1]
ram:000428ec  mov 0x0,r6
ram:000428ee  jarl 0x000422a8,lp
ram:000428f2  br 0x000429bc
ram:000428f4  LAB_ram_000428f4: ld.bu 0x0[r29],r11
ram:000428f8  cmp r0,r11
ram:000428fa  be 0x00042908
ram:000428fc  jarl 0x00041ee2,lp
ram:00042900  mov 0x1,r11
ram:00042902  st.b r11,0x1c5[r10]
ram:00042906  br 0x000429bc
ram:00042908  LAB_ram_00042908: jarl 0x00041ee2,lp
ram:0004290c  st.b r0,0x1c5[r10]
ram:00042910  br 0x000429bc
ram:00042912  LAB_ram_00042912: ld.bu 0x0[r29],r29
ram:00042916  andi 0x1,r29,r10
ram:0004291a  cmp r0,r10
ram:0004291c  be 0x0004294a
ram:0004291e  jarl 0x00041ee2,lp
ram:00042922  mov r10,r6
ram:00042924  jarl 0x00045f8a,lp
ram:00042928  cmp r0,r10
ram:0004292a  bne 0x0004294a
ram:0004292c  jarl 0x00041ee2,lp
ram:00042930  ld.w 0x4[r10],r6
ram:00042934  mov 0x8,r7
ram:00042936  jarl 0x0002e1c2,lp
ram:0004293a  mov 0xc58cc,r6
ram:00042940  jarl 0x0002e21e,lp
ram:00042944  mov 0x0,r6
ram:00042946  jarl 0x000422a8,lp
ram:0004294a  LAB_ram_0004294a: andi 0x10,r29,r17
ram:0004294e  cmp r0,r17
ram:00042950  be 0x000429bc
ram:00042952  jarl 0x00041ee2,lp
ram:00042956  mov r10,r6
ram:00042958  jarl 0x00045f8a,lp
ram:0004295c  cmp r0,r10
ram:0004295e  bne 0x000429bc
ram:00042960  mov 0x0,r6
ram:00042962  jarl 0x000422a8,lp
ram:00042966  br 0x000429bc
ram:00042968  LAB_ram_00042968: mov 0x0,r6
ram:0004296a  jarl 0x000422a8,lp
ram:0004296e  br 0x000429bc
ram:00042970  LAB_ram_00042970: movea 0xb3,r0,r6
ram:00042974  movea 0x14d,r0,r7
ram:00042978  mov 0xc,r8
ram:0004297a  jarl 0x0003a01e,lp
ram:0004297e  br 0x000429bc
ram:00042980  LAB_ram_00042980: movhi 0x108,r0,r16
ram:00042984  ld.bu 0x2bd[r16],r16
ram:00042988  cmp r0,r16
ram:0004298a  be 0x0004299e
ram:0004298c  mov 0x0,r19
ram:0004298e  movhi 0x108,r0,r1
ram:00042992  st.b r19,0x2bd[r1]
ram:00042996  mov 0x1,r6
ram:00042998  jarl 0x000422a8,lp
ram:0004299c  br 0x000429b4
ram:0004299e  LAB_ram_0004299e: jarl 0x00041ee2,lp
ram:000429a2  movea 0xc,r10,r6
ram:000429a6  movhi 0x109,r0,r15
ram:000429aa  ld.hu -0x6e64[r15],r15
ram:000429ae  mov r15,r7
ram:000429b0  jarl 0x000453fa,lp
ram:000429b4  LAB_ram_000429b4: jarl 0x00041ee2,lp
ram:000429b8  st.b r0,0x22c[r10]
ram:000429bc  LAB_ram_000429bc: jarl 0x00041ee2,lp
ram:000429c0  ld.bu 0x1c4[r10],r10
ram:000429c4  cmp r0,r10
ram:000429c6  be 0x00042a7a
ram:000429c8  jarl 0x00041ee2,lp
ram:000429cc  mov r10,r6
ram:000429ce  jarl 0x00045f8a,lp
ram:000429d2  cmp r0,r10
ram:000429d4  bne 0x00042a7a
ram:000429d6  mov r28,r10
ram:000429d8  movea 0xb3,r0,r18
ram:000429dc  cmp r18,r10
ram:000429de  be 0x000429ea
ram:000429e0  movea 0xb4,r0,r18
ram:000429e4  cmp r18,r10
ram:000429e6  be 0x00042a76
ram:000429e8  br 0x00042a7a
ram:000429ea  LAB_ram_000429ea: jarl 0x00041ee2,lp
ram:000429ee  ld.bu 0x1c7[r10],r10
ram:000429f2  cmp r0,r10
ram:000429f4  be 0x000429fc
ram:000429f6  mov 0x0,r6
ram:000429f8  jarl 0x000422a8,lp
ram:000429fc  LAB_ram_000429fc: jarl 0x00041ee2,lp
ram:00042a00  mov r10,r6
ram:00042a02  jarl 0x00043d1c,lp
ram:00042a06  jarl 0x00041ee2,lp
ram:00042a0a  mov r10,r6
ram:00042a0c  jarl 0x00042e20,lp
ram:00042a10  mov 0x108029c,r10
ram:00042a16  ld.bu 0x0[r10],r14
ram:00042a1a  add 0x1,r14
ram:00042a1c  st.b r14,0x0[r10]
ram:00042a20  movhi 0x108,r0,r13
ram:00042a24  ld.bu 0x29c[r13],r13
ram:00042a28  cmp 0xf,r13
ram:00042a2a  bc 0x00042a7a
ram:00042a2c  jarl 0x00041ee2,lp
ram:00042a30  ld.w 0x4[r10],r6
ram:00042a34  mov 0x8,r7
ram:00042a36  jarl 0x0002e1c2,lp
ram:00042a3a  movhi 0x109,r0,r12
ram:00042a3e  ld.bu -0x6e5f[r12],r12
ram:00042a42  mov r12,r7
ram:00042a44  movhi 0x109,r0,r11
ram:00042a48  ld.bu -0x6e61[r11],r11
ram:00042a4c  mov r11,r8
ram:00042a4e  movhi 0x109,r0,r10
ram:00042a52  ld.bu -0x6e60[r10],r10
ram:00042a56  mov r10,r9
ram:00042a58  mov 0xc58f0,r6
ram:00042a5e  jarl 0x0002e21e,lp
ram:00042a62  jarl 0x00041ee2,lp
ram:00042a66  mov r10,r6
ram:00042a68  jarl 0x00043f98,lp
ram:00042a6c  movhi 0x108,r0,r1
ram:00042a70  st.b r0,0x29c[r1]
ram:00042a74  br 0x00042a7a
ram:00042a76  LAB_ram_00042a76: jarl 0x0004200a,lp
ram:00042a7a  LAB_ram_00042a7a: ld.w 0x8[sp],lp
ram:00042a7e  ld.w 0x0[sp],r29
ram:00042a82  ld.w 0x4[sp],r28
ram:00042a86  add 0xc,sp
ram:00042a88  jmp [lp]
*/
