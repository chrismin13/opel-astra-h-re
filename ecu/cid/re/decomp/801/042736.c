// DisplayCtrl_OnMessage @ ram:00042736  (1088 bytes)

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
            goto LAB_ram_00042aa8;
          }
          g_dctrl_state = '\x01';
        }
        else if (param_1 != 0xa8) goto LAB_ram_00042aa8;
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
      goto LAB_ram_00042aa8;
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
      goto LAB_ram_00042aa8;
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
      goto LAB_ram_00042aa8;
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
      goto LAB_ram_00042aa8;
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
      goto LAB_ram_00042aa8;
    }
    if (param_1 == 0xcb) {
      DisplayCtrl_OnInput(0);
      goto LAB_ram_00042aa8;
    }
    if (param_1 == 0xed) {
      uVar2 = DisplayCtrl_Instance();
      CFlag_Set(uVar2);
      goto LAB_ram_00042aa8;
    }
    if (param_1 != 0xf0) goto LAB_ram_00042aa8;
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
LAB_ram_00042aa8:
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
ram:00042736  add -0xc,sp
ram:00042738  st.w lp,0x8[sp]
ram:0004273c  st.w r28,0x4[sp]
ram:00042740  st.w r29,0x0[sp]
ram:00042744  mov r6,r28
ram:00042746  mov r7,r29
ram:00042748  mov r28,r10
ram:0004274a  movea 0xae,r0,r18
ram:0004274e  cmp r18,r10
ram:00042750  bnc 0x000427a8
ram:00042752  movea 0xa9,r0,r18
ram:00042756  cmp r18,r10
ram:00042758  bnc 0x0004277a
ram:0004275a  movea 0x9e,r0,r18
ram:0004275e  cmp r18,r10
ram:00042760  bne 0x00042766
ram:00042762  jr 0x000429fe
ram:00042766  LAB_ram_00042766: movea 0xa7,r0,r18
ram:0004276a  cmp r18,r10
ram:0004276c  be 0x00042812
ram:0004276e  movea 0xa8,r0,r18
ram:00042772  cmp r18,r10
ram:00042774  be 0x00042836
ram:00042776  jr 0x00042aa8
ram:0004277a  LAB_ram_0004277a: movea 0xaa,r0,r18
ram:0004277e  cmp r18,r10
ram:00042780  bnc 0x00042786
ram:00042782  jr 0x000428d6
ram:00042786  LAB_ram_00042786: bne 0x0004278c
ram:00042788  jr 0x00042934
ram:0004278c  LAB_ram_0004278c: movea 0xab,r0,r18
ram:00042790  cmp r18,r10
ram:00042792  bne 0x00042798
ram:00042794  jr 0x0004296a
ram:00042798  LAB_ram_00042798: movea 0xad,r0,r18
ram:0004279c  cmp r18,r10
ram:0004279e  bne 0x000427a4
ram:000427a0  jr 0x000429b0
ram:000427a4  LAB_ram_000427a4: jr 0x00042aa8
ram:000427a8  LAB_ram_000427a8: movea 0xb5,r0,r18
ram:000427ac  cmp r18,r10
ram:000427ae  bnc 0x000427de
ram:000427b0  movea 0xaf,r0,r18
ram:000427b4  cmp r18,r10
ram:000427b6  bnc 0x000427bc
ram:000427b8  jr 0x00042994
ram:000427bc  LAB_ram_000427bc: bne 0x000427c2
ram:000427be  jr 0x000429cc
ram:000427c2  LAB_ram_000427c2: movea 0xb0,r0,r18
ram:000427c6  cmp r18,r10
ram:000427c8  bne 0x000427ce
ram:000427ca  jr 0x000429e0
ram:000427ce  LAB_ram_000427ce: movea 0xb3,r0,r18
ram:000427d2  cmp r18,r10
ram:000427d4  bne 0x000427da
ram:000427d6  jr 0x00042a5c
ram:000427da  LAB_ram_000427da: jr 0x00042aa8
ram:000427de  LAB_ram_000427de: movea 0xb5,r0,r18
ram:000427e2  cmp r18,r10
ram:000427e4  bne 0x000427ea
ram:000427e6  jr 0x00042a6c
ram:000427ea  LAB_ram_000427ea: movea 0xcb,r0,r18
ram:000427ee  cmp r18,r10
ram:000427f0  bne 0x000427f6
ram:000427f2  jr 0x00042a54
ram:000427f6  LAB_ram_000427f6: movea 0xed,r0,r18
ram:000427fa  cmp r18,r10
ram:000427fc  bne 0x00042802
ram:000427fe  jr 0x00042986
ram:00042802  LAB_ram_00042802: movea 0xf0,r0,r18
ram:00042806  cmp r18,r10
ram:00042808  bne 0x0004280e
ram:0004280a  jr 0x00042934
ram:0004280e  LAB_ram_0004280e: jr 0x00042aa8
ram:00042812  LAB_ram_00042812: movhi 0x108,r0,r17
ram:00042816  ld.bu 0x2bc[r17],r17
ram:0004281a  cmp r0,r17
ram:0004281c  bne 0x0004282c
ram:0004281e  mov 0x1,r19
ram:00042820  movhi 0x108,r0,r1
ram:00042824  st.b r19,0x2bc[r1]
ram:00042828  jr 0x00042aa8
ram:0004282c  LAB_ram_0004282c: mov 0x1,r19
ram:0004282e  movhi 0x108,r0,r1
ram:00042832  st.b r19,0x2bc[r1]
ram:00042836  LAB_ram_00042836: movhi 0x108,r0,r16
ram:0004283a  ld.bu 0x2bc[r16],r16
ram:0004283e  cmp 0x1,r16
ram:00042840  bne 0x000428c8
ram:00042842  jarl 0x00041fbc,lp
ram:00042846  mov r10,r6
ram:00042848  jarl 0x00043e9c,lp
ram:0004284c  jarl 0x00041fbc,lp
ram:00042850  mov 0x1,r11
ram:00042852  st.b r11,0x1c4[r10]
ram:00042856  jarl 0x00041fbc,lp
ram:0004285a  movea 0x1bc,r10,r6
ram:0004285e  jarl 0x000466cc,lp
ram:00042862  mov 0x1,r15
ram:00042864  movhi 0x108,r0,r1
ram:00042868  st.b r15,0x29d[r1]
ram:0004286c  jarl 0x00041fbc,lp
ram:00042870  mov r10,r6
ram:00042872  jarl 0x00046076,lp
ram:00042876  cmp r0,r10
ram:00042878  be 0x0004287e
ram:0004287a  jr 0x00042aa8
ram:0004287e  LAB_ram_0004287e: jarl 0x00041fbc,lp
ram:00042882  ld.bu 0x22c[r10],r10
ram:00042886  cmp r0,r10
ram:00042888  be 0x0004288e
ram:0004288a  jr 0x00042aa8
ram:0004288e  LAB_ram_0004288e: movhi 0x10d,r0,r1
ram:00042892  set1 0x7,0x49a8[r1]
ram:00042896  mov 0x0,r6
ram:00042898  jarl 0x0001214c,lp
ram:0004289c  jarl 0x00041fbc,lp
ram:000428a0  movea 0xc,r10,r6
ram:000428a4  jarl 0x000455e0,lp
ram:000428a8  jarl 0x000a3f34,lp
ram:000428ac  mov 0x1,r19
ram:000428ae  movhi 0x108,r0,r1
ram:000428b2  st.b r19,0x2bd[r1]
ram:000428b6  movea 0xb5,r0,r6
ram:000428ba  movea 0xc8,r0,r7
ram:000428be  mov 0xc,r8
ram:000428c0  jarl 0x0003a03c,lp
ram:000428c4  jr 0x00042aa8
ram:000428c8  LAB_ram_000428c8: mov 0x2,r19
ram:000428ca  movhi 0x108,r0,r1
ram:000428ce  st.b r19,0x2bc[r1]
ram:000428d2  jr 0x00042aa8
ram:000428d6  LAB_ram_000428d6: jarl 0x00041fbc,lp
ram:000428da  ld.w 0x4[r10],r6
ram:000428de  mov 0x8,r7
ram:000428e0  jarl 0x0002e1d4,lp
ram:000428e4  mov 0xc6828,r6
ram:000428ea  jarl 0x0002e230,lp
ram:000428ee  jarl 0x00041fbc,lp
ram:000428f2  mov r10,r6
ram:000428f4  jarl 0x00042fd6,lp
ram:000428f8  jarl 0x00041fbc,lp
ram:000428fc  mov r10,r6
ram:000428fe  jarl 0x00043e9c,lp
ram:00042902  movhi 0x10d,r0,r1
ram:00042906  clr1 0x7,0x49a8[r1]
ram:0004290a  mov 0x0,r6
ram:0004290c  jarl 0x0001214c,lp
ram:00042910  jarl 0x00041fbc,lp
ram:00042914  movea 0xc,r10,r6
ram:00042918  jarl 0x000455e0,lp
ram:0004291c  jarl 0x00041fbc,lp
ram:00042920  st.b r0,0x1c4[r10]
ram:00042924  jarl 0x00041fbc,lp
ram:00042928  movea 0x1bc,r10,r6
ram:0004292c  jarl 0x000466e8,lp
ram:00042930  jr 0x00042aa8
ram:00042934  LAB_ram_00042934: jarl 0x00041fbc,lp
ram:00042938  mov r10,r6
ram:0004293a  jarl 0x0004606c,lp
ram:0004293e  jarl 0x00041fbc,lp
ram:00042942  ld.bu 0x1c4[r10],r10
ram:00042946  cmp r0,r10
ram:00042948  bne 0x0004294e
ram:0004294a  jr 0x00042aa8
ram:0004294e  LAB_ram_0004294e: jarl 0x00041fbc,lp
ram:00042952  mov r10,r6
ram:00042954  jarl 0x00046076,lp
ram:00042958  cmp r0,r10
ram:0004295a  be 0x00042960
ram:0004295c  jr 0x00042aa8
ram:00042960  LAB_ram_00042960: mov 0x1,r6
ram:00042962  jarl 0x00042382,lp
ram:00042966  jr 0x00042aa8
ram:0004296a  LAB_ram_0004296a: jarl 0x00041fbc,lp
ram:0004296e  mov r10,r6
ram:00042970  jarl 0x00046076,lp
ram:00042974  cmp r0,r10
ram:00042976  be 0x0004297c
ram:00042978  jr 0x00042aa8
ram:0004297c  LAB_ram_0004297c: mov 0x0,r6
ram:0004297e  jarl 0x00042382,lp
ram:00042982  jr 0x00042aa8
ram:00042986  LAB_ram_00042986: jarl 0x00041fbc,lp
ram:0004298a  mov r10,r6
ram:0004298c  jarl 0x0004603e,lp
ram:00042990  jr 0x00042aa8
ram:00042994  LAB_ram_00042994: jarl 0x00041fbc,lp
ram:00042998  mov r10,r6
ram:0004299a  jarl 0x0004603e,lp
ram:0004299e  jarl 0x00041fbc,lp
ram:000429a2  mov r10,r6
ram:000429a4  ld.bu 0xc[r29],r14
ram:000429a8  mov r14,r7
ram:000429aa  jarl 0x00046082,lp
ram:000429ae  br 0x00042aa8
ram:000429b0  LAB_ram_000429b0: jarl 0x00041fbc,lp
ram:000429b4  mov r10,r6
ram:000429b6  jarl 0x0004603e,lp
ram:000429ba  jarl 0x00041fbc,lp
ram:000429be  mov r10,r6
ram:000429c0  ld.bu 0xc[r29],r13
ram:000429c4  mov r13,r7
ram:000429c6  jarl 0x000460d2,lp
ram:000429ca  br 0x00042aa8
ram:000429cc  LAB_ram_000429cc: ld.bu 0x0[r29],r12
ram:000429d0  movhi 0x108,r0,r1
ram:000429d4  st.w r12,0x298[r1]
ram:000429d8  mov 0x0,r6
ram:000429da  jarl 0x00042382,lp
ram:000429de  br 0x00042aa8
ram:000429e0  LAB_ram_000429e0: ld.bu 0x0[r29],r11
ram:000429e4  cmp r0,r11
ram:000429e6  be 0x000429f4
ram:000429e8  jarl 0x00041fbc,lp
ram:000429ec  mov 0x1,r11
ram:000429ee  st.b r11,0x1c5[r10]
ram:000429f2  br 0x00042aa8
ram:000429f4  LAB_ram_000429f4: jarl 0x00041fbc,lp
ram:000429f8  st.b r0,0x1c5[r10]
ram:000429fc  br 0x00042aa8
ram:000429fe  LAB_ram_000429fe: ld.bu 0x0[r29],r29
ram:00042a02  andi 0x1,r29,r10
ram:00042a06  cmp r0,r10
ram:00042a08  be 0x00042a36
ram:00042a0a  jarl 0x00041fbc,lp
ram:00042a0e  mov r10,r6
ram:00042a10  jarl 0x00046076,lp
ram:00042a14  cmp r0,r10
ram:00042a16  bne 0x00042a36
ram:00042a18  jarl 0x00041fbc,lp
ram:00042a1c  ld.w 0x4[r10],r6
ram:00042a20  mov 0x8,r7
ram:00042a22  jarl 0x0002e1d4,lp
ram:00042a26  mov 0xc67d0,r6
ram:00042a2c  jarl 0x0002e230,lp
ram:00042a30  mov 0x0,r6
ram:00042a32  jarl 0x00042382,lp
ram:00042a36  LAB_ram_00042a36: andi 0x10,r29,r17
ram:00042a3a  cmp r0,r17
ram:00042a3c  be 0x00042aa8
ram:00042a3e  jarl 0x00041fbc,lp
ram:00042a42  mov r10,r6
ram:00042a44  jarl 0x00046076,lp
ram:00042a48  cmp r0,r10
ram:00042a4a  bne 0x00042aa8
ram:00042a4c  mov 0x0,r6
ram:00042a4e  jarl 0x00042382,lp
ram:00042a52  br 0x00042aa8
ram:00042a54  LAB_ram_00042a54: mov 0x0,r6
ram:00042a56  jarl 0x00042382,lp
ram:00042a5a  br 0x00042aa8
ram:00042a5c  LAB_ram_00042a5c: movea 0xb3,r0,r6
ram:00042a60  movea 0x14d,r0,r7
ram:00042a64  mov 0xc,r8
ram:00042a66  jarl 0x0003a03c,lp
ram:00042a6a  br 0x00042aa8
ram:00042a6c  LAB_ram_00042a6c: movhi 0x108,r0,r16
ram:00042a70  ld.bu 0x2bd[r16],r16
ram:00042a74  cmp r0,r16
ram:00042a76  be 0x00042a8a
ram:00042a78  mov 0x0,r19
ram:00042a7a  movhi 0x108,r0,r1
ram:00042a7e  st.b r19,0x2bd[r1]
ram:00042a82  mov 0x1,r6
ram:00042a84  jarl 0x00042382,lp
ram:00042a88  br 0x00042aa0
ram:00042a8a  LAB_ram_00042a8a: jarl 0x00041fbc,lp
ram:00042a8e  movea 0xc,r10,r6
ram:00042a92  movhi 0x109,r0,r15
ram:00042a96  ld.hu -0x6e64[r15],r15
ram:00042a9a  mov r15,r7
ram:00042a9c  jarl 0x000454e6,lp
ram:00042aa0  LAB_ram_00042aa0: jarl 0x00041fbc,lp
ram:00042aa4  st.b r0,0x22c[r10]
ram:00042aa8  LAB_ram_00042aa8: jarl 0x00041fbc,lp
ram:00042aac  ld.bu 0x1c4[r10],r10
ram:00042ab0  cmp r0,r10
ram:00042ab2  be 0x00042b66
ram:00042ab4  jarl 0x00041fbc,lp
ram:00042ab8  mov r10,r6
ram:00042aba  jarl 0x00046076,lp
ram:00042abe  cmp r0,r10
ram:00042ac0  bne 0x00042b66
ram:00042ac2  mov r28,r10
ram:00042ac4  movea 0xb3,r0,r18
ram:00042ac8  cmp r18,r10
ram:00042aca  be 0x00042ad6
ram:00042acc  movea 0xb4,r0,r18
ram:00042ad0  cmp r18,r10
ram:00042ad2  be 0x00042b62
ram:00042ad4  br 0x00042b66
ram:00042ad6  LAB_ram_00042ad6: jarl 0x00041fbc,lp
ram:00042ada  ld.bu 0x1c7[r10],r10
ram:00042ade  cmp r0,r10
ram:00042ae0  be 0x00042ae8
ram:00042ae2  mov 0x0,r6
ram:00042ae4  jarl 0x00042382,lp
ram:00042ae8  LAB_ram_00042ae8: jarl 0x00041fbc,lp
ram:00042aec  mov r10,r6
ram:00042aee  jarl 0x00043e08,lp
ram:00042af2  jarl 0x00041fbc,lp
ram:00042af6  mov r10,r6
ram:00042af8  jarl 0x00042f0c,lp
ram:00042afc  mov 0x108029c,r10
ram:00042b02  ld.bu 0x0[r10],r14
ram:00042b06  add 0x1,r14
ram:00042b08  st.b r14,0x0[r10]
ram:00042b0c  movhi 0x108,r0,r13
ram:00042b10  ld.bu 0x29c[r13],r13
ram:00042b14  cmp 0xf,r13
ram:00042b16  bc 0x00042b66
ram:00042b18  jarl 0x00041fbc,lp
ram:00042b1c  ld.w 0x4[r10],r6
ram:00042b20  mov 0x8,r7
ram:00042b22  jarl 0x0002e1d4,lp
ram:00042b26  movhi 0x109,r0,r12
ram:00042b2a  ld.bu -0x6e5f[r12],r12
ram:00042b2e  mov r12,r7
ram:00042b30  movhi 0x109,r0,r11
ram:00042b34  ld.bu -0x6e61[r11],r11
ram:00042b38  mov r11,r8
ram:00042b3a  movhi 0x109,r0,r10
ram:00042b3e  ld.bu -0x6e60[r10],r10
ram:00042b42  mov r10,r9
ram:00042b44  mov 0xc67f4,r6
ram:00042b4a  jarl 0x0002e230,lp
ram:00042b4e  jarl 0x00041fbc,lp
ram:00042b52  mov r10,r6
ram:00042b54  jarl 0x00044084,lp
ram:00042b58  movhi 0x108,r0,r1
ram:00042b5c  st.b r0,0x29c[r1]
ram:00042b60  br 0x00042b66
ram:00042b62  LAB_ram_00042b62: jarl 0x000420e4,lp
ram:00042b66  LAB_ram_00042b66: ld.w 0x8[sp],lp
ram:00042b6a  ld.w 0x0[sp],r29
ram:00042b6e  ld.w 0x4[sp],r28
ram:00042b72  add 0xc,sp
ram:00042b74  jmp [lp]
*/
