// pm_on_message @ ram:000a4cd0  (4420 bytes)

/* Task 16: power manager state machine and battery voltage watch */

void pm_on_message(uint param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char cStack_19;
  char cStack_18;
  undefined1 uStack_17;
  ushort uStack_16;
  undefined1 auStack_14 [2];
  ushort uStack_12;
  
  if (param_1 < 0x86) {
    if (param_1 == 0x19) {
      pm_ready = '\x01';
    }
    else if (param_1 == 0x82) {
      DAT_ram_010c27f8 = '\x01';
    }
    else if (param_1 == 0x83) {
      DAT_ram_010c27f8 = '\0';
    }
  }
  else if (param_1 < 0x8c) {
    if (0x87 < param_1) {
      if (param_1 == 0x8a) {
        sig_power_mode(&cStack_18,&pm_system_power_mode);
        log_printf_to(DAT_ram_010c27d8,4,"SysPowerMode changed = %d (status=%d)",
                      pm_system_power_mode,cStack_18);
        if (cStack_18 != '\0') {
          pm_system_power_mode = 0;
          DAT_ram_010d4b20 = DAT_ram_010d4b20 & 0xf9;
          log_printf_to(DAT_ram_010c27d8,4,"SysPowerMode written = %d (status=%d)",0,cStack_18);
        }
      }
      else if (param_1 == 0x8b) {
        uVar3 = (uint)(byte)param_2[1];
        if ((uVar3 < 0x11) && (uVar3 != 0)) {
          DAT_ram_0108294e = pm_hmi_sessions;
          if (*param_2 == '\0') {
            pm_hmi_sessions = pm_hmi_sessions & ~(ushort)(1 << (uVar3 - 1 & 0x1f));
            (&DAT_ram_010c282b)[uVar3] = 0;
          }
          else {
            pm_hmi_sessions = pm_hmi_sessions | (ushort)(1 << (uVar3 - 1 & 0x1f));
            (&DAT_ram_010c282b)[uVar3] = 1;
          }
        }
        if (DAT_ram_0108294e != pm_hmi_sessions) {
          DAT_ram_0108294e = pm_hmi_sessions;
          log_printf_to(DAT_ram_010c27d8,4,"HMI active changed. hmiActiveBitField = %x",
                        pm_hmi_sessions);
          if (((DAT_ram_0108294e == 0) || (pm_hmi_sessions == 0)) &&
             (iVar2 = cs_post_message(0x97,0,0), iVar2 == 0)) {
            log_begin_module(DAT_ram_010c27d8,1);
            log_printf(
                      "power_manager (PM_MessageHandler): CS_PostMessage(MSG_PM_HMI_ACTIVE_TOGGLED) failed\n"
                      );
          }
        }
      }
    }
  }
  else if (param_1 == 0x8c) {
    pm_main_done = '\x01';
    log_printf_to(DAT_ram_010c27d8,4,"FU Main completed");
  }
  else if (param_1 == 0x8e) {
    iVar2 = cs_post_message(0xd6,0,0);
    if (iVar2 == 0) {
      log_begin_module(DAT_ram_010c27d8,1);
      log_printf(
                "power_manager (PM_MessageHandler): CS_PostMessage(MSG_CD_RTC_PREPARE_SHUTDOWN) failed\n"
                );
    }
  }
  else if (param_1 == 0x8f) {
    pm_ready = '\x01';
    log_begin_module(DAT_ram_010c27d8,8);
    log_printf("PM : shutdown flag set after RTC timers and EEPROM flush done. \n");
    uVar4 = os_current_task();
    alarm_cancel(0x19,uVar4);
  }
  if (param_1 < 0x95) {
    if (param_1 < 0x91) {
      if (param_1 == 0x88) {
        pm_vn_on(*param_2,param_2[1]);
      }
      else if (param_1 == 0x89) {
        pm_vn_off(*param_2,param_2[1]);
      }
      else if (param_1 == 0x90) {
        adc_battery_voltage(&uStack_12);
        uStack_12 = (ushort)((uStack_12 + 5) / 10);
        if (DAT_ram_0108294d != '\0') {
          log_begin_module(DAT_ram_010c27d8,8);
          log_printf("PM : alarm first time: %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          DAT_ram_0108294d = '\0';
        }
        if (uStack_12 < 0x5a) {
          log_begin_module(DAT_ram_010c27d8,8);
          log_printf("PM : Entring low power with AD: %d.%d volt turning off the display \n",
                     uStack_12 / 10,(uint)uStack_12 % 10);
          if (DAT_ram_01082948 == '\0') {
            DAT_ram_01082948 = '\x01';
            DisplayCtrl_SwitchPanel(1);
          }
          if ((uStack_12 < 0x5b) && (DAT_ram_0108294a < 65000)) {
            DAT_ram_0108294a = DAT_ram_0108294a + 1;
          }
          DAT_ram_0108294c = 0;
          alarm_set(0x90,0x32,0x10);
        }
        else if ((DAT_ram_0108294a < 7) || (uStack_12 < 0x61)) {
          if ((0x60 < uStack_12) && (DAT_ram_01082948 != '\0')) {
            DAT_ram_01082948 = '\0';
            DisplayCtrl_SwitchPanel(0);
          }
          DAT_ram_0108294c = 0;
          DAT_ram_0108294a = 0;
          pm_voltage_low = '\0';
          DAT_ram_010c2801 = 1;
          log_begin_module(DAT_ram_010c27d8,8);
          log_printf("PM : AD value is : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          if (uStack_12 < 0x73) {
            DAT_ram_010c2801 = 0;
            alarm_set(0x90,100,0x10);
            log_begin_module(DAT_ram_010c27d8,1);
            log_printf("PM : supervise as long as voltage not> 11V !\r\n");
            log_begin_module(DAT_ram_010c27d8,8);
            log_printf("PM : AD value is : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          }
        }
        else {
          if (DAT_ram_01082948 != '\0') {
            DAT_ram_01082948 = '\0';
            DisplayCtrl_SwitchPanel(0);
          }
          log_begin_module(DAT_ram_010c27d8,8);
          log_printf("PM : Turn on the display with AD: %d.%d volt turning on the display\n",
                     uStack_12 / 10,(uint)uStack_12 % 10);
          if (DAT_ram_0108294c < 0x15) {
            if (pm_app_mode != 5) {
              DAT_ram_010c283c = pm_app_mode;
              pm_set_app_mode(5);
              log_begin_module(DAT_ram_010c27d8,8);
              log_printf("PM : Set App. Mode 5 : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
            }
            DAT_ram_0108294c = DAT_ram_0108294c + 1;
            alarm_set(0x90,100,0x10);
          }
          else {
            DAT_ram_010d48d8 = DAT_ram_010d48d8 & 0xfc | 1;
            pm_voltage_low = '\0';
            pm_set_app_mode(DAT_ram_010c283c);
            DAT_ram_0108294c = 0;
            DAT_ram_0108294a = 0;
            log_begin_module(DAT_ram_010c27d8,8);
            log_printf("PM : No low power situation anymore after over 2 sec of low power !\n");
            alarm_set(0x90,100,0x10);
          }
        }
      }
    }
    else if (param_1 < 0x92) {
      adc_battery_voltage(&uStack_16);
      uStack_16 = (ushort)((uStack_16 + 5) / 10);
      if (uStack_16 < 0xb4) {
        if (uStack_16 < 0xb0) {
          if (uStack_16 < 0xa6) {
            if (DAT_ram_01082944 != '\0') {
              log_begin_module(DAT_ram_010c27d8,8);
              log_printf("PM: Exit from suppressed display control");
              if (DAT_ram_01082948 != '\0') {
                DAT_ram_01082948 = '\0';
                DisplayCtrl_SwitchPanel(0);
              }
              if ((pm_state == 4) || (pm_state == 5)) {
                log_begin_module(DAT_ram_010c27d8,8);
                log_printf("PM: STARTING DISPLAY CONTROL < 16.5 V");
                cs_post_message(0xa8,0,0);
              }
              DAT_ram_01082944 = '\0';
            }
            DAT_ram_010c27f2 = 2000;
          }
          else {
            log_begin_module(DAT_ram_010c27d8,8);
            log_printf("PM : Voltage above warning limit of 16,5 volt but less than 17,5 V!\n");
            DAT_ram_010c27f2 = 300;
          }
        }
        else {
          log_begin_module(DAT_ram_010c27d8,8);
          log_printf("PM : Voltage above 17.5 volt but less than 18 V!\n");
          DAT_ram_010c27f2 = 100;
        }
        if ((uStack_16 < 0xb0) && (0x60 < uStack_16)) {
          log_begin_module(DAT_ram_010c27d8,8);
          log_printf("PM : Display on with AD: %d.%d volt\n",uStack_16 / 10,(uint)uStack_16 % 10);
        }
        DAT_ram_01082949 = '\0';
        if (DAT_ram_010c2805 == '\0') {
          DAT_ram_010c2806 = '\0';
          pm_forced_off = '\0';
          iVar2 = alarm_running(0x92,0x10,auStack_14);
          if (iVar2 != 0) {
            alarm_cancel(0x92,0x10);
          }
        }
      }
      else {
        log_begin_module(DAT_ram_010c27d8,8);
        log_printf("PM : Voltage above 18 volt Turn screen off AD value is %d.%d !\n",uStack_16 / 10
                   ,(uint)uStack_16 % 10);
        DAT_ram_010c27f2 = 0x32;
        if (DAT_ram_01082949 == '\0') {
          DAT_ram_01082949 = '\x01';
          if (DAT_ram_01082948 == '\0') {
            DAT_ram_01082948 = '\x01';
            DisplayCtrl_SwitchPanel(1);
          }
          cs_post_message(0xa9,0,0);
          log_info("PowerMgr: SHUTTING DOWN DISPLAY CONTROL");
          DAT_ram_01082944 = '\x01';
          cs_call_subscribers(0x8d,0,0);
          eeprom_shutdown();
        }
        if (uStack_16 < 0x10a) {
          DAT_ram_010c27f2 = 0x32;
          DAT_ram_010c2806 = '\0';
          pm_forced_off = '\0';
          alarm_cancel(0x92,0x10);
        }
        else {
          iVar2 = alarm_running(0x92,0x10,auStack_14);
          if (iVar2 == 0) {
            alarm_set(0x92,60000,0x10);
          }
        }
      }
      alarm_set(0x91,DAT_ram_010c27f2,0x10);
    }
    else if (param_1 == 0x92) {
      log_begin_module(DAT_ram_010c27d8,8);
      log_printf("PM : Voltage above 26.5 volt! Turn off the whole Disp if no traffic on CAN");
      if (DAT_ram_010c2806 == '\0') {
        DAT_ram_010c2806 = '\x01';
        DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
        cs_post_message(0x99,&DAT_ram_010c2806,1);
      }
      DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
      DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef;
      pm_forced_off = '\x01';
      DAT_ram_010c27f2 = 5000;
    }
    else if (param_1 < 0x94) {
      adc_battery_voltage(&uStack_12);
      uStack_12 = (ushort)((uStack_12 + 5) / 10);
      if (uStack_12 < 0x73) {
        if ((uStack_12 < 0x5a) && (DAT_ram_01082948 == '\0')) {
          DAT_ram_01082948 = '\x01';
          DisplayCtrl_SwitchPanel(1);
        }
        alarm_set(0x90,200,0x10);
      }
    }
    else {
      uVar3 = 0;
      do {
        if (9 < (byte)(&DAT_ram_010c282c)[uVar3]) {
          nm_nodes_lost(1 << (uVar3 + 1 & 0x1f) & 0xffff);
          (&DAT_ram_010c282c)[uVar3] = 0;
        }
        if ((&DAT_ram_010c282c)[uVar3] != '\0') {
          (&DAT_ram_010c282c)[uVar3] = (&DAT_ram_010c282c)[uVar3] + '\x01';
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 0xf);
      uVar4 = os_current_task();
      alarm_set(0x94,1000,uVar4);
    }
  }
  else if (param_1 < 0x9a) {
    if (param_1 < 0x96) {
      reset_reason_set(4);
      log_begin_module(DAT_ram_010c27d8,1);
      log_printf("PM : Got a low voltage interrupt! That means voltage below 11V \r\n");
      alarm_set(0x90,200,0x10);
    }
    else if (param_1 == 0x96) {
      DAT_ram_010c27f9 = *param_2;
    }
    else if (param_1 == 0x98) {
      DAT_ram_01082943 = 3;
      g_output_bits = g_output_bits | 8;
    }
    else if (param_1 == 0x99) {
      pm_ls_inhibit_over = '\0';
      if (*param_2 == '\0') {
        uVar4 = os_current_task();
        alarm_cancel(0x9a,uVar4);
      }
      else {
        uVar4 = os_current_task();
        alarm_set(0x9a,1000,uVar4);
      }
    }
  }
  else if (param_1 < 0x9b) {
    pm_ls_inhibit_over = '\x01';
  }
  else if (param_1 == 0x9b) {
    pm_vn_repeat();
  }
  else if (param_1 == 0x9c) {
    if (*param_2 == '\0') {
      iVar2 = pm_get_app_mode();
      if (iVar2 == 4) {
        pm_set_app_mode(DAT_ram_010c27e8);
      }
    }
    else {
      iVar2 = pm_get_app_mode();
      if (iVar2 != 4) {
        DAT_ram_010c27e8 = pm_get_app_mode();
        pm_set_app_mode(4);
      }
    }
  }
  else if ((param_1 == 0x10c) && (sig_ls_170_b0_3(&uStack_17,&cStack_19), transport_mode == '\x01'))
  {
    log_begin_module(DAT_ram_010c27d8,8);
    log_printf("Logisitc mode set to %x",cStack_19);
    transport_mode = cStack_19 != '\0';
    pm_set_app_mode(DAT_ram_010c2804);
  }
  if (param_1 < 0x84) {
    if (param_1 == 0x82) {
      pm_set_app_mode(1);
    }
    else if ((param_1 == 0x83) && (pm_hmi_sessions == 0)) {
      if ((DAT_ram_010d48d8 & 0x10) == 0) {
        pm_set_app_mode(0);
      }
      else {
        pm_set_app_mode(2);
      }
    }
  }
  else if (param_1 < 0x85) {
    if (pm_app_mode == 0) {
      pm_set_app_mode(2);
    }
  }
  else if (param_1 == 0x85) {
    if (pm_app_mode == 2) {
      pm_set_app_mode(0);
    }
  }
  else if ((param_1 == 0x8b) && (pm_app_mode != 5)) {
    if (pm_hmi_sessions == 0) {
      if (DAT_ram_010c27f8 == '\0') {
        if ((DAT_ram_010d48d8 & 0x10) == 0) {
          pm_set_app_mode(0);
        }
        else {
          pm_set_app_mode(2);
        }
      }
    }
    else {
      pm_set_app_mode(1);
    }
  }
  bVar1 = true;
  while (bVar1) {
    bVar1 = false;
    if (pm_state < 3) {
      if (pm_state == 0) {
        log_begin_module(DAT_ram_010c27d8,8);
        log_printf("PM : In PM_OFF checks if App_mode == 0 before goes up\n");
        if ((pm_app_mode != 0) && (pm_forced_off == '\0')) {
          log_begin_module(DAT_ram_010c27d8,8);
          log_printf("PM : app_mode is not 0.\n");
          pm_set_power_state(2);
          bVar1 = true;
        }
      }
      else if (pm_state == 1) {
        if ((pm_app_mode != 0) && (pm_forced_off == '\0')) {
          pm_set_power_state(3);
          bVar1 = true;
        }
        uVar3 = vn_status(1);
        if ((((((uVar3 & 0x10) != 0) && (pm_ls_inhibit_over != '\0')) &&
             ((DAT_ram_010d48d8 & 0x40) != 0)) && ((DAT_ram_010c27f9 == '\0' && (pm_ready != '\0')))
            ) || ((pm_forced_off != '\0' && ((pm_ready != '\0' && (pm_ls_inhibit_over != '\0'))))))
        {
          panel_supply_on();
          if (pm_forced_off == '\0') {
            reset_reason_set(1);
          }
          else {
            reset_reason_set(0x80);
          }
          rtc_ram_save();
          pm_set_power_state(0);
          bVar1 = false;
          DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
          DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef;
          wait_for_power_off();
        }
      }
      else {
        if (((((DAT_ram_010c27f6 != '\0') && (iVar2 = rtc_woke_by_timer(), iVar2 != 0)) &&
             (pm_app_mode == 0)) && (pm_forced_off == '\0')) || (DAT_ram_01082942 != '\0')) {
          log_info("Sending MSG_CD_RTC_STARTUP from power mgr");
          iVar2 = cs_post_message(0xd5,0,0);
          if (iVar2 == 0) {
            log_begin_module(DAT_ram_010c27d8,1);
            log_printf(
                      "power_manager (PM_MessageHandler): CS_PostMessage(MSG_CD_RTC_STARTUP) failed\n"
                      );
          }
          DAT_ram_010c27f6 = '\0';
        }
        if ((pm_app_mode == 0) || (pm_forced_off != '\0')) {
          if ((((DAT_ram_010d48d8 & 0x40) != 0) && (uVar3 = vn_status(1), (uVar3 & 0x10) != 0)) ||
             (pm_forced_off != '\0')) {
            pm_set_power_state(1);
            bVar1 = true;
            uVar4 = os_current_task();
            alarm_set(0x19,4000,uVar4);
          }
        }
        else {
          pm_set_power_state(3);
          bVar1 = true;
        }
      }
    }
    else if (pm_state < 4) {
      if ((((pm_system_power_mode < 2) && (pm_hmi_sessions == 0)) ||
          ((pm_voltage_low != '\0' || (pm_forced_off != '\0')))) && (DAT_ram_01082942 == '\0')) {
        if ((pm_app_mode == 0) || (pm_forced_off != '\0')) {
          pm_set_power_state(2);
          bVar1 = true;
        }
      }
      else {
        pm_set_power_state(4);
        bVar1 = true;
      }
    }
    else if (pm_state == 4) {
      if ((((1 < pm_system_power_mode) || (pm_hmi_sessions != 0)) &&
          ((pm_main_done != '\0' && ((pm_voltage_low == '\0' && (pm_forced_off == '\0')))))) ||
         (DAT_ram_01082942 != '\0')) {
        pm_set_power_state(5);
        bVar1 = true;
      }
      if ((((pm_system_power_mode < 2) && (pm_hmi_sessions == 0)) && (pm_main_done != '\0')) ||
         ((pm_voltage_low != '\0' || (pm_forced_off != '\0')))) {
        pm_set_power_state(3);
        bVar1 = true;
      }
    }
    else if (((pm_state == 5) &&
             ((((pm_system_power_mode < 2 && (pm_hmi_sessions == 0)) || (pm_voltage_low != '\0')) ||
              (pm_forced_off != '\0')))) && (DAT_ram_01082942 == '\0')) {
      pm_set_power_state(4);
      bVar1 = true;
    }
  }
  pm_apply_app_mode();
  return;
}


/* ---- disassembly ----
ram:000a4cd0  addi -0x20,sp,sp
ram:000a4cd4  st.w lp,0x1c[sp]
ram:000a4cd8  st.w r27,0x18[sp]
ram:000a4cdc  st.w r28,0x14[sp]
ram:000a4ce0  st.w r29,0x10[sp]
ram:000a4ce4  mov r6,r27
ram:000a4ce6  mov r7,r28
ram:000a4ce8  mov r27,r10
ram:000a4cea  movea 0x86,r0,r18
ram:000a4cee  cmp r18,r10
ram:000a4cf0  bnc 0x000a4d0e
ram:000a4cf2  movea 0x19,r0,r18
ram:000a4cf6  cmp r18,r10
ram:000a4cf8  be 0x000a4dd8
ram:000a4cfa  movea 0x82,r0,r18
ram:000a4cfe  cmp r18,r10
ram:000a4d00  be 0x000a4d5a
ram:000a4d02  movea 0x83,r0,r18
ram:000a4d06  cmp r18,r10
ram:000a4d08  be 0x000a4d68
ram:000a4d0a  jr 0x000a4fc6
ram:000a4d0e  LAB_ram_000a4d0e: movea 0x8c,r0,r18
ram:000a4d12  cmp r18,r10
ram:000a4d14  bnc 0x000a4d3a
ram:000a4d16  movea 0x87,r0,r18
ram:000a4d1a  cmp r18,r10
ram:000a4d1c  bh 0x000a4d22
ram:000a4d1e  jr 0x000a4fc6
ram:000a4d22  LAB_ram_000a4d22: movea 0x8a,r0,r18
ram:000a4d26  cmp r18,r10
ram:000a4d28  be 0x000a4de6
ram:000a4d2a  movea 0x8b,r0,r18
ram:000a4d2e  cmp r18,r10
ram:000a4d30  bne 0x000a4d36
ram:000a4d32  jr 0x000a4e7e
ram:000a4d36  LAB_ram_000a4d36: jr 0x000a4fc6
ram:000a4d3a  LAB_ram_000a4d3a: movea 0x8c,r0,r18
ram:000a4d3e  cmp r18,r10
ram:000a4d40  bne 0x000a4d46
ram:000a4d42  jr 0x000a4fa8
ram:000a4d46  LAB_ram_000a4d46: movea 0x8e,r0,r18
ram:000a4d4a  cmp r18,r10
ram:000a4d4c  be 0x000a4d74
ram:000a4d4e  movea 0x8f,r0,r18
ram:000a4d52  cmp r18,r10
ram:000a4d54  be 0x000a4da4
ram:000a4d56  jr 0x000a4fc6
ram:000a4d5a  LAB_ram_000a4d5a: mov 0x1,r17
ram:000a4d5c  movhi 0x10c,r0,r1
ram:000a4d60  st.b r17,0x27f8[r1]
ram:000a4d64  jr 0x000a4fc6
ram:000a4d68  LAB_ram_000a4d68: movhi 0x10c,r0,r1
ram:000a4d6c  st.b r0,0x27f8[r1]
ram:000a4d70  jr 0x000a4fc6
ram:000a4d74  LAB_ram_000a4d74: movea 0xd6,r0,r6
ram:000a4d78  mov 0x0,r7
ram:000a4d7a  mov 0x0,r8
ram:000a4d7c  jarl 0x00039c00,lp
ram:000a4d80  cmp r0,r10
ram:000a4d82  be 0x000a4d88
ram:000a4d84  jr 0x000a4fc6
ram:000a4d88  LAB_ram_000a4d88: movhi 0x10c,r0,r6
ram:000a4d8c  ld.w 0x27d8[r6],r6
ram:000a4d90  mov 0x1,r7
ram:000a4d92  jarl 0x0002e1d4,lp
ram:000a4d96  mov 0xed200,r6
ram:000a4d9c  jarl 0x0002e230,lp
ram:000a4da0  jr 0x000a4fc6
ram:000a4da4  LAB_ram_000a4da4: mov 0x1,r16
ram:000a4da6  movhi 0x10c,r0,r1
ram:000a4daa  st.b r16,0x27fb[r1]
ram:000a4dae  movhi 0x10c,r0,r6
ram:000a4db2  ld.w 0x27d8[r6],r6
ram:000a4db6  mov 0x8,r7
ram:000a4db8  jarl 0x0002e1d4,lp
ram:000a4dbc  mov 0xed258,r6
ram:000a4dc2  jarl 0x0002e230,lp
ram:000a4dc6  jarl 0x00008a92,lp
ram:000a4dca  mov r10,r7
ram:000a4dcc  movea 0x19,r0,r6
ram:000a4dd0  jarl 0x0003a25c,lp
ram:000a4dd4  jr 0x000a4fc6
ram:000a4dd8  LAB_ram_000a4dd8: mov 0x1,r15
ram:000a4dda  movhi 0x10c,r0,r1
ram:000a4dde  st.b r15,0x27fb[r1]
ram:000a4de2  jr 0x000a4fc6
ram:000a4de6  LAB_ram_000a4de6: movea 0x8,sp,r6
ram:000a4dea  mov 0x10c27f7,r7
ram:000a4df0  jarl 0x000270c8,lp
ram:000a4df4  movhi 0x10c,r0,r6
ram:000a4df8  ld.w 0x27d8[r6],r6
ram:000a4dfc  movhi 0x10c,r0,r14
ram:000a4e00  ld.bu 0x27f7[r14],r14
ram:000a4e04  mov r14,r9
ram:000a4e06  ld.bu 0x8[sp],r13
ram:000a4e0a  st.w r13,0x0[sp]
ram:000a4e0e  mov 0x4,r7
ram:000a4e10  mov 0xecfa8,r8
ram:000a4e16  jarl 0x0002e4d6,lp
ram:000a4e1a  ld.bu 0x8[sp],r12
ram:000a4e1e  cmp r0,r12
ram:000a4e20  bne 0x000a4e26
ram:000a4e22  jr 0x000a4fc6
ram:000a4e26  LAB_ram_000a4e26: movhi 0x10c,r0,r1
ram:000a4e2a  st.b r0,0x27f7[r1]
ram:000a4e2e  movhi 0x10c,r0,r11
ram:000a4e32  ld.bu 0x27f7[r11],r11
ram:000a4e36  movhi 0x10d,r0,r10
ram:000a4e3a  ld.b 0x4b20[r10],r10
ram:000a4e3e  movea 0xf9,r0,r18
ram:000a4e42  and r18,r10
ram:000a4e44  andi 0x3,r11,r17
ram:000a4e48  shl 0x1,r17
ram:000a4e4a  or r17,r10
ram:000a4e4c  movhi 0x10d,r0,r1
ram:000a4e50  st.b r10,0x4b20[r1]
ram:000a4e54  movhi 0x10c,r0,r6
ram:000a4e58  ld.w 0x27d8[r6],r6
ram:000a4e5c  movhi 0x10c,r0,r16
ram:000a4e60  ld.bu 0x27f7[r16],r16
ram:000a4e64  mov r16,r9
ram:000a4e66  ld.bu 0x8[sp],r15
ram:000a4e6a  st.w r15,0x0[sp]
ram:000a4e6e  mov 0x4,r7
ram:000a4e70  mov 0xecfd0,r8
ram:000a4e76  jarl 0x0002e4d6,lp
ram:000a4e7a  jr 0x000a4fc6
ram:000a4e7e  LAB_ram_000a4e7e: addi 0x1,r28,r14
ram:000a4e82  ld.bu 0x0[r14],r29
ram:000a4e86  mov r29,r13
ram:000a4e88  addi -0x11,r13,r0
ram:000a4e8c  bc 0x000a4f24
ram:000a4e8e  mov r29,r12
ram:000a4e90  cmp r0,r12
ram:000a4e92  bnh 0x000a4f24
ram:000a4e94  movhi 0x10c,r0,r19
ram:000a4e98  ld.hu 0x27f0[r19],r19
ram:000a4e9c  movhi 0x108,r0,r1
ram:000a4ea0  st.h r19,0x294e[r1]
ram:000a4ea4  ld.bu 0x0[r28],r11
ram:000a4ea8  cmp r0,r11
ram:000a4eaa  be 0x000a4eea
ram:000a4eac  mov r29,r10
ram:000a4eae  addi -0x1,r10,r17
ram:000a4eb2  mov 0x1,r15
ram:000a4eb4  mov r15,r16
ram:000a4eb6  shl r17,r16
ram:000a4eba  mov r16,r14
ram:000a4ebc  zxh r14
ram:000a4ebe  mov r14,r13
ram:000a4ec0  mov r13,r12
ram:000a4ec2  mov 0x10c27f0,r10
ram:000a4ec8  ld.hu 0x0[r10],r11
ram:000a4ecc  or r12,r11
ram:000a4ece  st.h r11,0x0[r10]
ram:000a4ed2  mov 0x10c282c,r17
ram:000a4ed8  addi -0x1,r17,r10
ram:000a4edc  mov r29,r16
ram:000a4ede  mov r16,r15
ram:000a4ee0  add r10,r15
ram:000a4ee2  mov 0x1,r14
ram:000a4ee4  st.b r14,0x0[r15]
ram:000a4ee8  br 0x000a4f24
ram:000a4eea  LAB_ram_000a4eea: mov r29,r13
ram:000a4eec  addi -0x1,r13,r12
ram:000a4ef0  mov 0x1,r10
ram:000a4ef2  mov r10,r11
ram:000a4ef4  shl r12,r11
ram:000a4ef8  mov r11,r17
ram:000a4efa  zxh r17
ram:000a4efc  mov r17,r16
ram:000a4efe  not r16,r15
ram:000a4f00  mov 0x10c27f0,r10
ram:000a4f06  ld.hu 0x0[r10],r14
ram:000a4f0a  and r15,r14
ram:000a4f0c  st.h r14,0x0[r10]
ram:000a4f10  mov 0x10c282c,r12
ram:000a4f16  addi -0x1,r12,r13
ram:000a4f1a  mov r29,r11
ram:000a4f1c  mov r11,r10
ram:000a4f1e  add r13,r10
ram:000a4f20  st.b r0,0x0[r10]
ram:000a4f24  LAB_ram_000a4f24: movhi 0x108,r0,r17
ram:000a4f28  ld.hu 0x294e[r17],r17
ram:000a4f2c  movhi 0x10c,r0,r16
ram:000a4f30  ld.hu 0x27f0[r16],r16
ram:000a4f34  cmp r16,r17
ram:000a4f36  be 0x000a4fc6
ram:000a4f38  movhi 0x10c,r0,r19
ram:000a4f3c  ld.hu 0x27f0[r19],r19
ram:000a4f40  movhi 0x108,r0,r1
ram:000a4f44  st.h r19,0x294e[r1]
ram:000a4f48  movhi 0x10c,r0,r6
ram:000a4f4c  ld.w 0x27d8[r6],r6
ram:000a4f50  movhi 0x10c,r0,r15
ram:000a4f54  ld.hu 0x27f0[r15],r15
ram:000a4f58  mov r15,r9
ram:000a4f5a  mov 0x4,r7
ram:000a4f5c  mov 0xed094,r8
ram:000a4f62  jarl 0x0002e4d6,lp
ram:000a4f66  movhi 0x108,r0,r14
ram:000a4f6a  ld.hu 0x294e[r14],r14
ram:000a4f6e  cmp r0,r14
ram:000a4f70  be 0x000a4f7e
ram:000a4f72  movhi 0x10c,r0,r13
ram:000a4f76  ld.hu 0x27f0[r13],r13
ram:000a4f7a  cmp r0,r13
ram:000a4f7c  bne 0x000a4fc6
ram:000a4f7e  LAB_ram_000a4f7e: movea 0x97,r0,r6
ram:000a4f82  mov 0x0,r7
ram:000a4f84  mov 0x0,r8
ram:000a4f86  jarl 0x00039c00,lp
ram:000a4f8a  cmp r0,r10
ram:000a4f8c  bne 0x000a4fc6
ram:000a4f8e  movhi 0x10c,r0,r6
ram:000a4f92  ld.w 0x27d8[r6],r6
ram:000a4f96  mov 0x1,r7
ram:000a4f98  jarl 0x0002e1d4,lp
ram:000a4f9c  mov 0xed29c,r6
ram:000a4fa2  jarl 0x0002e230,lp
ram:000a4fa6  br 0x000a4fc6
ram:000a4fa8  LAB_ram_000a4fa8: mov 0x1,r12
ram:000a4faa  movhi 0x10c,r0,r1
ram:000a4fae  st.b r12,0x27fc[r1]
ram:000a4fb2  movhi 0x10c,r0,r6
ram:000a4fb6  ld.w 0x27d8[r6],r6
ram:000a4fba  mov 0x4,r7
ram:000a4fbc  mov 0xecff8,r8
ram:000a4fc2  jarl 0x0002e4d6,lp
ram:000a4fc6  LAB_ram_000a4fc6: mov r27,r10
ram:000a4fc8  movea 0x95,r0,r18
ram:000a4fcc  cmp r18,r10
ram:000a4fce  bnc 0x000a5016
ram:000a4fd0  movea 0x91,r0,r18
ram:000a4fd4  cmp r18,r10
ram:000a4fd6  bnc 0x000a4ff4
ram:000a4fd8  movea 0x88,r0,r18
ram:000a4fdc  cmp r18,r10
ram:000a4fde  be 0x000a5072
ram:000a4fe0  movea 0x89,r0,r18
ram:000a4fe4  cmp r18,r10
ram:000a4fe6  be 0x000a508a
ram:000a4fe8  movea 0x90,r0,r18
ram:000a4fec  cmp r18,r10
ram:000a4fee  be 0x000a50dc
ram:000a4ff0  jr 0x000a5996
ram:000a4ff4  LAB_ram_000a4ff4: movea 0x92,r0,r18
ram:000a4ff8  cmp r18,r10
ram:000a4ffa  bnc 0x000a5000
ram:000a4ffc  jr 0x000a54e2
ram:000a5000  LAB_ram_000a5000: bne 0x000a5006
ram:000a5002  jr 0x000a57b0
ram:000a5006  LAB_ram_000a5006: movea 0x94,r0,r18
ram:000a500a  cmp r18,r10
ram:000a500c  bnc 0x000a5012
ram:000a500e  jr 0x000a547a
ram:000a5012  LAB_ram_000a5012: jr 0x000a5818
ram:000a5016  LAB_ram_000a5016: movea 0x9a,r0,r18
ram:000a501a  cmp r18,r10
ram:000a501c  bnc 0x000a5048
ram:000a501e  movea 0x96,r0,r18
ram:000a5022  cmp r18,r10
ram:000a5024  bc 0x000a50aa
ram:000a5026  bne 0x000a502c
ram:000a5028  jr 0x000a589a
ram:000a502c  LAB_ram_000a502c: movea 0x98,r0,r18
ram:000a5030  cmp r18,r10
ram:000a5032  bne 0x000a5038
ram:000a5034  jr 0x000a590a
ram:000a5038  LAB_ram_000a5038: movea 0x99,r0,r18
ram:000a503c  cmp r18,r10
ram:000a503e  bne 0x000a5044
ram:000a5040  jr 0x000a591e
ram:000a5044  LAB_ram_000a5044: jr 0x000a5996
ram:000a5048  LAB_ram_000a5048: movea 0x9b,r0,r18
ram:000a504c  cmp r18,r10
ram:000a504e  bnc 0x000a5054
ram:000a5050  jr 0x000a5952
ram:000a5054  LAB_ram_000a5054: be 0x000a50a2
ram:000a5056  movea 0x9c,r0,r18
ram:000a505a  cmp r18,r10
ram:000a505c  bne 0x000a5062
ram:000a505e  jr 0x000a595e
ram:000a5062  LAB_ram_000a5062: movea 0x10c,r0,r18
ram:000a5066  cmp r18,r10
ram:000a5068  bne 0x000a506e
ram:000a506a  jr 0x000a58a8
ram:000a506e  LAB_ram_000a506e: jr 0x000a5996
ram:000a5072  LAB_ram_000a5072: ld.bu 0x0[r28],r11
ram:000a5076  mov r11,r6
ram:000a5078  addi 0x1,r28,r10
ram:000a507c  ld.bu 0x0[r10],r17
ram:000a5080  mov r17,r7
ram:000a5082  jarl 0x000a4650,lp
ram:000a5086  jr 0x000a5996
ram:000a508a  LAB_ram_000a508a: ld.bu 0x0[r28],r16
ram:000a508e  mov r16,r6
ram:000a5090  addi 0x1,r28,r15
ram:000a5094  ld.bu 0x0[r15],r14
ram:000a5098  mov r14,r7
ram:000a509a  jarl 0x000a46bc,lp
ram:000a509e  jr 0x000a5996
ram:000a50a2  LAB_ram_000a50a2: jarl 0x000a4752,lp
ram:000a50a6  jr 0x000a5996
ram:000a50aa  LAB_ram_000a50aa: mov 0x4,r6
ram:000a50ac  jarl 0x000a73e4,lp
ram:000a50b0  movhi 0x10c,r0,r6
ram:000a50b4  ld.w 0x27d8[r6],r6
ram:000a50b8  mov 0x1,r7
ram:000a50ba  jarl 0x0002e1d4,lp
ram:000a50be  mov 0xed2f4,r6
ram:000a50c4  jarl 0x0002e230,lp
ram:000a50c8  movea 0x90,r0,r6
ram:000a50cc  movea 0xc8,r0,r7
ram:000a50d0  movea 0x10,r0,r8
ram:000a50d4  jarl 0x0003a03c,lp
ram:000a50d8  jr 0x000a5996
ram:000a50dc  LAB_ram_000a50dc: movea 0xe,sp,r6
ram:000a50e0  jarl 0x00023616,lp
ram:000a50e4  ld.hu 0xe[sp],r13
ram:000a50e8  addi 0x5,r13,r12
ram:000a50ec  mov 0xa,r10
ram:000a50ee  mov r12,r17
ram:000a50f0  divh r10,r17
ram:000a50f2  mov r17,r11
ram:000a50f4  mov r11,r16
ram:000a50f6  zxh r16
ram:000a50f8  st.h r16,0xe[sp]
ram:000a50fc  movhi 0x108,r0,r15
ram:000a5100  ld.bu 0x294d[r15],r15
ram:000a5104  cmp r0,r15
ram:000a5106  be 0x000a5146
ram:000a5108  movhi 0x10c,r0,r6
ram:000a510c  ld.w 0x27d8[r6],r6
ram:000a5110  mov 0x8,r7
ram:000a5112  jarl 0x0002e1d4,lp
ram:000a5116  mov 0xa,r13
ram:000a5118  ld.hu 0xe[sp],r11
ram:000a511c  mov r11,r12
ram:000a511e  divh r13,r12
ram:000a5120  mov r12,r14
ram:000a5122  mov r14,r7
ram:000a5124  mov 0xa,r17
ram:000a5126  ld.hu 0xe[sp],r15
ram:000a512a  mov r15,r16
ram:000a512c  divh r17,r16,r10
ram:000a5130  mov r10,r8
ram:000a5132  mov 0xed0c0,r6
ram:000a5138  jarl 0x0002e230,lp
ram:000a513c  mov 0x0,r19
ram:000a513e  movhi 0x108,r0,r1
ram:000a5142  st.b r19,0x294d[r1]
ram:000a5146  LAB_ram_000a5146: ld.hu 0xe[sp],r14
ram:000a514a  addi -0x5a,r14,r0
ram:000a514e  bc 0x000a5204
ram:000a5150  movhi 0x10c,r0,r6
ram:000a5154  ld.w 0x27d8[r6],r6
ram:000a5158  mov 0x8,r7
ram:000a515a  jarl 0x0002e1d4,lp
ram:000a515e  mov 0xa,r12
ram:000a5160  ld.hu 0xe[sp],r10
ram:000a5164  mov r10,r11
ram:000a5166  divh r12,r11
ram:000a5168  mov r11,r13
ram:000a516a  mov r13,r7
ram:000a516c  mov 0xa,r16
ram:000a516e  ld.hu 0xe[sp],r14
ram:000a5172  mov r14,r15
ram:000a5174  divh r16,r15,r17
ram:000a5178  mov r17,r8
ram:000a517a  mov 0xed338,r6
ram:000a5180  jarl 0x0002e230,lp
ram:000a5184  movhi 0x108,r0,r13
ram:000a5188  ld.bu 0x2948[r13],r13
ram:000a518c  cmp r0,r13
ram:000a518e  bne 0x000a51a0
ram:000a5190  mov 0x1,r19
ram:000a5192  movhi 0x108,r0,r1
ram:000a5196  st.b r19,0x2948[r1]
ram:000a519a  mov 0x1,r6
ram:000a519c  jarl 0x00042054,lp
ram:000a51a0  LAB_ram_000a51a0: ld.hu 0xe[sp],r12
ram:000a51a4  addi -0x5b,r12,r0
ram:000a51a8  bc 0x000a51e6
ram:000a51aa  movhi 0x108,r0,r11
ram:000a51ae  ld.hu 0x294a[r11],r11
ram:000a51b2  ori 0xfde8,r0,r10
ram:000a51b6  cmp r10,r11
ram:000a51b8  bnc 0x000a51e6
ram:000a51ba  movhi 0x108,r0,r19
ram:000a51be  ld.hu 0x294a[r19],r19
ram:000a51c2  add 0x1,r19
ram:000a51c4  movhi 0x108,r0,r1
ram:000a51c8  st.h r19,0x294a[r1]
ram:000a51cc  movhi 0x108,r0,r19
ram:000a51d0  ld.hu 0x294a[r19],r19
ram:000a51d4  zxh r19
ram:000a51d6  movhi 0x108,r0,r1
ram:000a51da  st.h r19,0x294a[r1]
ram:000a51de  movhi 0x108,r0,r10
ram:000a51e2  ld.hu 0x294a[r10],r10
ram:000a51e6  LAB_ram_000a51e6: mov 0x0,r19
ram:000a51e8  movhi 0x108,r0,r1
ram:000a51ec  st.b r19,0x294c[r1]
ram:000a51f0  movea 0x90,r0,r6
ram:000a51f4  movea 0x32,r0,r7
ram:000a51f8  movea 0x10,r0,r8
ram:000a51fc  jarl 0x0003a03c,lp
ram:000a5200  jr 0x000a5996
ram:000a5204  LAB_ram_000a5204: movhi 0x108,r0,r17
ram:000a5208  ld.hu 0x294a[r17],r17
ram:000a520c  cmp 0x6,r17
ram:000a520e  bh 0x000a5214
ram:000a5210  jr 0x000a5384
ram:000a5214  LAB_ram_000a5214: ld.hu 0xe[sp],r16
ram:000a5218  addi -0x61,r16,r0
ram:000a521c  bc 0x000a5222
ram:000a521e  jr 0x000a5384
ram:000a5222  LAB_ram_000a5222: movhi 0x108,r0,r15
ram:000a5226  ld.bu 0x2948[r15],r15
ram:000a522a  cmp r0,r15
ram:000a522c  be 0x000a523e
ram:000a522e  mov 0x0,r19
ram:000a5230  movhi 0x108,r0,r1
ram:000a5234  st.b r19,0x2948[r1]
ram:000a5238  mov 0x0,r6
ram:000a523a  jarl 0x00042054,lp
ram:000a523e  LAB_ram_000a523e: movhi 0x10c,r0,r6
ram:000a5242  ld.w 0x27d8[r6],r6
ram:000a5246  mov 0x8,r7
ram:000a5248  jarl 0x0002e1d4,lp
ram:000a524c  mov 0xa,r13
ram:000a524e  ld.hu 0xe[sp],r11
ram:000a5252  mov r11,r12
ram:000a5254  divh r13,r12
ram:000a5256  mov r12,r14
ram:000a5258  mov r14,r7
ram:000a525a  mov 0xa,r17
ram:000a525c  ld.hu 0xe[sp],r15
ram:000a5260  mov r15,r16
ram:000a5262  divh r17,r16,r10
ram:000a5266  mov r10,r8
ram:000a5268  mov 0xed380,r6
ram:000a526e  jarl 0x0002e230,lp
ram:000a5272  movhi 0x108,r0,r14
ram:000a5276  ld.bu 0x294c[r14],r14
ram:000a527a  addi -0x15,r14,r0
ram:000a527e  bnc 0x000a52ee
ram:000a5280  movhi 0x10d,r0,r13
ram:000a5284  ld.b 0x48d8[r13],r13
ram:000a5288  movea 0xfc,r0,r18
ram:000a528c  and r18,r13
ram:000a528e  ori 0x1,r13,r13
ram:000a5292  movhi 0x10d,r0,r1
ram:000a5296  st.b r13,0x48d8[r1]
ram:000a529a  movhi 0x10c,r0,r1
ram:000a529e  st.b r0,0x2800[r1]
ram:000a52a2  movhi 0x10c,r0,r6
ram:000a52a6  ld.w 0x283c[r6],r6
ram:000a52aa  jarl 0x000a47ae,lp
ram:000a52ae  mov 0x0,r19
ram:000a52b0  movhi 0x108,r0,r1
ram:000a52b4  st.b r19,0x294c[r1]
ram:000a52b8  mov 0x0,r19
ram:000a52ba  movhi 0x108,r0,r1
ram:000a52be  st.h r19,0x294a[r1]
ram:000a52c2  movhi 0x10c,r0,r6
ram:000a52c6  ld.w 0x27d8[r6],r6
ram:000a52ca  mov 0x8,r7
ram:000a52cc  jarl 0x0002e1d4,lp
ram:000a52d0  mov 0xed3c8,r6
ram:000a52d6  jarl 0x0002e230,lp
ram:000a52da  movea 0x90,r0,r6
ram:000a52de  movea 0x64,r0,r7
ram:000a52e2  movea 0x10,r0,r8
ram:000a52e6  jarl 0x0003a03c,lp
ram:000a52ea  jr 0x000a5996
ram:000a52ee  LAB_ram_000a52ee: movhi 0x10c,r0,r11
ram:000a52f2  ld.w 0x27e4[r11],r11
ram:000a52f6  cmp 0x5,r11
ram:000a52f8  be 0x000a5344
ram:000a52fa  movhi 0x10c,r0,r19
ram:000a52fe  ld.w 0x27e4[r19],r19
ram:000a5302  movhi 0x10c,r0,r1
ram:000a5306  st.w r19,0x283c[r1]
ram:000a530a  mov 0x5,r6
ram:000a530c  jarl 0x000a47ae,lp
ram:000a5310  movhi 0x10c,r0,r6
ram:000a5314  ld.w 0x27d8[r6],r6
ram:000a5318  mov 0x8,r7
ram:000a531a  jarl 0x0002e1d4,lp
ram:000a531e  mov 0xa,r17
ram:000a5320  ld.hu 0xe[sp],r15
ram:000a5324  mov r15,r16
ram:000a5326  divh r17,r16
ram:000a5328  mov r16,r10
ram:000a532a  mov r10,r7
ram:000a532c  mov 0xa,r13
ram:000a532e  ld.hu 0xe[sp],r11
ram:000a5332  mov r11,r12
ram:000a5334  divh r13,r12,r14
ram:000a5338  mov r14,r8
ram:000a533a  mov 0xed0e4,r6
ram:000a5340  jarl 0x0002e230,lp
ram:000a5344  LAB_ram_000a5344: movhi 0x108,r0,r19
ram:000a5348  ld.bu 0x294c[r19],r19
ram:000a534c  add 0x1,r19
ram:000a534e  movhi 0x108,r0,r1
ram:000a5352  st.b r19,0x294c[r1]
ram:000a5356  movhi 0x108,r0,r19
ram:000a535a  ld.bu 0x294c[r19],r19
ram:000a535e  zxb r19
ram:000a5360  movhi 0x108,r0,r1
ram:000a5364  st.b r19,0x294c[r1]
ram:000a5368  movhi 0x108,r0,r10
ram:000a536c  ld.bu 0x294c[r10],r10
ram:000a5370  movea 0x90,r0,r6
ram:000a5374  movea 0x64,r0,r7
ram:000a5378  movea 0x10,r0,r8
ram:000a537c  jarl 0x0003a03c,lp
ram:000a5380  jr 0x000a5996
ram:000a5384  LAB_ram_000a5384: ld.hu 0xe[sp],r10
ram:000a5388  addi -0x61,r10,r0
ram:000a538c  bnc 0x000a53aa
ram:000a538e  movhi 0x108,r0,r17
ram:000a5392  ld.bu 0x2948[r17],r17
ram:000a5396  cmp r0,r17
ram:000a5398  be 0x000a53aa
ram:000a539a  mov 0x0,r19
ram:000a539c  movhi 0x108,r0,r1
ram:000a53a0  st.b r19,0x2948[r1]
ram:000a53a4  mov 0x0,r6
ram:000a53a6  jarl 0x00042054,lp
ram:000a53aa  LAB_ram_000a53aa: mov 0x0,r19
ram:000a53ac  movhi 0x108,r0,r1
ram:000a53b0  st.b r19,0x294c[r1]
ram:000a53b4  mov 0x0,r19
ram:000a53b6  movhi 0x108,r0,r1
ram:000a53ba  st.h r19,0x294a[r1]
ram:000a53be  movhi 0x10c,r0,r1
ram:000a53c2  st.b r0,0x2800[r1]
ram:000a53c6  mov 0x1,r16
ram:000a53c8  movhi 0x10c,r0,r1
ram:000a53cc  st.b r16,0x2801[r1]
ram:000a53d0  movhi 0x10c,r0,r6
ram:000a53d4  ld.w 0x27d8[r6],r6
ram:000a53d8  mov 0x8,r7
ram:000a53da  jarl 0x0002e1d4,lp
ram:000a53de  mov 0xa,r14
ram:000a53e0  ld.hu 0xe[sp],r12
ram:000a53e4  mov r12,r13
ram:000a53e6  divh r14,r13
ram:000a53e8  mov r13,r15
ram:000a53ea  mov r15,r7
ram:000a53ec  mov 0xa,r10
ram:000a53ee  ld.hu 0xe[sp],r16
ram:000a53f2  mov r16,r17
ram:000a53f4  divh r10,r17,r11
ram:000a53f8  mov r11,r8
ram:000a53fa  mov 0xed108,r6
ram:000a5400  jarl 0x0002e230,lp
ram:000a5404  ld.hu 0xe[sp],r15
ram:000a5408  addi -0x73,r15,r0
ram:000a540c  bnc 0x000a5412
ram:000a540e  jr 0x000a5996
ram:000a5412  LAB_ram_000a5412: movhi 0x10c,r0,r1
ram:000a5416  st.b r0,0x2801[r1]
ram:000a541a  movea 0x90,r0,r6
ram:000a541e  movea 0x64,r0,r7
ram:000a5422  movea 0x10,r0,r8
ram:000a5426  jarl 0x0003a03c,lp
ram:000a542a  movhi 0x10c,r0,r6
ram:000a542e  ld.w 0x27d8[r6],r6
ram:000a5432  mov 0x1,r7
ram:000a5434  jarl 0x0002e1d4,lp
ram:000a5438  mov 0xed128,r6
ram:000a543e  jarl 0x0002e230,lp
ram:000a5442  movhi 0x10c,r0,r6
ram:000a5446  ld.w 0x27d8[r6],r6
ram:000a544a  mov 0x8,r7
ram:000a544c  jarl 0x0002e1d4,lp
ram:000a5450  mov 0xa,r13
ram:000a5452  ld.hu 0xe[sp],r11
ram:000a5456  mov r11,r12
ram:000a5458  divh r13,r12
ram:000a545a  mov r12,r14
ram:000a545c  mov r14,r7
ram:000a545e  mov 0xa,r17
ram:000a5460  ld.hu 0xe[sp],r15
ram:000a5464  mov r15,r16
ram:000a5466  divh r17,r16,r10
ram:000a546a  mov r10,r8
ram:000a546c  mov 0xed108,r6
ram:000a5472  jarl 0x0002e230,lp
ram:000a5476  jr 0x000a5996
ram:000a547a  LAB_ram_000a547a: movea 0xe,sp,r6
ram:000a547e  jarl 0x00023616,lp
ram:000a5482  ld.hu 0xe[sp],r14
ram:000a5486  addi 0x5,r14,r13
ram:000a548a  mov 0xa,r11
ram:000a548c  mov r13,r10
ram:000a548e  divh r11,r10
ram:000a5490  mov r10,r12
ram:000a5492  mov r12,r17
ram:000a5494  zxh r17
ram:000a5496  st.h r17,0xe[sp]
ram:000a549a  ld.hu 0xe[sp],r16
ram:000a549e  addi -0x73,r16,r0
ram:000a54a2  bnc 0x000a54a8
ram:000a54a4  jr 0x000a5996
ram:000a54a8  LAB_ram_000a54a8: ld.hu 0xe[sp],r15
ram:000a54ac  addi -0x5a,r15,r0
ram:000a54b0  bc 0x000a54ce
ram:000a54b2  movhi 0x108,r0,r14
ram:000a54b6  ld.bu 0x2948[r14],r14
ram:000a54ba  cmp r0,r14
ram:000a54bc  bne 0x000a54ce
ram:000a54be  mov 0x1,r19
ram:000a54c0  movhi 0x108,r0,r1
ram:000a54c4  st.b r19,0x2948[r1]
ram:000a54c8  mov 0x1,r6
ram:000a54ca  jarl 0x00042054,lp
ram:000a54ce  LAB_ram_000a54ce: movea 0x90,r0,r6
ram:000a54d2  movea 0xc8,r0,r7
ram:000a54d6  movea 0x10,r0,r8
ram:000a54da  jarl 0x0003a03c,lp
ram:000a54de  jr 0x000a5996
ram:000a54e2  LAB_ram_000a54e2: movea 0xa,sp,r6
ram:000a54e6  jarl 0x00023616,lp
ram:000a54ea  ld.hu 0xa[sp],r13
ram:000a54ee  addi 0x5,r13,r12
ram:000a54f2  mov 0xa,r10
ram:000a54f4  mov r12,r17
ram:000a54f6  divh r10,r17
ram:000a54f8  mov r17,r11
ram:000a54fa  mov r11,r16
ram:000a54fc  zxh r16
ram:000a54fe  st.h r16,0xa[sp]
ram:000a5502  ld.hu 0xa[sp],r15
ram:000a5506  addi -0xb4,r15,r0
ram:000a550a  bc 0x000a5510
ram:000a550c  jr 0x000a5618
ram:000a5510  LAB_ram_000a5510: movhi 0x10c,r0,r6
ram:000a5514  ld.w 0x27d8[r6],r6
ram:000a5518  mov 0x8,r7
ram:000a551a  jarl 0x0002e1d4,lp
ram:000a551e  mov 0xa,r13
ram:000a5520  ld.hu 0xa[sp],r11
ram:000a5524  mov r11,r12
ram:000a5526  divh r13,r12
ram:000a5528  mov r12,r14
ram:000a552a  mov r14,r7
ram:000a552c  mov 0xa,r17
ram:000a552e  ld.hu 0xa[sp],r15
ram:000a5532  mov r15,r16
ram:000a5534  divh r17,r16,r10
ram:000a5538  mov r10,r8
ram:000a553a  mov 0xecf28,r6
ram:000a5540  jarl 0x0002e230,lp
ram:000a5544  movea 0x32,r0,r14
ram:000a5548  movhi 0x10c,r0,r1
ram:000a554c  st.h r14,0x27f2[r1]
ram:000a5550  movhi 0x108,r0,r13
ram:000a5554  ld.bu 0x2949[r13],r13
ram:000a5558  cmp r0,r13
ram:000a555a  bne 0x000a55b2
ram:000a555c  mov 0x1,r19
ram:000a555e  movhi 0x108,r0,r1
ram:000a5562  st.b r19,0x2949[r1]
ram:000a5566  movhi 0x108,r0,r12
ram:000a556a  ld.bu 0x2948[r12],r12
ram:000a556e  cmp r0,r12
ram:000a5570  bne 0x000a5582
ram:000a5572  mov 0x1,r19
ram:000a5574  movhi 0x108,r0,r1
ram:000a5578  st.b r19,0x2948[r1]
ram:000a557c  mov 0x1,r6
ram:000a557e  jarl 0x00042054,lp
ram:000a5582  LAB_ram_000a5582: movea 0xa9,r0,r6
ram:000a5586  mov 0x0,r7
ram:000a5588  mov 0x0,r8
ram:000a558a  jarl 0x00039c00,lp
ram:000a558e  mov 0xecf68,r6
ram:000a5594  jarl 0x0002e40e,lp
ram:000a5598  mov 0x1,r11
ram:000a559a  movhi 0x108,r0,r1
ram:000a559e  st.b r11,0x2944[r1]
ram:000a55a2  movea 0x8d,r0,r6
ram:000a55a6  mov 0x0,r7
ram:000a55a8  mov 0x0,r8
ram:000a55aa  jarl 0x00039aae,lp
ram:000a55ae  jarl 0x00069318,lp
ram:000a55b2  LAB_ram_000a55b2: ld.hu 0xa[sp],r10
ram:000a55b6  addi -0x10a,r10,r0
ram:000a55ba  bnc 0x000a55ec
ram:000a55bc  ori 0xea60,r0,r29
ram:000a55c0  movea 0x92,r0,r6
ram:000a55c4  movea 0x10,r0,r7
ram:000a55c8  movea 0xc,sp,r8
ram:000a55cc  jarl 0x0003a40c,lp
ram:000a55d0  cmp r0,r10
ram:000a55d2  be 0x000a55d8
ram:000a55d4  jr 0x000a5796
ram:000a55d8  LAB_ram_000a55d8: mov r29,r17
ram:000a55da  mov r17,r7
ram:000a55dc  movea 0x92,r0,r6
ram:000a55e0  movea 0x10,r0,r8
ram:000a55e4  jarl 0x0003a03c,lp
ram:000a55e8  jr 0x000a5796
ram:000a55ec  LAB_ram_000a55ec: movea 0x32,r0,r16
ram:000a55f0  movhi 0x10c,r0,r1
ram:000a55f4  st.h r16,0x27f2[r1]
ram:000a55f8  movhi 0x10c,r0,r1
ram:000a55fc  st.b r0,0x2806[r1]
ram:000a5600  movhi 0x10c,r0,r1
ram:000a5604  st.b r0,0x27fe[r1]
ram:000a5608  movea 0x92,r0,r6
ram:000a560c  movea 0x10,r0,r7
ram:000a5610  jarl 0x0003a25c,lp
ram:000a5614  jr 0x000a5796
ram:000a5618  LAB_ram_000a5618: ld.hu 0xa[sp],r15
ram:000a561c  addi -0xb0,r15,r0
ram:000a5620  bnc 0x000a5648
ram:000a5622  movhi 0x10c,r0,r6
ram:000a5626  ld.w 0x27d8[r6],r6
ram:000a562a  mov 0x8,r7
ram:000a562c  jarl 0x0002e1d4,lp
ram:000a5630  mov 0xed00c,r6
ram:000a5636  jarl 0x0002e230,lp
ram:000a563a  movea 0x64,r0,r14
ram:000a563e  movhi 0x10c,r0,r1
ram:000a5642  st.h r14,0x27f2[r1]
ram:000a5646  br 0x000a5708
ram:000a5648  LAB_ram_000a5648: ld.hu 0xa[sp],r13
ram:000a564c  addi -0xa6,r13,r0
ram:000a5650  bnc 0x000a5678
ram:000a5652  movhi 0x10c,r0,r6
ram:000a5656  ld.w 0x27d8[r6],r6
ram:000a565a  mov 0x8,r7
ram:000a565c  jarl 0x0002e1d4,lp
ram:000a5660  mov 0xed410,r6
ram:000a5666  jarl 0x0002e230,lp
ram:000a566a  movea 0x12c,r0,r12
ram:000a566e  movhi 0x10c,r0,r1
ram:000a5672  st.h r12,0x27f2[r1]
ram:000a5676  br 0x000a5708
ram:000a5678  LAB_ram_000a5678: movhi 0x108,r0,r11
ram:000a567c  ld.bu 0x2944[r11],r11
ram:000a5680  cmp r0,r11
ram:000a5682  be 0x000a56fc
ram:000a5684  movhi 0x10c,r0,r6
ram:000a5688  ld.w 0x27d8[r6],r6
ram:000a568c  mov 0x8,r7
ram:000a568e  jarl 0x0002e1d4,lp
ram:000a5692  mov 0xed158,r6
ram:000a5698  jarl 0x0002e230,lp
ram:000a569c  movhi 0x108,r0,r10
ram:000a56a0  ld.bu 0x2948[r10],r10
ram:000a56a4  cmp r0,r10
ram:000a56a6  be 0x000a56b8
ram:000a56a8  mov 0x0,r19
ram:000a56aa  movhi 0x108,r0,r1
ram:000a56ae  st.b r19,0x2948[r1]
ram:000a56b2  mov 0x0,r6
ram:000a56b4  jarl 0x00042054,lp
ram:000a56b8  LAB_ram_000a56b8: movhi 0x10c,r0,r17
ram:000a56bc  ld.w 0x27dc[r17],r17
ram:000a56c0  cmp 0x4,r17
ram:000a56c2  be 0x000a56d0
ram:000a56c4  movhi 0x10c,r0,r16
ram:000a56c8  ld.w 0x27dc[r16],r16
ram:000a56cc  cmp 0x5,r16
ram:000a56ce  bne 0x000a56f4
ram:000a56d0  LAB_ram_000a56d0: movhi 0x10c,r0,r6
ram:000a56d4  ld.w 0x27d8[r6],r6
ram:000a56d8  mov 0x8,r7
ram:000a56da  jarl 0x0002e1d4,lp
ram:000a56de  mov 0xed040,r6
ram:000a56e4  jarl 0x0002e230,lp
ram:000a56e8  movea 0xa8,r0,r6
ram:000a56ec  mov 0x0,r7
ram:000a56ee  mov 0x0,r8
ram:000a56f0  jarl 0x00039c00,lp
ram:000a56f4  LAB_ram_000a56f4: movhi 0x108,r0,r1
ram:000a56f8  st.b r0,0x2944[r1]
ram:000a56fc  LAB_ram_000a56fc: movea 0x7d0,r0,r15
ram:000a5700  movhi 0x10c,r0,r1
ram:000a5704  st.h r15,0x27f2[r1]
ram:000a5708  LAB_ram_000a5708: ld.hu 0xa[sp],r14
ram:000a570c  addi -0xb0,r14,r0
ram:000a5710  bc 0x000a5750
ram:000a5712  ld.hu 0xa[sp],r13
ram:000a5716  addi -0x61,r13,r0
ram:000a571a  bnc 0x000a5750
ram:000a571c  movhi 0x10c,r0,r6
ram:000a5720  ld.w 0x27d8[r6],r6
ram:000a5724  mov 0x8,r7
ram:000a5726  jarl 0x0002e1d4,lp
ram:000a572a  mov 0xa,r11
ram:000a572c  ld.hu 0xa[sp],r17
ram:000a5730  mov r17,r10
ram:000a5732  divh r11,r10
ram:000a5734  mov r10,r12
ram:000a5736  mov r12,r7
ram:000a5738  mov 0xa,r15
ram:000a573a  ld.hu 0xa[sp],r13
ram:000a573e  mov r13,r14
ram:000a5740  divh r15,r14,r16
ram:000a5744  mov r16,r8
ram:000a5746  mov 0xed184,r6
ram:000a574c  jarl 0x0002e230,lp
ram:000a5750  LAB_ram_000a5750: mov 0x0,r19
ram:000a5752  movhi 0x108,r0,r1
ram:000a5756  st.b r19,0x2949[r1]
ram:000a575a  movhi 0x10c,r0,r12
ram:000a575e  ld.bu 0x2805[r12],r12
ram:000a5762  cmp r0,r12
ram:000a5764  bne 0x000a5796
ram:000a5766  movhi 0x10c,r0,r1
ram:000a576a  st.b r0,0x2806[r1]
ram:000a576e  movhi 0x10c,r0,r1
ram:000a5772  st.b r0,0x27fe[r1]
ram:000a5776  movea 0x92,r0,r6
ram:000a577a  movea 0x10,r0,r7
ram:000a577e  movea 0xc,sp,r8
ram:000a5782  jarl 0x0003a40c,lp
ram:000a5786  cmp r0,r10
ram:000a5788  be 0x000a5796
ram:000a578a  movea 0x92,r0,r6
ram:000a578e  movea 0x10,r0,r7
ram:000a5792  jarl 0x0003a25c,lp
ram:000a5796  LAB_ram_000a5796: movhi 0x10c,r0,r11
ram:000a579a  ld.hu 0x27f2[r11],r11
ram:000a579e  mov r11,r7
ram:000a57a0  movea 0x91,r0,r6
ram:000a57a4  movea 0x10,r0,r8
ram:000a57a8  jarl 0x0003a03c,lp
ram:000a57ac  jr 0x000a5996
ram:000a57b0  LAB_ram_000a57b0: movhi 0x10c,r0,r6
ram:000a57b4  ld.w 0x27d8[r6],r6
ram:000a57b8  mov 0x8,r7
ram:000a57ba  jarl 0x0002e1d4,lp
ram:000a57be  mov 0xed458,r6
ram:000a57c4  jarl 0x0002e230,lp
ram:000a57c8  movhi 0x10c,r0,r10
ram:000a57cc  ld.bu 0x2806[r10],r10
ram:000a57d0  cmp r0,r10
ram:000a57d2  bne 0x000a57f6
ram:000a57d4  mov 0x1,r17
ram:000a57d6  movhi 0x10c,r0,r1
ram:000a57da  st.b r17,0x2806[r1]
ram:000a57de  clr1 0x5,-0xc00[r0]
ram:000a57e2  clr1 0x4,-0xc00[r0]
ram:000a57e6  movea 0x99,r0,r6
ram:000a57ea  mov 0x10c2806,r7
ram:000a57f0  mov 0x1,r8
ram:000a57f2  jarl 0x00039c00,lp
ram:000a57f6  LAB_ram_000a57f6: clr1 0x4,-0xbd2[r0]
ram:000a57fa  clr1 0x4,-0xbf2[r0]
ram:000a57fe  mov 0x1,r16
ram:000a5800  movhi 0x10c,r0,r1
ram:000a5804  st.b r16,0x27fe[r1]
ram:000a5808  movea 0x1388,r0,r15
ram:000a580c  movhi 0x10c,r0,r1
ram:000a5810  st.h r15,0x27f2[r1]
ram:000a5814  jr 0x000a5996
ram:000a5818  LAB_ram_000a5818: mov 0x0,r29
ram:000a581a  LAB_ram_000a581a: mov 0x10c282c,r13
ram:000a5820  mov r29,r14
ram:000a5822  add r13,r14
ram:000a5824  ld.bu 0x0[r14],r12
ram:000a5828  cmp 0xa,r12
ram:000a582a  bc 0x000a5854
ram:000a582c  mov r29,r11
ram:000a582e  addi 0x1,r11,r10
ram:000a5832  mov 0x1,r16
ram:000a5834  mov r16,r17
ram:000a5836  shl r10,r17
ram:000a583a  mov r17,r15
ram:000a583c  zxh r15
ram:000a583e  mov r15,r14
ram:000a5840  mov r14,r6
ram:000a5842  jarl 0x0002470c,lp
ram:000a5846  mov 0x10c282c,r12
ram:000a584c  mov r29,r13
ram:000a584e  add r12,r13
ram:000a5850  st.b r0,0x0[r13]
ram:000a5854  LAB_ram_000a5854: mov 0x10c282c,r10
ram:000a585a  mov r29,r11
ram:000a585c  add r10,r11
ram:000a585e  ld.bu 0x0[r11],r17
ram:000a5862  cmp r0,r17
ram:000a5864  bnh 0x000a587a
ram:000a5866  mov 0x10c282c,r15
ram:000a586c  mov r29,r16
ram:000a586e  add r15,r16
ram:000a5870  ld.bu 0x0[r16],r14
ram:000a5874  add 0x1,r14
ram:000a5876  st.b r14,0x0[r16]
ram:000a587a  LAB_ram_000a587a: add 0x1,r29
ram:000a587c  zxb r29
ram:000a587e  mov r29,r13
ram:000a5880  cmp 0xf,r13
ram:000a5882  bc 0x000a581a
ram:000a5884  jarl 0x00008a92,lp
ram:000a5888  mov r10,r8
ram:000a588a  movea 0x94,r0,r6
ram:000a588e  movea 0x3e8,r0,r7
ram:000a5892  jarl 0x0003a03c,lp
ram:000a5896  jr 0x000a5996
ram:000a589a  LAB_ram_000a589a: ld.bu 0x0[r28],r12
ram:000a589e  movhi 0x10c,r0,r1
ram:000a58a2  st.b r12,0x27f9[r1]
ram:000a58a6  br 0x000a5996
ram:000a58a8  LAB_ram_000a58a8: movea 0x9,sp,r6
ram:000a58ac  movea 0x7,sp,r7
ram:000a58b0  jarl 0x00028e52,lp
ram:000a58b4  movhi 0x10d,r0,r11
ram:000a58b8  ld.bu 0x55f6[r11],r11
ram:000a58bc  cmp 0x1,r11
ram:000a58be  bne 0x000a5996
ram:000a58c0  movhi 0x10c,r0,r6
ram:000a58c4  ld.w 0x27d8[r6],r6
ram:000a58c8  mov 0x8,r7
ram:000a58ca  jarl 0x0002e1d4,lp
ram:000a58ce  ld.bu 0x7[sp],r10
ram:000a58d2  mov r10,r7
ram:000a58d4  mov 0xecf90,r6
ram:000a58da  jarl 0x0002e230,lp
ram:000a58de  ld.bu 0x7[sp],r17
ram:000a58e2  cmp r0,r17
ram:000a58e4  be 0x000a58f2
ram:000a58e6  mov 0x1,r16
ram:000a58e8  movhi 0x10d,r0,r1
ram:000a58ec  st.b r16,0x55f6[r1]
ram:000a58f0  br 0x000a58fa
ram:000a58f2  LAB_ram_000a58f2: movhi 0x10d,r0,r1
ram:000a58f6  st.b r0,0x55f6[r1]
ram:000a58fa  LAB_ram_000a58fa: movhi 0x10c,r0,r15
ram:000a58fe  ld.bu 0x2804[r15],r15
ram:000a5902  mov r15,r6
ram:000a5904  jarl 0x000a47ae,lp
ram:000a5908  br 0x000a5996
ram:000a590a  LAB_ram_000a590a: mov 0x3,r14
ram:000a590c  movhi 0x108,r0,r1
ram:000a5910  st.b r14,0x2943[r1]
ram:000a5914  movhi 0x10d,r0,r1
ram:000a5918  set1 0x3,0x49a8[r1]
ram:000a591c  br 0x000a5996
ram:000a591e  LAB_ram_000a591e: movhi 0x10c,r0,r1
ram:000a5922  st.b r0,0x2807[r1]
ram:000a5926  ld.bu 0x0[r28],r13
ram:000a592a  cmp r0,r13
ram:000a592c  be 0x000a5942
ram:000a592e  jarl 0x00008a92,lp
ram:000a5932  mov r10,r8
ram:000a5934  movea 0x9a,r0,r6
ram:000a5938  movea 0x3e8,r0,r7
ram:000a593c  jarl 0x0003a03c,lp
ram:000a5940  br 0x000a5996
ram:000a5942  LAB_ram_000a5942: jarl 0x00008a92,lp
ram:000a5946  mov r10,r7
ram:000a5948  movea 0x9a,r0,r6
ram:000a594c  jarl 0x0003a25c,lp
ram:000a5950  br 0x000a5996
ram:000a5952  LAB_ram_000a5952: mov 0x1,r12
ram:000a5954  movhi 0x10c,r0,r1
ram:000a5958  st.b r12,0x2807[r1]
ram:000a595c  br 0x000a5996
ram:000a595e  LAB_ram_000a595e: ld.bu 0x0[r28],r11
ram:000a5962  cmp r0,r11
ram:000a5964  be 0x000a5982
ram:000a5966  jarl 0x000a460c,lp
ram:000a596a  cmp 0x4,r10
ram:000a596c  be 0x000a5996
ram:000a596e  jarl 0x000a460c,lp
ram:000a5972  movhi 0x10c,r0,r1
ram:000a5976  st.w r10,0x27e8[r1]
ram:000a597a  mov 0x4,r6
ram:000a597c  jarl 0x000a47ae,lp
ram:000a5980  br 0x000a5996
ram:000a5982  LAB_ram_000a5982: jarl 0x000a460c,lp
ram:000a5986  cmp 0x4,r10
ram:000a5988  bne 0x000a5996
ram:000a598a  movhi 0x10c,r0,r6
ram:000a598e  ld.w 0x27e8[r6],r6
ram:000a5992  jarl 0x000a47ae,lp
ram:000a5996  LAB_ram_000a5996: mov r27,r10
ram:000a5998  movea 0x84,r0,r18
ram:000a599c  cmp r18,r10
ram:000a599e  bnc 0x000a59b2
ram:000a59a0  movea 0x82,r0,r18
ram:000a59a4  cmp r18,r10
ram:000a59a6  be 0x000a59c6
ram:000a59a8  movea 0x83,r0,r18
ram:000a59ac  cmp r18,r10
ram:000a59ae  be 0x000a59ce
ram:000a59b0  br 0x000a5a60
ram:000a59b2  LAB_ram_000a59b2: movea 0x85,r0,r18
ram:000a59b6  cmp r18,r10
ram:000a59b8  bc 0x000a59f4
ram:000a59ba  be 0x000a5a08
ram:000a59bc  movea 0x8b,r0,r18
ram:000a59c0  cmp r18,r10
ram:000a59c2  be 0x000a5a1c
ram:000a59c4  br 0x000a5a60
ram:000a59c6  LAB_ram_000a59c6: mov 0x1,r6
ram:000a59c8  jarl 0x000a47ae,lp
ram:000a59cc  br 0x000a5a60
ram:000a59ce  LAB_ram_000a59ce: movhi 0x10c,r0,r10
ram:000a59d2  ld.hu 0x27f0[r10],r10
ram:000a59d6  cmp r0,r10
ram:000a59d8  bne 0x000a5a60
ram:000a59da  movhi 0x10d,r0,r1
ram:000a59de  tst1 0x4,0x48d8[r1]
ram:000a59e2  be 0x000a59ec
ram:000a59e4  mov 0x2,r6
ram:000a59e6  jarl 0x000a47ae,lp
ram:000a59ea  br 0x000a5a60
ram:000a59ec  LAB_ram_000a59ec: mov 0x0,r6
ram:000a59ee  jarl 0x000a47ae,lp
ram:000a59f2  br 0x000a5a60
ram:000a59f4  LAB_ram_000a59f4: movhi 0x10c,r0,r17
ram:000a59f8  ld.w 0x27e4[r17],r17
ram:000a59fc  cmp r0,r17
ram:000a59fe  bne 0x000a5a60
ram:000a5a00  mov 0x2,r6
ram:000a5a02  jarl 0x000a47ae,lp
ram:000a5a06  br 0x000a5a60
ram:000a5a08  LAB_ram_000a5a08: movhi 0x10c,r0,r16
ram:000a5a0c  ld.w 0x27e4[r16],r16
ram:000a5a10  cmp 0x2,r16
ram:000a5a12  bne 0x000a5a60
ram:000a5a14  mov 0x0,r6
ram:000a5a16  jarl 0x000a47ae,lp
ram:000a5a1a  br 0x000a5a60
ram:000a5a1c  LAB_ram_000a5a1c: movhi 0x10c,r0,r15
ram:000a5a20  ld.w 0x27e4[r15],r15
ram:000a5a24  cmp 0x5,r15
ram:000a5a26  be 0x000a5a60
ram:000a5a28  movhi 0x10c,r0,r14
ram:000a5a2c  ld.hu 0x27f0[r14],r14
ram:000a5a30  cmp r0,r14
ram:000a5a32  be 0x000a5a3c
ram:000a5a34  mov 0x1,r6
ram:000a5a36  jarl 0x000a47ae,lp
ram:000a5a3a  br 0x000a5a60
ram:000a5a3c  LAB_ram_000a5a3c: movhi 0x10c,r0,r13
ram:000a5a40  ld.bu 0x27f8[r13],r13
ram:000a5a44  cmp r0,r13
ram:000a5a46  bne 0x000a5a60
ram:000a5a48  movhi 0x10d,r0,r1
ram:000a5a4c  tst1 0x4,0x48d8[r1]
ram:000a5a50  be 0x000a5a5a
ram:000a5a52  mov 0x2,r6
ram:000a5a54  jarl 0x000a47ae,lp
ram:000a5a58  br 0x000a5a60
ram:000a5a5a  LAB_ram_000a5a5a: mov 0x0,r6
ram:000a5a5c  jarl 0x000a47ae,lp
ram:000a5a60  LAB_ram_000a5a60: mov 0x1,r29
ram:000a5a62  jr 0x000a5df0
ram:000a5a66  LAB_ram_000a5a66: mov 0x0,r29
ram:000a5a68  movhi 0x10c,r0,r10
ram:000a5a6c  ld.w 0x27dc[r10],r10
ram:000a5a70  cmp 0x3,r10
ram:000a5a72  bnc 0x000a5a7e
ram:000a5a74  cmp 0x1,r10
ram:000a5a76  bc 0x000a5a98
ram:000a5a78  be 0x000a5af4
ram:000a5a7a  jr 0x000a5bc6
ram:000a5a7e  LAB_ram_000a5a7e: cmp 0x4,r10
ram:000a5a80  bnc 0x000a5a86
ram:000a5a82  jr 0x000a5cac
ram:000a5a86  LAB_ram_000a5a86: bne 0x000a5a8c
ram:000a5a88  jr 0x000a5d16
ram:000a5a8c  LAB_ram_000a5a8c: cmp 0x5,r10
ram:000a5a8e  bne 0x000a5a94
ram:000a5a90  jr 0x000a5dac
ram:000a5a94  LAB_ram_000a5a94: jr 0x000a5df0
ram:000a5a98  LAB_ram_000a5a98: movhi 0x10c,r0,r6
ram:000a5a9c  ld.w 0x27d8[r6],r6
ram:000a5aa0  mov 0x8,r7
ram:000a5aa2  jarl 0x0002e1d4,lp
ram:000a5aa6  mov 0xed1ac,r6
ram:000a5aac  jarl 0x0002e230,lp
ram:000a5ab0  movhi 0x10c,r0,r12
ram:000a5ab4  ld.w 0x27e4[r12],r12
ram:000a5ab8  cmp r0,r12
ram:000a5aba  bne 0x000a5ac0
ram:000a5abc  jr 0x000a5df0
ram:000a5ac0  LAB_ram_000a5ac0: movhi 0x10c,r0,r11
ram:000a5ac4  ld.bu 0x27fe[r11],r11
ram:000a5ac8  cmp r0,r11
ram:000a5aca  be 0x000a5ad0
ram:000a5acc  jr 0x000a5df0
ram:000a5ad0  LAB_ram_000a5ad0: movhi 0x10c,r0,r6
ram:000a5ad4  ld.w 0x27d8[r6],r6
ram:000a5ad8  mov 0x8,r7
ram:000a5ada  jarl 0x0002e1d4,lp
ram:000a5ade  mov 0xed1e4,r6
ram:000a5ae4  jarl 0x0002e230,lp
ram:000a5ae8  mov 0x2,r6
ram:000a5aea  jarl 0x000a4848,lp
ram:000a5aee  mov 0x1,r29
ram:000a5af0  jr 0x000a5df0
ram:000a5af4  LAB_ram_000a5af4: movhi 0x10c,r0,r10
ram:000a5af8  ld.w 0x27e4[r10],r10
ram:000a5afc  cmp r0,r10
ram:000a5afe  be 0x000a5b14
ram:000a5b00  movhi 0x10c,r0,r17
ram:000a5b04  ld.bu 0x27fe[r17],r17
ram:000a5b08  cmp r0,r17
ram:000a5b0a  bne 0x000a5b14
ram:000a5b0c  mov 0x3,r6
ram:000a5b0e  jarl 0x000a4848,lp
ram:000a5b12  mov 0x1,r29
ram:000a5b14  LAB_ram_000a5b14: mov 0x1,r6
ram:000a5b16  jarl 0x0000dc98,lp
ram:000a5b1a  andi 0x10,r10,r10
ram:000a5b1e  cmp r0,r10
ram:000a5b20  be 0x000a5b26
ram:000a5b22  mov 0x1,r10
ram:000a5b24  br 0x000a5b28
ram:000a5b26  LAB_ram_000a5b26: mov 0x0,r10
ram:000a5b28  LAB_ram_000a5b28: cmp r0,r10
ram:000a5b2a  be 0x000a5b5a
ram:000a5b2c  movhi 0x10c,r0,r16
ram:000a5b30  ld.bu 0x2807[r16],r16
ram:000a5b34  cmp r0,r16
ram:000a5b36  be 0x000a5b5a
ram:000a5b38  movhi 0x10d,r0,r1
ram:000a5b3c  tst1 0x6,0x48d8[r1]
ram:000a5b40  be 0x000a5b5a
ram:000a5b42  movhi 0x10c,r0,r15
ram:000a5b46  ld.bu 0x27f9[r15],r15
ram:000a5b4a  cmp r0,r15
ram:000a5b4c  bne 0x000a5b5a
ram:000a5b4e  movhi 0x10c,r0,r14
ram:000a5b52  ld.bu 0x27fb[r14],r14
ram:000a5b56  cmp r0,r14
ram:000a5b58  bne 0x000a5b8a
ram:000a5b5a  LAB_ram_000a5b5a: movhi 0x10c,r0,r13
ram:000a5b5e  ld.bu 0x27fe[r13],r13
ram:000a5b62  cmp r0,r13
ram:000a5b64  bne 0x000a5b6a
ram:000a5b66  jr 0x000a5df0
ram:000a5b6a  LAB_ram_000a5b6a: movhi 0x10c,r0,r12
ram:000a5b6e  ld.bu 0x27fb[r12],r12
ram:000a5b72  cmp r0,r12
ram:000a5b74  bne 0x000a5b7a
ram:000a5b76  jr 0x000a5df0
ram:000a5b7a  LAB_ram_000a5b7a: movhi 0x10c,r0,r11
ram:000a5b7e  ld.bu 0x2807[r11],r11
ram:000a5b82  cmp r0,r11
ram:000a5b84  bne 0x000a5b8a
ram:000a5b86  jr 0x000a5df0
ram:000a5b8a  LAB_ram_000a5b8a: jarl 0x000a3f2a,lp
ram:000a5b8e  movhi 0x10c,r0,r10
ram:000a5b92  ld.bu 0x27fe[r10],r10
ram:000a5b96  cmp r0,r10
ram:000a5b98  be 0x000a5ba4
ram:000a5b9a  movea 0x80,r0,r6
ram:000a5b9e  jarl 0x000a73e4,lp
ram:000a5ba2  br 0x000a5baa
ram:000a5ba4  LAB_ram_000a5ba4: mov 0x1,r6
ram:000a5ba6  jarl 0x000a73e4,lp
ram:000a5baa  LAB_ram_000a5baa: jarl 0x000a72fa,lp
ram:000a5bae  mov 0x0,r6
ram:000a5bb0  jarl 0x000a4848,lp
ram:000a5bb4  mov 0x0,r29
ram:000a5bb6  clr1 0x4,-0xbd2[r0]
ram:000a5bba  clr1 0x4,-0xbf2[r0]
ram:000a5bbe  jarl 0x000a3ee2,lp
ram:000a5bc2  jr 0x000a5df0
ram:000a5bc6  LAB_ram_000a5bc6: movhi 0x10c,r0,r17
ram:000a5bca  ld.bu 0x27f6[r17],r17
ram:000a5bce  cmp r0,r17
ram:000a5bd0  be 0x000a5bf2
ram:000a5bd2  jarl 0x000a641e,lp
ram:000a5bd6  cmp r0,r10
ram:000a5bd8  be 0x000a5bf2
ram:000a5bda  movhi 0x10c,r0,r16
ram:000a5bde  ld.w 0x27e4[r16],r16
ram:000a5be2  cmp r0,r16
ram:000a5be4  bne 0x000a5bf2
ram:000a5be6  movhi 0x10c,r0,r15
ram:000a5bea  ld.bu 0x27fe[r15],r15
ram:000a5bee  cmp r0,r15
ram:000a5bf0  be 0x000a5bfe
ram:000a5bf2  LAB_ram_000a5bf2: movhi 0x108,r0,r14
ram:000a5bf6  ld.bu 0x2942[r14],r14
ram:000a5bfa  cmp r0,r14
ram:000a5bfc  be 0x000a5c38
ram:000a5bfe  LAB_ram_000a5bfe: mov 0xed068,r6
ram:000a5c04  jarl 0x0002e40e,lp
ram:000a5c08  movea 0xd5,r0,r6
ram:000a5c0c  mov 0x0,r7
ram:000a5c0e  mov 0x0,r8
ram:000a5c10  jarl 0x00039c00,lp
ram:000a5c14  cmp r0,r10
ram:000a5c16  bne 0x000a5c30
ram:000a5c18  movhi 0x10c,r0,r6
ram:000a5c1c  ld.w 0x27d8[r6],r6
ram:000a5c20  mov 0x1,r7
ram:000a5c22  jarl 0x0002e1d4,lp
ram:000a5c26  mov 0xed4a4,r6
ram:000a5c2c  jarl 0x0002e230,lp
ram:000a5c30  LAB_ram_000a5c30: movhi 0x10c,r0,r1
ram:000a5c34  st.b r0,0x27f6[r1]
ram:000a5c38  LAB_ram_000a5c38: movhi 0x10c,r0,r13
ram:000a5c3c  ld.w 0x27e4[r13],r13
ram:000a5c40  cmp r0,r13
ram:000a5c42  be 0x000a5c5c
ram:000a5c44  movhi 0x10c,r0,r12
ram:000a5c48  ld.bu 0x27fe[r12],r12
ram:000a5c4c  cmp r0,r12
ram:000a5c4e  bne 0x000a5c5c
ram:000a5c50  mov 0x3,r6
ram:000a5c52  jarl 0x000a4848,lp
ram:000a5c56  mov 0x1,r29
ram:000a5c58  jr 0x000a5df0
ram:000a5c5c  LAB_ram_000a5c5c: movhi 0x10d,r0,r1
ram:000a5c60  tst1 0x6,0x48d8[r1]
ram:000a5c64  be 0x000a5c7e
ram:000a5c66  mov 0x1,r6
ram:000a5c68  jarl 0x0000dc98,lp
ram:000a5c6c  andi 0x10,r10,r10
ram:000a5c70  cmp r0,r10
ram:000a5c72  be 0x000a5c78
ram:000a5c74  mov 0x1,r10
ram:000a5c76  br 0x000a5c7a
ram:000a5c78  LAB_ram_000a5c78: mov 0x0,r10
ram:000a5c7a  LAB_ram_000a5c7a: cmp r0,r10
ram:000a5c7c  bne 0x000a5c8e
ram:000a5c7e  LAB_ram_000a5c7e: movhi 0x10c,r0,r11
ram:000a5c82  ld.bu 0x27fe[r11],r11
ram:000a5c86  cmp r0,r11
ram:000a5c88  bne 0x000a5c8e
ram:000a5c8a  jr 0x000a5df0
ram:000a5c8e  LAB_ram_000a5c8e: mov 0x1,r6
ram:000a5c90  jarl 0x000a4848,lp
ram:000a5c94  mov 0x1,r29
ram:000a5c96  jarl 0x00008a92,lp
ram:000a5c9a  mov r10,r8
ram:000a5c9c  movea 0x19,r0,r6
ram:000a5ca0  movea 0xfa0,r0,r7
ram:000a5ca4  jarl 0x0003a03c,lp
ram:000a5ca8  jr 0x000a5df0
ram:000a5cac  LAB_ram_000a5cac: movhi 0x10c,r0,r10
ram:000a5cb0  ld.bu 0x27f7[r10],r10
ram:000a5cb4  cmp 0x1,r10
ram:000a5cb6  bh 0x000a5cc4
ram:000a5cb8  movhi 0x10c,r0,r17
ram:000a5cbc  ld.hu 0x27f0[r17],r17
ram:000a5cc0  cmp r0,r17
ram:000a5cc2  be 0x000a5cdc
ram:000a5cc4  LAB_ram_000a5cc4: movhi 0x10c,r0,r16
ram:000a5cc8  ld.bu 0x2800[r16],r16
ram:000a5ccc  cmp r0,r16
ram:000a5cce  bne 0x000a5cdc
ram:000a5cd0  movhi 0x10c,r0,r15
ram:000a5cd4  ld.bu 0x27fe[r15],r15
ram:000a5cd8  cmp r0,r15
ram:000a5cda  be 0x000a5ce8
ram:000a5cdc  LAB_ram_000a5cdc: movhi 0x108,r0,r14
ram:000a5ce0  ld.bu 0x2942[r14],r14
ram:000a5ce4  cmp r0,r14
ram:000a5ce6  be 0x000a5cf4
ram:000a5ce8  LAB_ram_000a5ce8: mov 0x4,r6
ram:000a5cea  jarl 0x000a4848,lp
ram:000a5cee  mov 0x1,r29
ram:000a5cf0  jr 0x000a5df0
ram:000a5cf4  LAB_ram_000a5cf4: movhi 0x10c,r0,r13
ram:000a5cf8  ld.w 0x27e4[r13],r13
ram:000a5cfc  cmp r0,r13
ram:000a5cfe  be 0x000a5d0c
ram:000a5d00  movhi 0x10c,r0,r12
ram:000a5d04  ld.bu 0x27fe[r12],r12
ram:000a5d08  cmp r0,r12
ram:000a5d0a  be 0x000a5df0
ram:000a5d0c  LAB_ram_000a5d0c: mov 0x2,r6
ram:000a5d0e  jarl 0x000a4848,lp
ram:000a5d12  mov 0x1,r29
ram:000a5d14  br 0x000a5df0
ram:000a5d16  LAB_ram_000a5d16: movhi 0x10c,r0,r11
ram:000a5d1a  ld.bu 0x27f7[r11],r11
ram:000a5d1e  cmp 0x1,r11
ram:000a5d20  bh 0x000a5d2e
ram:000a5d22  movhi 0x10c,r0,r10
ram:000a5d26  ld.hu 0x27f0[r10],r10
ram:000a5d2a  cmp r0,r10
ram:000a5d2c  be 0x000a5d52
ram:000a5d2e  LAB_ram_000a5d2e: movhi 0x10c,r0,r17
ram:000a5d32  ld.bu 0x27fc[r17],r17
ram:000a5d36  cmp r0,r17
ram:000a5d38  be 0x000a5d52
ram:000a5d3a  movhi 0x10c,r0,r16
ram:000a5d3e  ld.bu 0x2800[r16],r16
ram:000a5d42  cmp r0,r16
ram:000a5d44  bne 0x000a5d52
ram:000a5d46  movhi 0x10c,r0,r15
ram:000a5d4a  ld.bu 0x27fe[r15],r15
ram:000a5d4e  cmp r0,r15
ram:000a5d50  be 0x000a5d5e
ram:000a5d52  LAB_ram_000a5d52: movhi 0x108,r0,r14
ram:000a5d56  ld.bu 0x2942[r14],r14
ram:000a5d5a  cmp r0,r14
ram:000a5d5c  be 0x000a5d66
ram:000a5d5e  LAB_ram_000a5d5e: mov 0x5,r6
ram:000a5d60  jarl 0x000a4848,lp
ram:000a5d64  mov 0x1,r29
ram:000a5d66  LAB_ram_000a5d66: movhi 0x10c,r0,r13
ram:000a5d6a  ld.bu 0x27f7[r13],r13
ram:000a5d6e  cmp 0x2,r13
ram:000a5d70  bnc 0x000a5d8a
ram:000a5d72  movhi 0x10c,r0,r12
ram:000a5d76  ld.hu 0x27f0[r12],r12
ram:000a5d7a  cmp r0,r12
ram:000a5d7c  bne 0x000a5d8a
ram:000a5d7e  movhi 0x10c,r0,r11
ram:000a5d82  ld.bu 0x27fc[r11],r11
ram:000a5d86  cmp r0,r11
ram:000a5d88  bne 0x000a5da2
ram:000a5d8a  LAB_ram_000a5d8a: movhi 0x10c,r0,r10
ram:000a5d8e  ld.bu 0x2800[r10],r10
ram:000a5d92  cmp r0,r10
ram:000a5d94  bne 0x000a5da2
ram:000a5d96  movhi 0x10c,r0,r17
ram:000a5d9a  ld.bu 0x27fe[r17],r17
ram:000a5d9e  cmp r0,r17
ram:000a5da0  be 0x000a5df0
ram:000a5da2  LAB_ram_000a5da2: mov 0x3,r6
ram:000a5da4  jarl 0x000a4848,lp
ram:000a5da8  mov 0x1,r29
ram:000a5daa  br 0x000a5df0
ram:000a5dac  LAB_ram_000a5dac: movhi 0x10c,r0,r16
ram:000a5db0  ld.bu 0x27f7[r16],r16
ram:000a5db4  cmp 0x2,r16
ram:000a5db6  bnc 0x000a5dc4
ram:000a5db8  movhi 0x10c,r0,r15
ram:000a5dbc  ld.hu 0x27f0[r15],r15
ram:000a5dc0  cmp r0,r15
ram:000a5dc2  be 0x000a5ddc
ram:000a5dc4  LAB_ram_000a5dc4: movhi 0x10c,r0,r14
ram:000a5dc8  ld.bu 0x2800[r14],r14
ram:000a5dcc  cmp r0,r14
ram:000a5dce  bne 0x000a5ddc
ram:000a5dd0  movhi 0x10c,r0,r13
ram:000a5dd4  ld.bu 0x27fe[r13],r13
ram:000a5dd8  cmp r0,r13
ram:000a5dda  be 0x000a5df0
ram:000a5ddc  LAB_ram_000a5ddc: movhi 0x108,r0,r12
ram:000a5de0  ld.bu 0x2942[r12],r12
ram:000a5de4  cmp r0,r12
ram:000a5de6  bne 0x000a5df0
ram:000a5de8  mov 0x4,r6
ram:000a5dea  jarl 0x000a4848,lp
ram:000a5dee  mov 0x1,r29
ram:000a5df0  LAB_ram_000a5df0: mov r29,r11
ram:000a5df2  cmp r0,r11
ram:000a5df4  be 0x000a5dfa
ram:000a5df6  jr 0x000a5a66
ram:000a5dfa  LAB_ram_000a5dfa: jarl 0x000a4b8e,lp
ram:000a5dfe  ld.w 0x1c[sp],lp
ram:000a5e02  ld.w 0x10[sp],r29
ram:000a5e06  ld.w 0x14[sp],r28
ram:000a5e0a  ld.w 0x18[sp],r27
ram:000a5e0e  addi 0x20,sp,sp
ram:000a5e12  jmp [lp]
*/
