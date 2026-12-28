// pm_on_message @ ram:000a3e1e  (4420 bytes)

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
      DAT_ram_010c1ed0 = '\x01';
    }
    else if (param_1 == 0x83) {
      DAT_ram_010c1ed0 = '\0';
    }
  }
  else if (param_1 < 0x8c) {
    if (0x87 < param_1) {
      if (param_1 == 0x8a) {
        sig_power_mode(&cStack_18,&pm_system_power_mode);
        log_printf_to(DAT_ram_010c1eb0,4,"SysPowerMode changed = %d (status=%d)",
                      pm_system_power_mode,cStack_18);
        if (cStack_18 != '\0') {
          pm_system_power_mode = 0;
          DAT_ram_010d41f8 = DAT_ram_010d41f8 & 0xf9;
          log_printf_to(DAT_ram_010c1eb0,4,"SysPowerMode written = %d (status=%d)",0,cStack_18);
        }
      }
      else if (param_1 == 0x8b) {
        uVar3 = (uint)(byte)param_2[1];
        if ((uVar3 < 0x11) && (uVar3 != 0)) {
          DAT_ram_0108294e = pm_hmi_sessions;
          if (*param_2 == '\0') {
            pm_hmi_sessions = pm_hmi_sessions & ~(ushort)(1 << (uVar3 - 1 & 0x1f));
            (&DAT_ram_010c1f03)[uVar3] = 0;
          }
          else {
            pm_hmi_sessions = pm_hmi_sessions | (ushort)(1 << (uVar3 - 1 & 0x1f));
            (&DAT_ram_010c1f03)[uVar3] = 1;
          }
        }
        if (DAT_ram_0108294e != pm_hmi_sessions) {
          DAT_ram_0108294e = pm_hmi_sessions;
          log_printf_to(DAT_ram_010c1eb0,4,"HMI active changed. hmiActiveBitField = %x",
                        pm_hmi_sessions);
          if (((DAT_ram_0108294e == 0) || (pm_hmi_sessions == 0)) &&
             (iVar2 = cs_post_message(0x97,0,0), iVar2 == 0)) {
            log_begin_module(DAT_ram_010c1eb0,1);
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
    log_printf_to(DAT_ram_010c1eb0,4,"FU Main completed");
  }
  else if (param_1 == 0x8e) {
    iVar2 = cs_post_message(0xd6,0,0);
    if (iVar2 == 0) {
      log_begin_module(DAT_ram_010c1eb0,1);
      log_printf(
                "power_manager (PM_MessageHandler): CS_PostMessage(MSG_CD_RTC_PREPARE_SHUTDOWN) failed\n"
                );
    }
  }
  else if (param_1 == 0x8f) {
    pm_ready = '\x01';
    log_begin_module(DAT_ram_010c1eb0,8);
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
          log_begin_module(DAT_ram_010c1eb0,8);
          log_printf("PM : alarm first time: %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          DAT_ram_0108294d = '\0';
        }
        if (uStack_12 < 0x5a) {
          log_begin_module(DAT_ram_010c1eb0,8);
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
          DAT_ram_010c1ed9 = 1;
          log_begin_module(DAT_ram_010c1eb0,8);
          log_printf("PM : AD value is : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          if (uStack_12 < 0x73) {
            DAT_ram_010c1ed9 = 0;
            alarm_set(0x90,100,0x10);
            log_begin_module(DAT_ram_010c1eb0,1);
            log_printf("PM : supervise as long as voltage not> 11V !\r\n");
            log_begin_module(DAT_ram_010c1eb0,8);
            log_printf("PM : AD value is : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          }
        }
        else {
          if (DAT_ram_01082948 != '\0') {
            DAT_ram_01082948 = '\0';
            DisplayCtrl_SwitchPanel(0);
          }
          log_begin_module(DAT_ram_010c1eb0,8);
          log_printf("PM : Turn on the display with AD: %d.%d volt turning on the display\n",
                     uStack_12 / 10,(uint)uStack_12 % 10);
          if (DAT_ram_0108294c < 0x15) {
            if (pm_app_mode != 5) {
              DAT_ram_010c1f14 = pm_app_mode;
              pm_set_app_mode(5);
              log_begin_module(DAT_ram_010c1eb0,8);
              log_printf("PM : Set App. Mode 5 : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
            }
            DAT_ram_0108294c = DAT_ram_0108294c + 1;
            alarm_set(0x90,100,0x10);
          }
          else {
            DAT_ram_010d3fb0 = DAT_ram_010d3fb0 & 0xfc | 1;
            pm_voltage_low = '\0';
            pm_set_app_mode(DAT_ram_010c1f14);
            DAT_ram_0108294c = 0;
            DAT_ram_0108294a = 0;
            log_begin_module(DAT_ram_010c1eb0,8);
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
              log_begin_module(DAT_ram_010c1eb0,8);
              log_printf("PM: Exit from suppressed display control");
              if (DAT_ram_01082948 != '\0') {
                DAT_ram_01082948 = '\0';
                DisplayCtrl_SwitchPanel(0);
              }
              if ((pm_state == 4) || (pm_state == 5)) {
                log_begin_module(DAT_ram_010c1eb0,8);
                log_printf("PM: STARTING DISPLAY CONTROL < 16.5 V");
                cs_post_message(0xa8,0,0);
              }
              DAT_ram_01082944 = '\0';
            }
            DAT_ram_010c1eca = 2000;
          }
          else {
            log_begin_module(DAT_ram_010c1eb0,8);
            log_printf("PM : Voltage above warning limit of 16,5 volt but less than 17,5 V!\n");
            DAT_ram_010c1eca = 300;
          }
        }
        else {
          log_begin_module(DAT_ram_010c1eb0,8);
          log_printf("PM : Voltage above 17.5 volt but less than 18 V!\n");
          DAT_ram_010c1eca = 100;
        }
        if ((uStack_16 < 0xb0) && (0x60 < uStack_16)) {
          log_begin_module(DAT_ram_010c1eb0,8);
          log_printf("PM : Display on with AD: %d.%d volt\n",uStack_16 / 10,(uint)uStack_16 % 10);
        }
        DAT_ram_01082949 = '\0';
        if (DAT_ram_010c1edd == '\0') {
          DAT_ram_010c1ede = '\0';
          pm_forced_off = '\0';
          iVar2 = alarm_running(0x92,0x10,auStack_14);
          if (iVar2 != 0) {
            alarm_cancel(0x92,0x10);
          }
        }
      }
      else {
        log_begin_module(DAT_ram_010c1eb0,8);
        log_printf("PM : Voltage above 18 volt Turn screen off AD value is %d.%d !\n",uStack_16 / 10
                   ,(uint)uStack_16 % 10);
        DAT_ram_010c1eca = 0x32;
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
          DAT_ram_010c1eca = 0x32;
          DAT_ram_010c1ede = '\0';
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
      alarm_set(0x91,DAT_ram_010c1eca,0x10);
    }
    else if (param_1 == 0x92) {
      log_begin_module(DAT_ram_010c1eb0,8);
      log_printf("PM : Voltage above 26.5 volt! Turn off the whole Disp if no traffic on CAN");
      if (DAT_ram_010c1ede == '\0') {
        DAT_ram_010c1ede = '\x01';
        DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
        cs_post_message(0x99,&DAT_ram_010c1ede,1);
      }
      DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
      DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef;
      pm_forced_off = '\x01';
      DAT_ram_010c1eca = 5000;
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
        if (9 < (byte)(&DAT_ram_010c1f04)[uVar3]) {
          nm_nodes_lost(1 << (uVar3 + 1 & 0x1f) & 0xffff);
          (&DAT_ram_010c1f04)[uVar3] = 0;
        }
        if ((&DAT_ram_010c1f04)[uVar3] != '\0') {
          (&DAT_ram_010c1f04)[uVar3] = (&DAT_ram_010c1f04)[uVar3] + '\x01';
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
      log_begin_module(DAT_ram_010c1eb0,1);
      log_printf("PM : Got a low voltage interrupt! That means voltage below 11V \r\n");
      alarm_set(0x90,200,0x10);
    }
    else if (param_1 == 0x96) {
      DAT_ram_010c1ed1 = *param_2;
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
        pm_set_app_mode(DAT_ram_010c1ec0);
      }
    }
    else {
      iVar2 = pm_get_app_mode();
      if (iVar2 != 4) {
        DAT_ram_010c1ec0 = pm_get_app_mode();
        pm_set_app_mode(4);
      }
    }
  }
  else if ((param_1 == 0x10c) && (sig_ls_170_b0_3(&uStack_17,&cStack_19), transport_mode == '\x01'))
  {
    log_begin_module(DAT_ram_010c1eb0,8);
    log_printf("Logisitc mode set to %x",cStack_19);
    transport_mode = cStack_19 != '\0';
    pm_set_app_mode(DAT_ram_010c1edc);
  }
  if (param_1 < 0x84) {
    if (param_1 == 0x82) {
      pm_set_app_mode(1);
    }
    else if ((param_1 == 0x83) && (pm_hmi_sessions == 0)) {
      if ((DAT_ram_010d3fb0 & 0x10) == 0) {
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
      if (DAT_ram_010c1ed0 == '\0') {
        if ((DAT_ram_010d3fb0 & 0x10) == 0) {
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
        log_begin_module(DAT_ram_010c1eb0,8);
        log_printf("PM : In PM_OFF checks if App_mode == 0 before goes up\n");
        if ((pm_app_mode != 0) && (pm_forced_off == '\0')) {
          log_begin_module(DAT_ram_010c1eb0,8);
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
             ((DAT_ram_010d3fb0 & 0x40) != 0)) && ((DAT_ram_010c1ed1 == '\0' && (pm_ready != '\0')))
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
        if (((((DAT_ram_010c1ece != '\0') && (iVar2 = rtc_woke_by_timer(), iVar2 != 0)) &&
             (pm_app_mode == 0)) && (pm_forced_off == '\0')) || (DAT_ram_01082942 != '\0')) {
          log_info("Sending MSG_CD_RTC_STARTUP from power mgr");
          iVar2 = cs_post_message(0xd5,0,0);
          if (iVar2 == 0) {
            log_begin_module(DAT_ram_010c1eb0,1);
            log_printf(
                      "power_manager (PM_MessageHandler): CS_PostMessage(MSG_CD_RTC_STARTUP) failed\n"
                      );
          }
          DAT_ram_010c1ece = '\0';
        }
        if ((pm_app_mode == 0) || (pm_forced_off != '\0')) {
          if ((((DAT_ram_010d3fb0 & 0x40) != 0) && (uVar3 = vn_status(1), (uVar3 & 0x10) != 0)) ||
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
ram:000a3e1e  addi -0x20,sp,sp
ram:000a3e22  st.w lp,0x1c[sp]
ram:000a3e26  st.w r27,0x18[sp]
ram:000a3e2a  st.w r28,0x14[sp]
ram:000a3e2e  st.w r29,0x10[sp]
ram:000a3e32  mov r6,r27
ram:000a3e34  mov r7,r28
ram:000a3e36  mov r27,r10
ram:000a3e38  movea 0x86,r0,r18
ram:000a3e3c  cmp r18,r10
ram:000a3e3e  bnc 0x000a3e5c
ram:000a3e40  movea 0x19,r0,r18
ram:000a3e44  cmp r18,r10
ram:000a3e46  be 0x000a3f26
ram:000a3e48  movea 0x82,r0,r18
ram:000a3e4c  cmp r18,r10
ram:000a3e4e  be 0x000a3ea8
ram:000a3e50  movea 0x83,r0,r18
ram:000a3e54  cmp r18,r10
ram:000a3e56  be 0x000a3eb6
ram:000a3e58  jr 0x000a4114
ram:000a3e5c  LAB_ram_000a3e5c: movea 0x8c,r0,r18
ram:000a3e60  cmp r18,r10
ram:000a3e62  bnc 0x000a3e88
ram:000a3e64  movea 0x87,r0,r18
ram:000a3e68  cmp r18,r10
ram:000a3e6a  bh 0x000a3e70
ram:000a3e6c  jr 0x000a4114
ram:000a3e70  LAB_ram_000a3e70: movea 0x8a,r0,r18
ram:000a3e74  cmp r18,r10
ram:000a3e76  be 0x000a3f34
ram:000a3e78  movea 0x8b,r0,r18
ram:000a3e7c  cmp r18,r10
ram:000a3e7e  bne 0x000a3e84
ram:000a3e80  jr 0x000a3fcc
ram:000a3e84  LAB_ram_000a3e84: jr 0x000a4114
ram:000a3e88  LAB_ram_000a3e88: movea 0x8c,r0,r18
ram:000a3e8c  cmp r18,r10
ram:000a3e8e  bne 0x000a3e94
ram:000a3e90  jr 0x000a40f6
ram:000a3e94  LAB_ram_000a3e94: movea 0x8e,r0,r18
ram:000a3e98  cmp r18,r10
ram:000a3e9a  be 0x000a3ec2
ram:000a3e9c  movea 0x8f,r0,r18
ram:000a3ea0  cmp r18,r10
ram:000a3ea2  be 0x000a3ef2
ram:000a3ea4  jr 0x000a4114
ram:000a3ea8  LAB_ram_000a3ea8: mov 0x1,r17
ram:000a3eaa  movhi 0x10c,r0,r1
ram:000a3eae  st.b r17,0x1ed0[r1]
ram:000a3eb2  jr 0x000a4114
ram:000a3eb6  LAB_ram_000a3eb6: movhi 0x10c,r0,r1
ram:000a3eba  st.b r0,0x1ed0[r1]
ram:000a3ebe  jr 0x000a4114
ram:000a3ec2  LAB_ram_000a3ec2: movea 0xd6,r0,r6
ram:000a3ec6  mov 0x0,r7
ram:000a3ec8  mov 0x0,r8
ram:000a3eca  jarl 0x00039be2,lp
ram:000a3ece  cmp r0,r10
ram:000a3ed0  be 0x000a3ed6
ram:000a3ed2  jr 0x000a4114
ram:000a3ed6  LAB_ram_000a3ed6: movhi 0x10c,r0,r6
ram:000a3eda  ld.w 0x1eb0[r6],r6
ram:000a3ede  mov 0x1,r7
ram:000a3ee0  jarl 0x0002e1c2,lp
ram:000a3ee4  mov 0xebf50,r6
ram:000a3eea  jarl 0x0002e21e,lp
ram:000a3eee  jr 0x000a4114
ram:000a3ef2  LAB_ram_000a3ef2: mov 0x1,r16
ram:000a3ef4  movhi 0x10c,r0,r1
ram:000a3ef8  st.b r16,0x1ed3[r1]
ram:000a3efc  movhi 0x10c,r0,r6
ram:000a3f00  ld.w 0x1eb0[r6],r6
ram:000a3f04  mov 0x8,r7
ram:000a3f06  jarl 0x0002e1c2,lp
ram:000a3f0a  mov 0xebfa8,r6
ram:000a3f10  jarl 0x0002e21e,lp
ram:000a3f14  jarl 0x00008a92,lp
ram:000a3f18  mov r10,r7
ram:000a3f1a  movea 0x19,r0,r6
ram:000a3f1e  jarl 0x0003a23e,lp
ram:000a3f22  jr 0x000a4114
ram:000a3f26  LAB_ram_000a3f26: mov 0x1,r15
ram:000a3f28  movhi 0x10c,r0,r1
ram:000a3f2c  st.b r15,0x1ed3[r1]
ram:000a3f30  jr 0x000a4114
ram:000a3f34  LAB_ram_000a3f34: movea 0x8,sp,r6
ram:000a3f38  mov 0x10c1ecf,r7
ram:000a3f3e  jarl 0x000270b6,lp
ram:000a3f42  movhi 0x10c,r0,r6
ram:000a3f46  ld.w 0x1eb0[r6],r6
ram:000a3f4a  movhi 0x10c,r0,r14
ram:000a3f4e  ld.bu 0x1ecf[r14],r14
ram:000a3f52  mov r14,r9
ram:000a3f54  ld.bu 0x8[sp],r13
ram:000a3f58  st.w r13,0x0[sp]
ram:000a3f5c  mov 0x4,r7
ram:000a3f5e  mov 0xebcf8,r8
ram:000a3f64  jarl 0x0002e4c4,lp
ram:000a3f68  ld.bu 0x8[sp],r12
ram:000a3f6c  cmp r0,r12
ram:000a3f6e  bne 0x000a3f74
ram:000a3f70  jr 0x000a4114
ram:000a3f74  LAB_ram_000a3f74: movhi 0x10c,r0,r1
ram:000a3f78  st.b r0,0x1ecf[r1]
ram:000a3f7c  movhi 0x10c,r0,r11
ram:000a3f80  ld.bu 0x1ecf[r11],r11
ram:000a3f84  movhi 0x10d,r0,r10
ram:000a3f88  ld.b 0x41f8[r10],r10
ram:000a3f8c  movea 0xf9,r0,r18
ram:000a3f90  and r18,r10
ram:000a3f92  andi 0x3,r11,r17
ram:000a3f96  shl 0x1,r17
ram:000a3f98  or r17,r10
ram:000a3f9a  movhi 0x10d,r0,r1
ram:000a3f9e  st.b r10,0x41f8[r1]
ram:000a3fa2  movhi 0x10c,r0,r6
ram:000a3fa6  ld.w 0x1eb0[r6],r6
ram:000a3faa  movhi 0x10c,r0,r16
ram:000a3fae  ld.bu 0x1ecf[r16],r16
ram:000a3fb2  mov r16,r9
ram:000a3fb4  ld.bu 0x8[sp],r15
ram:000a3fb8  st.w r15,0x0[sp]
ram:000a3fbc  mov 0x4,r7
ram:000a3fbe  mov 0xebd20,r8
ram:000a3fc4  jarl 0x0002e4c4,lp
ram:000a3fc8  jr 0x000a4114
ram:000a3fcc  LAB_ram_000a3fcc: addi 0x1,r28,r14
ram:000a3fd0  ld.bu 0x0[r14],r29
ram:000a3fd4  mov r29,r13
ram:000a3fd6  addi -0x11,r13,r0
ram:000a3fda  bc 0x000a4072
ram:000a3fdc  mov r29,r12
ram:000a3fde  cmp r0,r12
ram:000a3fe0  bnh 0x000a4072
ram:000a3fe2  movhi 0x10c,r0,r19
ram:000a3fe6  ld.hu 0x1ec8[r19],r19
ram:000a3fea  movhi 0x108,r0,r1
ram:000a3fee  st.h r19,0x294e[r1]
ram:000a3ff2  ld.bu 0x0[r28],r11
ram:000a3ff6  cmp r0,r11
ram:000a3ff8  be 0x000a4038
ram:000a3ffa  mov r29,r10
ram:000a3ffc  addi -0x1,r10,r17
ram:000a4000  mov 0x1,r15
ram:000a4002  mov r15,r16
ram:000a4004  shl r17,r16
ram:000a4008  mov r16,r14
ram:000a400a  zxh r14
ram:000a400c  mov r14,r13
ram:000a400e  mov r13,r12
ram:000a4010  mov 0x10c1ec8,r10
ram:000a4016  ld.hu 0x0[r10],r11
ram:000a401a  or r12,r11
ram:000a401c  st.h r11,0x0[r10]
ram:000a4020  mov 0x10c1f04,r17
ram:000a4026  addi -0x1,r17,r10
ram:000a402a  mov r29,r16
ram:000a402c  mov r16,r15
ram:000a402e  add r10,r15
ram:000a4030  mov 0x1,r14
ram:000a4032  st.b r14,0x0[r15]
ram:000a4036  br 0x000a4072
ram:000a4038  LAB_ram_000a4038: mov r29,r13
ram:000a403a  addi -0x1,r13,r12
ram:000a403e  mov 0x1,r10
ram:000a4040  mov r10,r11
ram:000a4042  shl r12,r11
ram:000a4046  mov r11,r17
ram:000a4048  zxh r17
ram:000a404a  mov r17,r16
ram:000a404c  not r16,r15
ram:000a404e  mov 0x10c1ec8,r10
ram:000a4054  ld.hu 0x0[r10],r14
ram:000a4058  and r15,r14
ram:000a405a  st.h r14,0x0[r10]
ram:000a405e  mov 0x10c1f04,r12
ram:000a4064  addi -0x1,r12,r13
ram:000a4068  mov r29,r11
ram:000a406a  mov r11,r10
ram:000a406c  add r13,r10
ram:000a406e  st.b r0,0x0[r10]
ram:000a4072  LAB_ram_000a4072: movhi 0x108,r0,r17
ram:000a4076  ld.hu 0x294e[r17],r17
ram:000a407a  movhi 0x10c,r0,r16
ram:000a407e  ld.hu 0x1ec8[r16],r16
ram:000a4082  cmp r16,r17
ram:000a4084  be 0x000a4114
ram:000a4086  movhi 0x10c,r0,r19
ram:000a408a  ld.hu 0x1ec8[r19],r19
ram:000a408e  movhi 0x108,r0,r1
ram:000a4092  st.h r19,0x294e[r1]
ram:000a4096  movhi 0x10c,r0,r6
ram:000a409a  ld.w 0x1eb0[r6],r6
ram:000a409e  movhi 0x10c,r0,r15
ram:000a40a2  ld.hu 0x1ec8[r15],r15
ram:000a40a6  mov r15,r9
ram:000a40a8  mov 0x4,r7
ram:000a40aa  mov 0xebde4,r8
ram:000a40b0  jarl 0x0002e4c4,lp
ram:000a40b4  movhi 0x108,r0,r14
ram:000a40b8  ld.hu 0x294e[r14],r14
ram:000a40bc  cmp r0,r14
ram:000a40be  be 0x000a40cc
ram:000a40c0  movhi 0x10c,r0,r13
ram:000a40c4  ld.hu 0x1ec8[r13],r13
ram:000a40c8  cmp r0,r13
ram:000a40ca  bne 0x000a4114
ram:000a40cc  LAB_ram_000a40cc: movea 0x97,r0,r6
ram:000a40d0  mov 0x0,r7
ram:000a40d2  mov 0x0,r8
ram:000a40d4  jarl 0x00039be2,lp
ram:000a40d8  cmp r0,r10
ram:000a40da  bne 0x000a4114
ram:000a40dc  movhi 0x10c,r0,r6
ram:000a40e0  ld.w 0x1eb0[r6],r6
ram:000a40e4  mov 0x1,r7
ram:000a40e6  jarl 0x0002e1c2,lp
ram:000a40ea  mov 0xebfec,r6
ram:000a40f0  jarl 0x0002e21e,lp
ram:000a40f4  br 0x000a4114
ram:000a40f6  LAB_ram_000a40f6: mov 0x1,r12
ram:000a40f8  movhi 0x10c,r0,r1
ram:000a40fc  st.b r12,0x1ed4[r1]
ram:000a4100  movhi 0x10c,r0,r6
ram:000a4104  ld.w 0x1eb0[r6],r6
ram:000a4108  mov 0x4,r7
ram:000a410a  mov 0xebd48,r8
ram:000a4110  jarl 0x0002e4c4,lp
ram:000a4114  LAB_ram_000a4114: mov r27,r10
ram:000a4116  movea 0x95,r0,r18
ram:000a411a  cmp r18,r10
ram:000a411c  bnc 0x000a4164
ram:000a411e  movea 0x91,r0,r18
ram:000a4122  cmp r18,r10
ram:000a4124  bnc 0x000a4142
ram:000a4126  movea 0x88,r0,r18
ram:000a412a  cmp r18,r10
ram:000a412c  be 0x000a41c0
ram:000a412e  movea 0x89,r0,r18
ram:000a4132  cmp r18,r10
ram:000a4134  be 0x000a41d8
ram:000a4136  movea 0x90,r0,r18
ram:000a413a  cmp r18,r10
ram:000a413c  be 0x000a422a
ram:000a413e  jr 0x000a4ae4
ram:000a4142  LAB_ram_000a4142: movea 0x92,r0,r18
ram:000a4146  cmp r18,r10
ram:000a4148  bnc 0x000a414e
ram:000a414a  jr 0x000a4630
ram:000a414e  LAB_ram_000a414e: bne 0x000a4154
ram:000a4150  jr 0x000a48fe
ram:000a4154  LAB_ram_000a4154: movea 0x94,r0,r18
ram:000a4158  cmp r18,r10
ram:000a415a  bnc 0x000a4160
ram:000a415c  jr 0x000a45c8
ram:000a4160  LAB_ram_000a4160: jr 0x000a4966
ram:000a4164  LAB_ram_000a4164: movea 0x9a,r0,r18
ram:000a4168  cmp r18,r10
ram:000a416a  bnc 0x000a4196
ram:000a416c  movea 0x96,r0,r18
ram:000a4170  cmp r18,r10
ram:000a4172  bc 0x000a41f8
ram:000a4174  bne 0x000a417a
ram:000a4176  jr 0x000a49e8
ram:000a417a  LAB_ram_000a417a: movea 0x98,r0,r18
ram:000a417e  cmp r18,r10
ram:000a4180  bne 0x000a4186
ram:000a4182  jr 0x000a4a58
ram:000a4186  LAB_ram_000a4186: movea 0x99,r0,r18
ram:000a418a  cmp r18,r10
ram:000a418c  bne 0x000a4192
ram:000a418e  jr 0x000a4a6c
ram:000a4192  LAB_ram_000a4192: jr 0x000a4ae4
ram:000a4196  LAB_ram_000a4196: movea 0x9b,r0,r18
ram:000a419a  cmp r18,r10
ram:000a419c  bnc 0x000a41a2
ram:000a419e  jr 0x000a4aa0
ram:000a41a2  LAB_ram_000a41a2: be 0x000a41f0
ram:000a41a4  movea 0x9c,r0,r18
ram:000a41a8  cmp r18,r10
ram:000a41aa  bne 0x000a41b0
ram:000a41ac  jr 0x000a4aac
ram:000a41b0  LAB_ram_000a41b0: movea 0x10c,r0,r18
ram:000a41b4  cmp r18,r10
ram:000a41b6  bne 0x000a41bc
ram:000a41b8  jr 0x000a49f6
ram:000a41bc  LAB_ram_000a41bc: jr 0x000a4ae4
ram:000a41c0  LAB_ram_000a41c0: ld.bu 0x0[r28],r11
ram:000a41c4  mov r11,r6
ram:000a41c6  addi 0x1,r28,r10
ram:000a41ca  ld.bu 0x0[r10],r17
ram:000a41ce  mov r17,r7
ram:000a41d0  jarl 0x000a379e,lp
ram:000a41d4  jr 0x000a4ae4
ram:000a41d8  LAB_ram_000a41d8: ld.bu 0x0[r28],r16
ram:000a41dc  mov r16,r6
ram:000a41de  addi 0x1,r28,r15
ram:000a41e2  ld.bu 0x0[r15],r14
ram:000a41e6  mov r14,r7
ram:000a41e8  jarl 0x000a380a,lp
ram:000a41ec  jr 0x000a4ae4
ram:000a41f0  LAB_ram_000a41f0: jarl 0x000a38a0,lp
ram:000a41f4  jr 0x000a4ae4
ram:000a41f8  LAB_ram_000a41f8: mov 0x4,r6
ram:000a41fa  jarl 0x000a6532,lp
ram:000a41fe  movhi 0x10c,r0,r6
ram:000a4202  ld.w 0x1eb0[r6],r6
ram:000a4206  mov 0x1,r7
ram:000a4208  jarl 0x0002e1c2,lp
ram:000a420c  mov 0xec044,r6
ram:000a4212  jarl 0x0002e21e,lp
ram:000a4216  movea 0x90,r0,r6
ram:000a421a  movea 0xc8,r0,r7
ram:000a421e  movea 0x10,r0,r8
ram:000a4222  jarl 0x0003a01e,lp
ram:000a4226  jr 0x000a4ae4
ram:000a422a  LAB_ram_000a422a: movea 0xe,sp,r6
ram:000a422e  jarl 0x00023604,lp
ram:000a4232  ld.hu 0xe[sp],r13
ram:000a4236  addi 0x5,r13,r12
ram:000a423a  mov 0xa,r10
ram:000a423c  mov r12,r17
ram:000a423e  divh r10,r17
ram:000a4240  mov r17,r11
ram:000a4242  mov r11,r16
ram:000a4244  zxh r16
ram:000a4246  st.h r16,0xe[sp]
ram:000a424a  movhi 0x108,r0,r15
ram:000a424e  ld.bu 0x294d[r15],r15
ram:000a4252  cmp r0,r15
ram:000a4254  be 0x000a4294
ram:000a4256  movhi 0x10c,r0,r6
ram:000a425a  ld.w 0x1eb0[r6],r6
ram:000a425e  mov 0x8,r7
ram:000a4260  jarl 0x0002e1c2,lp
ram:000a4264  mov 0xa,r13
ram:000a4266  ld.hu 0xe[sp],r11
ram:000a426a  mov r11,r12
ram:000a426c  divh r13,r12
ram:000a426e  mov r12,r14
ram:000a4270  mov r14,r7
ram:000a4272  mov 0xa,r17
ram:000a4274  ld.hu 0xe[sp],r15
ram:000a4278  mov r15,r16
ram:000a427a  divh r17,r16,r10
ram:000a427e  mov r10,r8
ram:000a4280  mov 0xebe10,r6
ram:000a4286  jarl 0x0002e21e,lp
ram:000a428a  mov 0x0,r19
ram:000a428c  movhi 0x108,r0,r1
ram:000a4290  st.b r19,0x294d[r1]
ram:000a4294  LAB_ram_000a4294: ld.hu 0xe[sp],r14
ram:000a4298  addi -0x5a,r14,r0
ram:000a429c  bc 0x000a4352
ram:000a429e  movhi 0x10c,r0,r6
ram:000a42a2  ld.w 0x1eb0[r6],r6
ram:000a42a6  mov 0x8,r7
ram:000a42a8  jarl 0x0002e1c2,lp
ram:000a42ac  mov 0xa,r12
ram:000a42ae  ld.hu 0xe[sp],r10
ram:000a42b2  mov r10,r11
ram:000a42b4  divh r12,r11
ram:000a42b6  mov r11,r13
ram:000a42b8  mov r13,r7
ram:000a42ba  mov 0xa,r16
ram:000a42bc  ld.hu 0xe[sp],r14
ram:000a42c0  mov r14,r15
ram:000a42c2  divh r16,r15,r17
ram:000a42c6  mov r17,r8
ram:000a42c8  mov 0xec088,r6
ram:000a42ce  jarl 0x0002e21e,lp
ram:000a42d2  movhi 0x108,r0,r13
ram:000a42d6  ld.bu 0x2948[r13],r13
ram:000a42da  cmp r0,r13
ram:000a42dc  bne 0x000a42ee
ram:000a42de  mov 0x1,r19
ram:000a42e0  movhi 0x108,r0,r1
ram:000a42e4  st.b r19,0x2948[r1]
ram:000a42e8  mov 0x1,r6
ram:000a42ea  jarl 0x00041f7a,lp
ram:000a42ee  LAB_ram_000a42ee: ld.hu 0xe[sp],r12
ram:000a42f2  addi -0x5b,r12,r0
ram:000a42f6  bc 0x000a4334
ram:000a42f8  movhi 0x108,r0,r11
ram:000a42fc  ld.hu 0x294a[r11],r11
ram:000a4300  ori 0xfde8,r0,r10
ram:000a4304  cmp r10,r11
ram:000a4306  bnc 0x000a4334
ram:000a4308  movhi 0x108,r0,r19
ram:000a430c  ld.hu 0x294a[r19],r19
ram:000a4310  add 0x1,r19
ram:000a4312  movhi 0x108,r0,r1
ram:000a4316  st.h r19,0x294a[r1]
ram:000a431a  movhi 0x108,r0,r19
ram:000a431e  ld.hu 0x294a[r19],r19
ram:000a4322  zxh r19
ram:000a4324  movhi 0x108,r0,r1
ram:000a4328  st.h r19,0x294a[r1]
ram:000a432c  movhi 0x108,r0,r10
ram:000a4330  ld.hu 0x294a[r10],r10
ram:000a4334  LAB_ram_000a4334: mov 0x0,r19
ram:000a4336  movhi 0x108,r0,r1
ram:000a433a  st.b r19,0x294c[r1]
ram:000a433e  movea 0x90,r0,r6
ram:000a4342  movea 0x32,r0,r7
ram:000a4346  movea 0x10,r0,r8
ram:000a434a  jarl 0x0003a01e,lp
ram:000a434e  jr 0x000a4ae4
ram:000a4352  LAB_ram_000a4352: movhi 0x108,r0,r17
ram:000a4356  ld.hu 0x294a[r17],r17
ram:000a435a  cmp 0x6,r17
ram:000a435c  bh 0x000a4362
ram:000a435e  jr 0x000a44d2
ram:000a4362  LAB_ram_000a4362: ld.hu 0xe[sp],r16
ram:000a4366  addi -0x61,r16,r0
ram:000a436a  bc 0x000a4370
ram:000a436c  jr 0x000a44d2
ram:000a4370  LAB_ram_000a4370: movhi 0x108,r0,r15
ram:000a4374  ld.bu 0x2948[r15],r15
ram:000a4378  cmp r0,r15
ram:000a437a  be 0x000a438c
ram:000a437c  mov 0x0,r19
ram:000a437e  movhi 0x108,r0,r1
ram:000a4382  st.b r19,0x2948[r1]
ram:000a4386  mov 0x0,r6
ram:000a4388  jarl 0x00041f7a,lp
ram:000a438c  LAB_ram_000a438c: movhi 0x10c,r0,r6
ram:000a4390  ld.w 0x1eb0[r6],r6
ram:000a4394  mov 0x8,r7
ram:000a4396  jarl 0x0002e1c2,lp
ram:000a439a  mov 0xa,r13
ram:000a439c  ld.hu 0xe[sp],r11
ram:000a43a0  mov r11,r12
ram:000a43a2  divh r13,r12
ram:000a43a4  mov r12,r14
ram:000a43a6  mov r14,r7
ram:000a43a8  mov 0xa,r17
ram:000a43aa  ld.hu 0xe[sp],r15
ram:000a43ae  mov r15,r16
ram:000a43b0  divh r17,r16,r10
ram:000a43b4  mov r10,r8
ram:000a43b6  mov 0xec0d0,r6
ram:000a43bc  jarl 0x0002e21e,lp
ram:000a43c0  movhi 0x108,r0,r14
ram:000a43c4  ld.bu 0x294c[r14],r14
ram:000a43c8  addi -0x15,r14,r0
ram:000a43cc  bnc 0x000a443c
ram:000a43ce  movhi 0x10d,r0,r13
ram:000a43d2  ld.b 0x3fb0[r13],r13
ram:000a43d6  movea 0xfc,r0,r18
ram:000a43da  and r18,r13
ram:000a43dc  ori 0x1,r13,r13
ram:000a43e0  movhi 0x10d,r0,r1
ram:000a43e4  st.b r13,0x3fb0[r1]
ram:000a43e8  movhi 0x10c,r0,r1
ram:000a43ec  st.b r0,0x1ed8[r1]
ram:000a43f0  movhi 0x10c,r0,r6
ram:000a43f4  ld.w 0x1f14[r6],r6
ram:000a43f8  jarl 0x000a38fc,lp
ram:000a43fc  mov 0x0,r19
ram:000a43fe  movhi 0x108,r0,r1
ram:000a4402  st.b r19,0x294c[r1]
ram:000a4406  mov 0x0,r19
ram:000a4408  movhi 0x108,r0,r1
ram:000a440c  st.h r19,0x294a[r1]
ram:000a4410  movhi 0x10c,r0,r6
ram:000a4414  ld.w 0x1eb0[r6],r6
ram:000a4418  mov 0x8,r7
ram:000a441a  jarl 0x0002e1c2,lp
ram:000a441e  mov 0xec118,r6
ram:000a4424  jarl 0x0002e21e,lp
ram:000a4428  movea 0x90,r0,r6
ram:000a442c  movea 0x64,r0,r7
ram:000a4430  movea 0x10,r0,r8
ram:000a4434  jarl 0x0003a01e,lp
ram:000a4438  jr 0x000a4ae4
ram:000a443c  LAB_ram_000a443c: movhi 0x10c,r0,r11
ram:000a4440  ld.w 0x1ebc[r11],r11
ram:000a4444  cmp 0x5,r11
ram:000a4446  be 0x000a4492
ram:000a4448  movhi 0x10c,r0,r19
ram:000a444c  ld.w 0x1ebc[r19],r19
ram:000a4450  movhi 0x10c,r0,r1
ram:000a4454  st.w r19,0x1f14[r1]
ram:000a4458  mov 0x5,r6
ram:000a445a  jarl 0x000a38fc,lp
ram:000a445e  movhi 0x10c,r0,r6
ram:000a4462  ld.w 0x1eb0[r6],r6
ram:000a4466  mov 0x8,r7
ram:000a4468  jarl 0x0002e1c2,lp
ram:000a446c  mov 0xa,r17
ram:000a446e  ld.hu 0xe[sp],r15
ram:000a4472  mov r15,r16
ram:000a4474  divh r17,r16
ram:000a4476  mov r16,r10
ram:000a4478  mov r10,r7
ram:000a447a  mov 0xa,r13
ram:000a447c  ld.hu 0xe[sp],r11
ram:000a4480  mov r11,r12
ram:000a4482  divh r13,r12,r14
ram:000a4486  mov r14,r8
ram:000a4488  mov 0xebe34,r6
ram:000a448e  jarl 0x0002e21e,lp
ram:000a4492  LAB_ram_000a4492: movhi 0x108,r0,r19
ram:000a4496  ld.bu 0x294c[r19],r19
ram:000a449a  add 0x1,r19
ram:000a449c  movhi 0x108,r0,r1
ram:000a44a0  st.b r19,0x294c[r1]
ram:000a44a4  movhi 0x108,r0,r19
ram:000a44a8  ld.bu 0x294c[r19],r19
ram:000a44ac  zxb r19
ram:000a44ae  movhi 0x108,r0,r1
ram:000a44b2  st.b r19,0x294c[r1]
ram:000a44b6  movhi 0x108,r0,r10
ram:000a44ba  ld.bu 0x294c[r10],r10
ram:000a44be  movea 0x90,r0,r6
ram:000a44c2  movea 0x64,r0,r7
ram:000a44c6  movea 0x10,r0,r8
ram:000a44ca  jarl 0x0003a01e,lp
ram:000a44ce  jr 0x000a4ae4
ram:000a44d2  LAB_ram_000a44d2: ld.hu 0xe[sp],r10
ram:000a44d6  addi -0x61,r10,r0
ram:000a44da  bnc 0x000a44f8
ram:000a44dc  movhi 0x108,r0,r17
ram:000a44e0  ld.bu 0x2948[r17],r17
ram:000a44e4  cmp r0,r17
ram:000a44e6  be 0x000a44f8
ram:000a44e8  mov 0x0,r19
ram:000a44ea  movhi 0x108,r0,r1
ram:000a44ee  st.b r19,0x2948[r1]
ram:000a44f2  mov 0x0,r6
ram:000a44f4  jarl 0x00041f7a,lp
ram:000a44f8  LAB_ram_000a44f8: mov 0x0,r19
ram:000a44fa  movhi 0x108,r0,r1
ram:000a44fe  st.b r19,0x294c[r1]
ram:000a4502  mov 0x0,r19
ram:000a4504  movhi 0x108,r0,r1
ram:000a4508  st.h r19,0x294a[r1]
ram:000a450c  movhi 0x10c,r0,r1
ram:000a4510  st.b r0,0x1ed8[r1]
ram:000a4514  mov 0x1,r16
ram:000a4516  movhi 0x10c,r0,r1
ram:000a451a  st.b r16,0x1ed9[r1]
ram:000a451e  movhi 0x10c,r0,r6
ram:000a4522  ld.w 0x1eb0[r6],r6
ram:000a4526  mov 0x8,r7
ram:000a4528  jarl 0x0002e1c2,lp
ram:000a452c  mov 0xa,r14
ram:000a452e  ld.hu 0xe[sp],r12
ram:000a4532  mov r12,r13
ram:000a4534  divh r14,r13
ram:000a4536  mov r13,r15
ram:000a4538  mov r15,r7
ram:000a453a  mov 0xa,r10
ram:000a453c  ld.hu 0xe[sp],r16
ram:000a4540  mov r16,r17
ram:000a4542  divh r10,r17,r11
ram:000a4546  mov r11,r8
ram:000a4548  mov 0xebe58,r6
ram:000a454e  jarl 0x0002e21e,lp
ram:000a4552  ld.hu 0xe[sp],r15
ram:000a4556  addi -0x73,r15,r0
ram:000a455a  bnc 0x000a4560
ram:000a455c  jr 0x000a4ae4
ram:000a4560  LAB_ram_000a4560: movhi 0x10c,r0,r1
ram:000a4564  st.b r0,0x1ed9[r1]
ram:000a4568  movea 0x90,r0,r6
ram:000a456c  movea 0x64,r0,r7
ram:000a4570  movea 0x10,r0,r8
ram:000a4574  jarl 0x0003a01e,lp
ram:000a4578  movhi 0x10c,r0,r6
ram:000a457c  ld.w 0x1eb0[r6],r6
ram:000a4580  mov 0x1,r7
ram:000a4582  jarl 0x0002e1c2,lp
ram:000a4586  mov 0xebe78,r6
ram:000a458c  jarl 0x0002e21e,lp
ram:000a4590  movhi 0x10c,r0,r6
ram:000a4594  ld.w 0x1eb0[r6],r6
ram:000a4598  mov 0x8,r7
ram:000a459a  jarl 0x0002e1c2,lp
ram:000a459e  mov 0xa,r13
ram:000a45a0  ld.hu 0xe[sp],r11
ram:000a45a4  mov r11,r12
ram:000a45a6  divh r13,r12
ram:000a45a8  mov r12,r14
ram:000a45aa  mov r14,r7
ram:000a45ac  mov 0xa,r17
ram:000a45ae  ld.hu 0xe[sp],r15
ram:000a45b2  mov r15,r16
ram:000a45b4  divh r17,r16,r10
ram:000a45b8  mov r10,r8
ram:000a45ba  mov 0xebe58,r6
ram:000a45c0  jarl 0x0002e21e,lp
ram:000a45c4  jr 0x000a4ae4
ram:000a45c8  LAB_ram_000a45c8: movea 0xe,sp,r6
ram:000a45cc  jarl 0x00023604,lp
ram:000a45d0  ld.hu 0xe[sp],r14
ram:000a45d4  addi 0x5,r14,r13
ram:000a45d8  mov 0xa,r11
ram:000a45da  mov r13,r10
ram:000a45dc  divh r11,r10
ram:000a45de  mov r10,r12
ram:000a45e0  mov r12,r17
ram:000a45e2  zxh r17
ram:000a45e4  st.h r17,0xe[sp]
ram:000a45e8  ld.hu 0xe[sp],r16
ram:000a45ec  addi -0x73,r16,r0
ram:000a45f0  bnc 0x000a45f6
ram:000a45f2  jr 0x000a4ae4
ram:000a45f6  LAB_ram_000a45f6: ld.hu 0xe[sp],r15
ram:000a45fa  addi -0x5a,r15,r0
ram:000a45fe  bc 0x000a461c
ram:000a4600  movhi 0x108,r0,r14
ram:000a4604  ld.bu 0x2948[r14],r14
ram:000a4608  cmp r0,r14
ram:000a460a  bne 0x000a461c
ram:000a460c  mov 0x1,r19
ram:000a460e  movhi 0x108,r0,r1
ram:000a4612  st.b r19,0x2948[r1]
ram:000a4616  mov 0x1,r6
ram:000a4618  jarl 0x00041f7a,lp
ram:000a461c  LAB_ram_000a461c: movea 0x90,r0,r6
ram:000a4620  movea 0xc8,r0,r7
ram:000a4624  movea 0x10,r0,r8
ram:000a4628  jarl 0x0003a01e,lp
ram:000a462c  jr 0x000a4ae4
ram:000a4630  LAB_ram_000a4630: movea 0xa,sp,r6
ram:000a4634  jarl 0x00023604,lp
ram:000a4638  ld.hu 0xa[sp],r13
ram:000a463c  addi 0x5,r13,r12
ram:000a4640  mov 0xa,r10
ram:000a4642  mov r12,r17
ram:000a4644  divh r10,r17
ram:000a4646  mov r17,r11
ram:000a4648  mov r11,r16
ram:000a464a  zxh r16
ram:000a464c  st.h r16,0xa[sp]
ram:000a4650  ld.hu 0xa[sp],r15
ram:000a4654  addi -0xb4,r15,r0
ram:000a4658  bc 0x000a465e
ram:000a465a  jr 0x000a4766
ram:000a465e  LAB_ram_000a465e: movhi 0x10c,r0,r6
ram:000a4662  ld.w 0x1eb0[r6],r6
ram:000a4666  mov 0x8,r7
ram:000a4668  jarl 0x0002e1c2,lp
ram:000a466c  mov 0xa,r13
ram:000a466e  ld.hu 0xa[sp],r11
ram:000a4672  mov r11,r12
ram:000a4674  divh r13,r12
ram:000a4676  mov r12,r14
ram:000a4678  mov r14,r7
ram:000a467a  mov 0xa,r17
ram:000a467c  ld.hu 0xa[sp],r15
ram:000a4680  mov r15,r16
ram:000a4682  divh r17,r16,r10
ram:000a4686  mov r10,r8
ram:000a4688  mov 0xebc78,r6
ram:000a468e  jarl 0x0002e21e,lp
ram:000a4692  movea 0x32,r0,r14
ram:000a4696  movhi 0x10c,r0,r1
ram:000a469a  st.h r14,0x1eca[r1]
ram:000a469e  movhi 0x108,r0,r13
ram:000a46a2  ld.bu 0x2949[r13],r13
ram:000a46a6  cmp r0,r13
ram:000a46a8  bne 0x000a4700
ram:000a46aa  mov 0x1,r19
ram:000a46ac  movhi 0x108,r0,r1
ram:000a46b0  st.b r19,0x2949[r1]
ram:000a46b4  movhi 0x108,r0,r12
ram:000a46b8  ld.bu 0x2948[r12],r12
ram:000a46bc  cmp r0,r12
ram:000a46be  bne 0x000a46d0
ram:000a46c0  mov 0x1,r19
ram:000a46c2  movhi 0x108,r0,r1
ram:000a46c6  st.b r19,0x2948[r1]
ram:000a46ca  mov 0x1,r6
ram:000a46cc  jarl 0x00041f7a,lp
ram:000a46d0  LAB_ram_000a46d0: movea 0xa9,r0,r6
ram:000a46d4  mov 0x0,r7
ram:000a46d6  mov 0x0,r8
ram:000a46d8  jarl 0x00039be2,lp
ram:000a46dc  mov 0xebcb8,r6
ram:000a46e2  jarl 0x0002e3fc,lp
ram:000a46e6  mov 0x1,r11
ram:000a46e8  movhi 0x108,r0,r1
ram:000a46ec  st.b r11,0x2944[r1]
ram:000a46f0  movea 0x8d,r0,r6
ram:000a46f4  mov 0x0,r7
ram:000a46f6  mov 0x0,r8
ram:000a46f8  jarl 0x00039a90,lp
ram:000a46fc  jarl 0x00069210,lp
ram:000a4700  LAB_ram_000a4700: ld.hu 0xa[sp],r10
ram:000a4704  addi -0x10a,r10,r0
ram:000a4708  bnc 0x000a473a
ram:000a470a  ori 0xea60,r0,r29
ram:000a470e  movea 0x92,r0,r6
ram:000a4712  movea 0x10,r0,r7
ram:000a4716  movea 0xc,sp,r8
ram:000a471a  jarl 0x0003a3ee,lp
ram:000a471e  cmp r0,r10
ram:000a4720  be 0x000a4726
ram:000a4722  jr 0x000a48e4
ram:000a4726  LAB_ram_000a4726: mov r29,r17
ram:000a4728  mov r17,r7
ram:000a472a  movea 0x92,r0,r6
ram:000a472e  movea 0x10,r0,r8
ram:000a4732  jarl 0x0003a01e,lp
ram:000a4736  jr 0x000a48e4
ram:000a473a  LAB_ram_000a473a: movea 0x32,r0,r16
ram:000a473e  movhi 0x10c,r0,r1
ram:000a4742  st.h r16,0x1eca[r1]
ram:000a4746  movhi 0x10c,r0,r1
ram:000a474a  st.b r0,0x1ede[r1]
ram:000a474e  movhi 0x10c,r0,r1
ram:000a4752  st.b r0,0x1ed6[r1]
ram:000a4756  movea 0x92,r0,r6
ram:000a475a  movea 0x10,r0,r7
ram:000a475e  jarl 0x0003a23e,lp
ram:000a4762  jr 0x000a48e4
ram:000a4766  LAB_ram_000a4766: ld.hu 0xa[sp],r15
ram:000a476a  addi -0xb0,r15,r0
ram:000a476e  bnc 0x000a4796
ram:000a4770  movhi 0x10c,r0,r6
ram:000a4774  ld.w 0x1eb0[r6],r6
ram:000a4778  mov 0x8,r7
ram:000a477a  jarl 0x0002e1c2,lp
ram:000a477e  mov 0xebd5c,r6
ram:000a4784  jarl 0x0002e21e,lp
ram:000a4788  movea 0x64,r0,r14
ram:000a478c  movhi 0x10c,r0,r1
ram:000a4790  st.h r14,0x1eca[r1]
ram:000a4794  br 0x000a4856
ram:000a4796  LAB_ram_000a4796: ld.hu 0xa[sp],r13
ram:000a479a  addi -0xa6,r13,r0
ram:000a479e  bnc 0x000a47c6
ram:000a47a0  movhi 0x10c,r0,r6
ram:000a47a4  ld.w 0x1eb0[r6],r6
ram:000a47a8  mov 0x8,r7
ram:000a47aa  jarl 0x0002e1c2,lp
ram:000a47ae  mov 0xec160,r6
ram:000a47b4  jarl 0x0002e21e,lp
ram:000a47b8  movea 0x12c,r0,r12
ram:000a47bc  movhi 0x10c,r0,r1
ram:000a47c0  st.h r12,0x1eca[r1]
ram:000a47c4  br 0x000a4856
ram:000a47c6  LAB_ram_000a47c6: movhi 0x108,r0,r11
ram:000a47ca  ld.bu 0x2944[r11],r11
ram:000a47ce  cmp r0,r11
ram:000a47d0  be 0x000a484a
ram:000a47d2  movhi 0x10c,r0,r6
ram:000a47d6  ld.w 0x1eb0[r6],r6
ram:000a47da  mov 0x8,r7
ram:000a47dc  jarl 0x0002e1c2,lp
ram:000a47e0  mov 0xebea8,r6
ram:000a47e6  jarl 0x0002e21e,lp
ram:000a47ea  movhi 0x108,r0,r10
ram:000a47ee  ld.bu 0x2948[r10],r10
ram:000a47f2  cmp r0,r10
ram:000a47f4  be 0x000a4806
ram:000a47f6  mov 0x0,r19
ram:000a47f8  movhi 0x108,r0,r1
ram:000a47fc  st.b r19,0x2948[r1]
ram:000a4800  mov 0x0,r6
ram:000a4802  jarl 0x00041f7a,lp
ram:000a4806  LAB_ram_000a4806: movhi 0x10c,r0,r17
ram:000a480a  ld.w 0x1eb4[r17],r17
ram:000a480e  cmp 0x4,r17
ram:000a4810  be 0x000a481e
ram:000a4812  movhi 0x10c,r0,r16
ram:000a4816  ld.w 0x1eb4[r16],r16
ram:000a481a  cmp 0x5,r16
ram:000a481c  bne 0x000a4842
ram:000a481e  LAB_ram_000a481e: movhi 0x10c,r0,r6
ram:000a4822  ld.w 0x1eb0[r6],r6
ram:000a4826  mov 0x8,r7
ram:000a4828  jarl 0x0002e1c2,lp
ram:000a482c  mov 0xebd90,r6
ram:000a4832  jarl 0x0002e21e,lp
ram:000a4836  movea 0xa8,r0,r6
ram:000a483a  mov 0x0,r7
ram:000a483c  mov 0x0,r8
ram:000a483e  jarl 0x00039be2,lp
ram:000a4842  LAB_ram_000a4842: movhi 0x108,r0,r1
ram:000a4846  st.b r0,0x2944[r1]
ram:000a484a  LAB_ram_000a484a: movea 0x7d0,r0,r15
ram:000a484e  movhi 0x10c,r0,r1
ram:000a4852  st.h r15,0x1eca[r1]
ram:000a4856  LAB_ram_000a4856: ld.hu 0xa[sp],r14
ram:000a485a  addi -0xb0,r14,r0
ram:000a485e  bc 0x000a489e
ram:000a4860  ld.hu 0xa[sp],r13
ram:000a4864  addi -0x61,r13,r0
ram:000a4868  bnc 0x000a489e
ram:000a486a  movhi 0x10c,r0,r6
ram:000a486e  ld.w 0x1eb0[r6],r6
ram:000a4872  mov 0x8,r7
ram:000a4874  jarl 0x0002e1c2,lp
ram:000a4878  mov 0xa,r11
ram:000a487a  ld.hu 0xa[sp],r17
ram:000a487e  mov r17,r10
ram:000a4880  divh r11,r10
ram:000a4882  mov r10,r12
ram:000a4884  mov r12,r7
ram:000a4886  mov 0xa,r15
ram:000a4888  ld.hu 0xa[sp],r13
ram:000a488c  mov r13,r14
ram:000a488e  divh r15,r14,r16
ram:000a4892  mov r16,r8
ram:000a4894  mov 0xebed4,r6
ram:000a489a  jarl 0x0002e21e,lp
ram:000a489e  LAB_ram_000a489e: mov 0x0,r19
ram:000a48a0  movhi 0x108,r0,r1
ram:000a48a4  st.b r19,0x2949[r1]
ram:000a48a8  movhi 0x10c,r0,r12
ram:000a48ac  ld.bu 0x1edd[r12],r12
ram:000a48b0  cmp r0,r12
ram:000a48b2  bne 0x000a48e4
ram:000a48b4  movhi 0x10c,r0,r1
ram:000a48b8  st.b r0,0x1ede[r1]
ram:000a48bc  movhi 0x10c,r0,r1
ram:000a48c0  st.b r0,0x1ed6[r1]
ram:000a48c4  movea 0x92,r0,r6
ram:000a48c8  movea 0x10,r0,r7
ram:000a48cc  movea 0xc,sp,r8
ram:000a48d0  jarl 0x0003a3ee,lp
ram:000a48d4  cmp r0,r10
ram:000a48d6  be 0x000a48e4
ram:000a48d8  movea 0x92,r0,r6
ram:000a48dc  movea 0x10,r0,r7
ram:000a48e0  jarl 0x0003a23e,lp
ram:000a48e4  LAB_ram_000a48e4: movhi 0x10c,r0,r11
ram:000a48e8  ld.hu 0x1eca[r11],r11
ram:000a48ec  mov r11,r7
ram:000a48ee  movea 0x91,r0,r6
ram:000a48f2  movea 0x10,r0,r8
ram:000a48f6  jarl 0x0003a01e,lp
ram:000a48fa  jr 0x000a4ae4
ram:000a48fe  LAB_ram_000a48fe: movhi 0x10c,r0,r6
ram:000a4902  ld.w 0x1eb0[r6],r6
ram:000a4906  mov 0x8,r7
ram:000a4908  jarl 0x0002e1c2,lp
ram:000a490c  mov 0xec1a8,r6
ram:000a4912  jarl 0x0002e21e,lp
ram:000a4916  movhi 0x10c,r0,r10
ram:000a491a  ld.bu 0x1ede[r10],r10
ram:000a491e  cmp r0,r10
ram:000a4920  bne 0x000a4944
ram:000a4922  mov 0x1,r17
ram:000a4924  movhi 0x10c,r0,r1
ram:000a4928  st.b r17,0x1ede[r1]
ram:000a492c  clr1 0x5,-0xc00[r0]
ram:000a4930  clr1 0x4,-0xc00[r0]
ram:000a4934  movea 0x99,r0,r6
ram:000a4938  mov 0x10c1ede,r7
ram:000a493e  mov 0x1,r8
ram:000a4940  jarl 0x00039be2,lp
ram:000a4944  LAB_ram_000a4944: clr1 0x4,-0xbd2[r0]
ram:000a4948  clr1 0x4,-0xbf2[r0]
ram:000a494c  mov 0x1,r16
ram:000a494e  movhi 0x10c,r0,r1
ram:000a4952  st.b r16,0x1ed6[r1]
ram:000a4956  movea 0x1388,r0,r15
ram:000a495a  movhi 0x10c,r0,r1
ram:000a495e  st.h r15,0x1eca[r1]
ram:000a4962  jr 0x000a4ae4
ram:000a4966  LAB_ram_000a4966: mov 0x0,r29
ram:000a4968  LAB_ram_000a4968: mov 0x10c1f04,r13
ram:000a496e  mov r29,r14
ram:000a4970  add r13,r14
ram:000a4972  ld.bu 0x0[r14],r12
ram:000a4976  cmp 0xa,r12
ram:000a4978  bc 0x000a49a2
ram:000a497a  mov r29,r11
ram:000a497c  addi 0x1,r11,r10
ram:000a4980  mov 0x1,r16
ram:000a4982  mov r16,r17
ram:000a4984  shl r10,r17
ram:000a4988  mov r17,r15
ram:000a498a  zxh r15
ram:000a498c  mov r15,r14
ram:000a498e  mov r14,r6
ram:000a4990  jarl 0x000246fa,lp
ram:000a4994  mov 0x10c1f04,r12
ram:000a499a  mov r29,r13
ram:000a499c  add r12,r13
ram:000a499e  st.b r0,0x0[r13]
ram:000a49a2  LAB_ram_000a49a2: mov 0x10c1f04,r10
ram:000a49a8  mov r29,r11
ram:000a49aa  add r10,r11
ram:000a49ac  ld.bu 0x0[r11],r17
ram:000a49b0  cmp r0,r17
ram:000a49b2  bnh 0x000a49c8
ram:000a49b4  mov 0x10c1f04,r15
ram:000a49ba  mov r29,r16
ram:000a49bc  add r15,r16
ram:000a49be  ld.bu 0x0[r16],r14
ram:000a49c2  add 0x1,r14
ram:000a49c4  st.b r14,0x0[r16]
ram:000a49c8  LAB_ram_000a49c8: add 0x1,r29
ram:000a49ca  zxb r29
ram:000a49cc  mov r29,r13
ram:000a49ce  cmp 0xf,r13
ram:000a49d0  bc 0x000a4968
ram:000a49d2  jarl 0x00008a92,lp
ram:000a49d6  mov r10,r8
ram:000a49d8  movea 0x94,r0,r6
ram:000a49dc  movea 0x3e8,r0,r7
ram:000a49e0  jarl 0x0003a01e,lp
ram:000a49e4  jr 0x000a4ae4
ram:000a49e8  LAB_ram_000a49e8: ld.bu 0x0[r28],r12
ram:000a49ec  movhi 0x10c,r0,r1
ram:000a49f0  st.b r12,0x1ed1[r1]
ram:000a49f4  br 0x000a4ae4
ram:000a49f6  LAB_ram_000a49f6: movea 0x9,sp,r6
ram:000a49fa  movea 0x7,sp,r7
ram:000a49fe  jarl 0x00028e40,lp
ram:000a4a02  movhi 0x10d,r0,r11
ram:000a4a06  ld.bu 0x4cce[r11],r11
ram:000a4a0a  cmp 0x1,r11
ram:000a4a0c  bne 0x000a4ae4
ram:000a4a0e  movhi 0x10c,r0,r6
ram:000a4a12  ld.w 0x1eb0[r6],r6
ram:000a4a16  mov 0x8,r7
ram:000a4a18  jarl 0x0002e1c2,lp
ram:000a4a1c  ld.bu 0x7[sp],r10
ram:000a4a20  mov r10,r7
ram:000a4a22  mov 0xebce0,r6
ram:000a4a28  jarl 0x0002e21e,lp
ram:000a4a2c  ld.bu 0x7[sp],r17
ram:000a4a30  cmp r0,r17
ram:000a4a32  be 0x000a4a40
ram:000a4a34  mov 0x1,r16
ram:000a4a36  movhi 0x10d,r0,r1
ram:000a4a3a  st.b r16,0x4cce[r1]
ram:000a4a3e  br 0x000a4a48
ram:000a4a40  LAB_ram_000a4a40: movhi 0x10d,r0,r1
ram:000a4a44  st.b r0,0x4cce[r1]
ram:000a4a48  LAB_ram_000a4a48: movhi 0x10c,r0,r15
ram:000a4a4c  ld.bu 0x1edc[r15],r15
ram:000a4a50  mov r15,r6
ram:000a4a52  jarl 0x000a38fc,lp
ram:000a4a56  br 0x000a4ae4
ram:000a4a58  LAB_ram_000a4a58: mov 0x3,r14
ram:000a4a5a  movhi 0x108,r0,r1
ram:000a4a5e  st.b r14,0x2943[r1]
ram:000a4a62  movhi 0x10d,r0,r1
ram:000a4a66  set1 0x3,0x4080[r1]
ram:000a4a6a  br 0x000a4ae4
ram:000a4a6c  LAB_ram_000a4a6c: movhi 0x10c,r0,r1
ram:000a4a70  st.b r0,0x1edf[r1]
ram:000a4a74  ld.bu 0x0[r28],r13
ram:000a4a78  cmp r0,r13
ram:000a4a7a  be 0x000a4a90
ram:000a4a7c  jarl 0x00008a92,lp
ram:000a4a80  mov r10,r8
ram:000a4a82  movea 0x9a,r0,r6
ram:000a4a86  movea 0x3e8,r0,r7
ram:000a4a8a  jarl 0x0003a01e,lp
ram:000a4a8e  br 0x000a4ae4
ram:000a4a90  LAB_ram_000a4a90: jarl 0x00008a92,lp
ram:000a4a94  mov r10,r7
ram:000a4a96  movea 0x9a,r0,r6
ram:000a4a9a  jarl 0x0003a23e,lp
ram:000a4a9e  br 0x000a4ae4
ram:000a4aa0  LAB_ram_000a4aa0: mov 0x1,r12
ram:000a4aa2  movhi 0x10c,r0,r1
ram:000a4aa6  st.b r12,0x1edf[r1]
ram:000a4aaa  br 0x000a4ae4
ram:000a4aac  LAB_ram_000a4aac: ld.bu 0x0[r28],r11
ram:000a4ab0  cmp r0,r11
ram:000a4ab2  be 0x000a4ad0
ram:000a4ab4  jarl 0x000a375a,lp
ram:000a4ab8  cmp 0x4,r10
ram:000a4aba  be 0x000a4ae4
ram:000a4abc  jarl 0x000a375a,lp
ram:000a4ac0  movhi 0x10c,r0,r1
ram:000a4ac4  st.w r10,0x1ec0[r1]
ram:000a4ac8  mov 0x4,r6
ram:000a4aca  jarl 0x000a38fc,lp
ram:000a4ace  br 0x000a4ae4
ram:000a4ad0  LAB_ram_000a4ad0: jarl 0x000a375a,lp
ram:000a4ad4  cmp 0x4,r10
ram:000a4ad6  bne 0x000a4ae4
ram:000a4ad8  movhi 0x10c,r0,r6
ram:000a4adc  ld.w 0x1ec0[r6],r6
ram:000a4ae0  jarl 0x000a38fc,lp
ram:000a4ae4  LAB_ram_000a4ae4: mov r27,r10
ram:000a4ae6  movea 0x84,r0,r18
ram:000a4aea  cmp r18,r10
ram:000a4aec  bnc 0x000a4b00
ram:000a4aee  movea 0x82,r0,r18
ram:000a4af2  cmp r18,r10
ram:000a4af4  be 0x000a4b14
ram:000a4af6  movea 0x83,r0,r18
ram:000a4afa  cmp r18,r10
ram:000a4afc  be 0x000a4b1c
ram:000a4afe  br 0x000a4bae
ram:000a4b00  LAB_ram_000a4b00: movea 0x85,r0,r18
ram:000a4b04  cmp r18,r10
ram:000a4b06  bc 0x000a4b42
ram:000a4b08  be 0x000a4b56
ram:000a4b0a  movea 0x8b,r0,r18
ram:000a4b0e  cmp r18,r10
ram:000a4b10  be 0x000a4b6a
ram:000a4b12  br 0x000a4bae
ram:000a4b14  LAB_ram_000a4b14: mov 0x1,r6
ram:000a4b16  jarl 0x000a38fc,lp
ram:000a4b1a  br 0x000a4bae
ram:000a4b1c  LAB_ram_000a4b1c: movhi 0x10c,r0,r10
ram:000a4b20  ld.hu 0x1ec8[r10],r10
ram:000a4b24  cmp r0,r10
ram:000a4b26  bne 0x000a4bae
ram:000a4b28  movhi 0x10d,r0,r1
ram:000a4b2c  tst1 0x4,0x3fb0[r1]
ram:000a4b30  be 0x000a4b3a
ram:000a4b32  mov 0x2,r6
ram:000a4b34  jarl 0x000a38fc,lp
ram:000a4b38  br 0x000a4bae
ram:000a4b3a  LAB_ram_000a4b3a: mov 0x0,r6
ram:000a4b3c  jarl 0x000a38fc,lp
ram:000a4b40  br 0x000a4bae
ram:000a4b42  LAB_ram_000a4b42: movhi 0x10c,r0,r17
ram:000a4b46  ld.w 0x1ebc[r17],r17
ram:000a4b4a  cmp r0,r17
ram:000a4b4c  bne 0x000a4bae
ram:000a4b4e  mov 0x2,r6
ram:000a4b50  jarl 0x000a38fc,lp
ram:000a4b54  br 0x000a4bae
ram:000a4b56  LAB_ram_000a4b56: movhi 0x10c,r0,r16
ram:000a4b5a  ld.w 0x1ebc[r16],r16
ram:000a4b5e  cmp 0x2,r16
ram:000a4b60  bne 0x000a4bae
ram:000a4b62  mov 0x0,r6
ram:000a4b64  jarl 0x000a38fc,lp
ram:000a4b68  br 0x000a4bae
ram:000a4b6a  LAB_ram_000a4b6a: movhi 0x10c,r0,r15
ram:000a4b6e  ld.w 0x1ebc[r15],r15
ram:000a4b72  cmp 0x5,r15
ram:000a4b74  be 0x000a4bae
ram:000a4b76  movhi 0x10c,r0,r14
ram:000a4b7a  ld.hu 0x1ec8[r14],r14
ram:000a4b7e  cmp r0,r14
ram:000a4b80  be 0x000a4b8a
ram:000a4b82  mov 0x1,r6
ram:000a4b84  jarl 0x000a38fc,lp
ram:000a4b88  br 0x000a4bae
ram:000a4b8a  LAB_ram_000a4b8a: movhi 0x10c,r0,r13
ram:000a4b8e  ld.bu 0x1ed0[r13],r13
ram:000a4b92  cmp r0,r13
ram:000a4b94  bne 0x000a4bae
ram:000a4b96  movhi 0x10d,r0,r1
ram:000a4b9a  tst1 0x4,0x3fb0[r1]
ram:000a4b9e  be 0x000a4ba8
ram:000a4ba0  mov 0x2,r6
ram:000a4ba2  jarl 0x000a38fc,lp
ram:000a4ba6  br 0x000a4bae
ram:000a4ba8  LAB_ram_000a4ba8: mov 0x0,r6
ram:000a4baa  jarl 0x000a38fc,lp
ram:000a4bae  LAB_ram_000a4bae: mov 0x1,r29
ram:000a4bb0  jr 0x000a4f3e
ram:000a4bb4  LAB_ram_000a4bb4: mov 0x0,r29
ram:000a4bb6  movhi 0x10c,r0,r10
ram:000a4bba  ld.w 0x1eb4[r10],r10
ram:000a4bbe  cmp 0x3,r10
ram:000a4bc0  bnc 0x000a4bcc
ram:000a4bc2  cmp 0x1,r10
ram:000a4bc4  bc 0x000a4be6
ram:000a4bc6  be 0x000a4c42
ram:000a4bc8  jr 0x000a4d14
ram:000a4bcc  LAB_ram_000a4bcc: cmp 0x4,r10
ram:000a4bce  bnc 0x000a4bd4
ram:000a4bd0  jr 0x000a4dfa
ram:000a4bd4  LAB_ram_000a4bd4: bne 0x000a4bda
ram:000a4bd6  jr 0x000a4e64
ram:000a4bda  LAB_ram_000a4bda: cmp 0x5,r10
ram:000a4bdc  bne 0x000a4be2
ram:000a4bde  jr 0x000a4efa
ram:000a4be2  LAB_ram_000a4be2: jr 0x000a4f3e
ram:000a4be6  LAB_ram_000a4be6: movhi 0x10c,r0,r6
ram:000a4bea  ld.w 0x1eb0[r6],r6
ram:000a4bee  mov 0x8,r7
ram:000a4bf0  jarl 0x0002e1c2,lp
ram:000a4bf4  mov 0xebefc,r6
ram:000a4bfa  jarl 0x0002e21e,lp
ram:000a4bfe  movhi 0x10c,r0,r12
ram:000a4c02  ld.w 0x1ebc[r12],r12
ram:000a4c06  cmp r0,r12
ram:000a4c08  bne 0x000a4c0e
ram:000a4c0a  jr 0x000a4f3e
ram:000a4c0e  LAB_ram_000a4c0e: movhi 0x10c,r0,r11
ram:000a4c12  ld.bu 0x1ed6[r11],r11
ram:000a4c16  cmp r0,r11
ram:000a4c18  be 0x000a4c1e
ram:000a4c1a  jr 0x000a4f3e
ram:000a4c1e  LAB_ram_000a4c1e: movhi 0x10c,r0,r6
ram:000a4c22  ld.w 0x1eb0[r6],r6
ram:000a4c26  mov 0x8,r7
ram:000a4c28  jarl 0x0002e1c2,lp
ram:000a4c2c  mov 0xebf34,r6
ram:000a4c32  jarl 0x0002e21e,lp
ram:000a4c36  mov 0x2,r6
ram:000a4c38  jarl 0x000a3996,lp
ram:000a4c3c  mov 0x1,r29
ram:000a4c3e  jr 0x000a4f3e
ram:000a4c42  LAB_ram_000a4c42: movhi 0x10c,r0,r10
ram:000a4c46  ld.w 0x1ebc[r10],r10
ram:000a4c4a  cmp r0,r10
ram:000a4c4c  be 0x000a4c62
ram:000a4c4e  movhi 0x10c,r0,r17
ram:000a4c52  ld.bu 0x1ed6[r17],r17
ram:000a4c56  cmp r0,r17
ram:000a4c58  bne 0x000a4c62
ram:000a4c5a  mov 0x3,r6
ram:000a4c5c  jarl 0x000a3996,lp
ram:000a4c60  mov 0x1,r29
ram:000a4c62  LAB_ram_000a4c62: mov 0x1,r6
ram:000a4c64  jarl 0x0000dc98,lp
ram:000a4c68  andi 0x10,r10,r10
ram:000a4c6c  cmp r0,r10
ram:000a4c6e  be 0x000a4c74
ram:000a4c70  mov 0x1,r10
ram:000a4c72  br 0x000a4c76
ram:000a4c74  LAB_ram_000a4c74: mov 0x0,r10
ram:000a4c76  LAB_ram_000a4c76: cmp r0,r10
ram:000a4c78  be 0x000a4ca8
ram:000a4c7a  movhi 0x10c,r0,r16
ram:000a4c7e  ld.bu 0x1edf[r16],r16
ram:000a4c82  cmp r0,r16
ram:000a4c84  be 0x000a4ca8
ram:000a4c86  movhi 0x10d,r0,r1
ram:000a4c8a  tst1 0x6,0x3fb0[r1]
ram:000a4c8e  be 0x000a4ca8
ram:000a4c90  movhi 0x10c,r0,r15
ram:000a4c94  ld.bu 0x1ed1[r15],r15
ram:000a4c98  cmp r0,r15
ram:000a4c9a  bne 0x000a4ca8
ram:000a4c9c  movhi 0x10c,r0,r14
ram:000a4ca0  ld.bu 0x1ed3[r14],r14
ram:000a4ca4  cmp r0,r14
ram:000a4ca6  bne 0x000a4cd8
ram:000a4ca8  LAB_ram_000a4ca8: movhi 0x10c,r0,r13
ram:000a4cac  ld.bu 0x1ed6[r13],r13
ram:000a4cb0  cmp r0,r13
ram:000a4cb2  bne 0x000a4cb8
ram:000a4cb4  jr 0x000a4f3e
ram:000a4cb8  LAB_ram_000a4cb8: movhi 0x10c,r0,r12
ram:000a4cbc  ld.bu 0x1ed3[r12],r12
ram:000a4cc0  cmp r0,r12
ram:000a4cc2  bne 0x000a4cc8
ram:000a4cc4  jr 0x000a4f3e
ram:000a4cc8  LAB_ram_000a4cc8: movhi 0x10c,r0,r11
ram:000a4ccc  ld.bu 0x1edf[r11],r11
ram:000a4cd0  cmp r0,r11
ram:000a4cd2  bne 0x000a4cd8
ram:000a4cd4  jr 0x000a4f3e
ram:000a4cd8  LAB_ram_000a4cd8: jarl 0x000a3078,lp
ram:000a4cdc  movhi 0x10c,r0,r10
ram:000a4ce0  ld.bu 0x1ed6[r10],r10
ram:000a4ce4  cmp r0,r10
ram:000a4ce6  be 0x000a4cf2
ram:000a4ce8  movea 0x80,r0,r6
ram:000a4cec  jarl 0x000a6532,lp
ram:000a4cf0  br 0x000a4cf8
ram:000a4cf2  LAB_ram_000a4cf2: mov 0x1,r6
ram:000a4cf4  jarl 0x000a6532,lp
ram:000a4cf8  LAB_ram_000a4cf8: jarl 0x000a6448,lp
ram:000a4cfc  mov 0x0,r6
ram:000a4cfe  jarl 0x000a3996,lp
ram:000a4d02  mov 0x0,r29
ram:000a4d04  clr1 0x4,-0xbd2[r0]
ram:000a4d08  clr1 0x4,-0xbf2[r0]
ram:000a4d0c  jarl 0x000a3030,lp
ram:000a4d10  jr 0x000a4f3e
ram:000a4d14  LAB_ram_000a4d14: movhi 0x10c,r0,r17
ram:000a4d18  ld.bu 0x1ece[r17],r17
ram:000a4d1c  cmp r0,r17
ram:000a4d1e  be 0x000a4d40
ram:000a4d20  jarl 0x000a556c,lp
ram:000a4d24  cmp r0,r10
ram:000a4d26  be 0x000a4d40
ram:000a4d28  movhi 0x10c,r0,r16
ram:000a4d2c  ld.w 0x1ebc[r16],r16
ram:000a4d30  cmp r0,r16
ram:000a4d32  bne 0x000a4d40
ram:000a4d34  movhi 0x10c,r0,r15
ram:000a4d38  ld.bu 0x1ed6[r15],r15
ram:000a4d3c  cmp r0,r15
ram:000a4d3e  be 0x000a4d4c
ram:000a4d40  LAB_ram_000a4d40: movhi 0x108,r0,r14
ram:000a4d44  ld.bu 0x2942[r14],r14
ram:000a4d48  cmp r0,r14
ram:000a4d4a  be 0x000a4d86
ram:000a4d4c  LAB_ram_000a4d4c: mov 0xebdb8,r6
ram:000a4d52  jarl 0x0002e3fc,lp
ram:000a4d56  movea 0xd5,r0,r6
ram:000a4d5a  mov 0x0,r7
ram:000a4d5c  mov 0x0,r8
ram:000a4d5e  jarl 0x00039be2,lp
ram:000a4d62  cmp r0,r10
ram:000a4d64  bne 0x000a4d7e
ram:000a4d66  movhi 0x10c,r0,r6
ram:000a4d6a  ld.w 0x1eb0[r6],r6
ram:000a4d6e  mov 0x1,r7
ram:000a4d70  jarl 0x0002e1c2,lp
ram:000a4d74  mov 0xec1f4,r6
ram:000a4d7a  jarl 0x0002e21e,lp
ram:000a4d7e  LAB_ram_000a4d7e: movhi 0x10c,r0,r1
ram:000a4d82  st.b r0,0x1ece[r1]
ram:000a4d86  LAB_ram_000a4d86: movhi 0x10c,r0,r13
ram:000a4d8a  ld.w 0x1ebc[r13],r13
ram:000a4d8e  cmp r0,r13
ram:000a4d90  be 0x000a4daa
ram:000a4d92  movhi 0x10c,r0,r12
ram:000a4d96  ld.bu 0x1ed6[r12],r12
ram:000a4d9a  cmp r0,r12
ram:000a4d9c  bne 0x000a4daa
ram:000a4d9e  mov 0x3,r6
ram:000a4da0  jarl 0x000a3996,lp
ram:000a4da4  mov 0x1,r29
ram:000a4da6  jr 0x000a4f3e
ram:000a4daa  LAB_ram_000a4daa: movhi 0x10d,r0,r1
ram:000a4dae  tst1 0x6,0x3fb0[r1]
ram:000a4db2  be 0x000a4dcc
ram:000a4db4  mov 0x1,r6
ram:000a4db6  jarl 0x0000dc98,lp
ram:000a4dba  andi 0x10,r10,r10
ram:000a4dbe  cmp r0,r10
ram:000a4dc0  be 0x000a4dc6
ram:000a4dc2  mov 0x1,r10
ram:000a4dc4  br 0x000a4dc8
ram:000a4dc6  LAB_ram_000a4dc6: mov 0x0,r10
ram:000a4dc8  LAB_ram_000a4dc8: cmp r0,r10
ram:000a4dca  bne 0x000a4ddc
ram:000a4dcc  LAB_ram_000a4dcc: movhi 0x10c,r0,r11
ram:000a4dd0  ld.bu 0x1ed6[r11],r11
ram:000a4dd4  cmp r0,r11
ram:000a4dd6  bne 0x000a4ddc
ram:000a4dd8  jr 0x000a4f3e
ram:000a4ddc  LAB_ram_000a4ddc: mov 0x1,r6
ram:000a4dde  jarl 0x000a3996,lp
ram:000a4de2  mov 0x1,r29
ram:000a4de4  jarl 0x00008a92,lp
ram:000a4de8  mov r10,r8
ram:000a4dea  movea 0x19,r0,r6
ram:000a4dee  movea 0xfa0,r0,r7
ram:000a4df2  jarl 0x0003a01e,lp
ram:000a4df6  jr 0x000a4f3e
ram:000a4dfa  LAB_ram_000a4dfa: movhi 0x10c,r0,r10
ram:000a4dfe  ld.bu 0x1ecf[r10],r10
ram:000a4e02  cmp 0x1,r10
ram:000a4e04  bh 0x000a4e12
ram:000a4e06  movhi 0x10c,r0,r17
ram:000a4e0a  ld.hu 0x1ec8[r17],r17
ram:000a4e0e  cmp r0,r17
ram:000a4e10  be 0x000a4e2a
ram:000a4e12  LAB_ram_000a4e12: movhi 0x10c,r0,r16
ram:000a4e16  ld.bu 0x1ed8[r16],r16
ram:000a4e1a  cmp r0,r16
ram:000a4e1c  bne 0x000a4e2a
ram:000a4e1e  movhi 0x10c,r0,r15
ram:000a4e22  ld.bu 0x1ed6[r15],r15
ram:000a4e26  cmp r0,r15
ram:000a4e28  be 0x000a4e36
ram:000a4e2a  LAB_ram_000a4e2a: movhi 0x108,r0,r14
ram:000a4e2e  ld.bu 0x2942[r14],r14
ram:000a4e32  cmp r0,r14
ram:000a4e34  be 0x000a4e42
ram:000a4e36  LAB_ram_000a4e36: mov 0x4,r6
ram:000a4e38  jarl 0x000a3996,lp
ram:000a4e3c  mov 0x1,r29
ram:000a4e3e  jr 0x000a4f3e
ram:000a4e42  LAB_ram_000a4e42: movhi 0x10c,r0,r13
ram:000a4e46  ld.w 0x1ebc[r13],r13
ram:000a4e4a  cmp r0,r13
ram:000a4e4c  be 0x000a4e5a
ram:000a4e4e  movhi 0x10c,r0,r12
ram:000a4e52  ld.bu 0x1ed6[r12],r12
ram:000a4e56  cmp r0,r12
ram:000a4e58  be 0x000a4f3e
ram:000a4e5a  LAB_ram_000a4e5a: mov 0x2,r6
ram:000a4e5c  jarl 0x000a3996,lp
ram:000a4e60  mov 0x1,r29
ram:000a4e62  br 0x000a4f3e
ram:000a4e64  LAB_ram_000a4e64: movhi 0x10c,r0,r11
ram:000a4e68  ld.bu 0x1ecf[r11],r11
ram:000a4e6c  cmp 0x1,r11
ram:000a4e6e  bh 0x000a4e7c
ram:000a4e70  movhi 0x10c,r0,r10
ram:000a4e74  ld.hu 0x1ec8[r10],r10
ram:000a4e78  cmp r0,r10
ram:000a4e7a  be 0x000a4ea0
ram:000a4e7c  LAB_ram_000a4e7c: movhi 0x10c,r0,r17
ram:000a4e80  ld.bu 0x1ed4[r17],r17
ram:000a4e84  cmp r0,r17
ram:000a4e86  be 0x000a4ea0
ram:000a4e88  movhi 0x10c,r0,r16
ram:000a4e8c  ld.bu 0x1ed8[r16],r16
ram:000a4e90  cmp r0,r16
ram:000a4e92  bne 0x000a4ea0
ram:000a4e94  movhi 0x10c,r0,r15
ram:000a4e98  ld.bu 0x1ed6[r15],r15
ram:000a4e9c  cmp r0,r15
ram:000a4e9e  be 0x000a4eac
ram:000a4ea0  LAB_ram_000a4ea0: movhi 0x108,r0,r14
ram:000a4ea4  ld.bu 0x2942[r14],r14
ram:000a4ea8  cmp r0,r14
ram:000a4eaa  be 0x000a4eb4
ram:000a4eac  LAB_ram_000a4eac: mov 0x5,r6
ram:000a4eae  jarl 0x000a3996,lp
ram:000a4eb2  mov 0x1,r29
ram:000a4eb4  LAB_ram_000a4eb4: movhi 0x10c,r0,r13
ram:000a4eb8  ld.bu 0x1ecf[r13],r13
ram:000a4ebc  cmp 0x2,r13
ram:000a4ebe  bnc 0x000a4ed8
ram:000a4ec0  movhi 0x10c,r0,r12
ram:000a4ec4  ld.hu 0x1ec8[r12],r12
ram:000a4ec8  cmp r0,r12
ram:000a4eca  bne 0x000a4ed8
ram:000a4ecc  movhi 0x10c,r0,r11
ram:000a4ed0  ld.bu 0x1ed4[r11],r11
ram:000a4ed4  cmp r0,r11
ram:000a4ed6  bne 0x000a4ef0
ram:000a4ed8  LAB_ram_000a4ed8: movhi 0x10c,r0,r10
ram:000a4edc  ld.bu 0x1ed8[r10],r10
ram:000a4ee0  cmp r0,r10
ram:000a4ee2  bne 0x000a4ef0
ram:000a4ee4  movhi 0x10c,r0,r17
ram:000a4ee8  ld.bu 0x1ed6[r17],r17
ram:000a4eec  cmp r0,r17
ram:000a4eee  be 0x000a4f3e
ram:000a4ef0  LAB_ram_000a4ef0: mov 0x3,r6
ram:000a4ef2  jarl 0x000a3996,lp
ram:000a4ef6  mov 0x1,r29
ram:000a4ef8  br 0x000a4f3e
ram:000a4efa  LAB_ram_000a4efa: movhi 0x10c,r0,r16
ram:000a4efe  ld.bu 0x1ecf[r16],r16
ram:000a4f02  cmp 0x2,r16
ram:000a4f04  bnc 0x000a4f12
ram:000a4f06  movhi 0x10c,r0,r15
ram:000a4f0a  ld.hu 0x1ec8[r15],r15
ram:000a4f0e  cmp r0,r15
ram:000a4f10  be 0x000a4f2a
ram:000a4f12  LAB_ram_000a4f12: movhi 0x10c,r0,r14
ram:000a4f16  ld.bu 0x1ed8[r14],r14
ram:000a4f1a  cmp r0,r14
ram:000a4f1c  bne 0x000a4f2a
ram:000a4f1e  movhi 0x10c,r0,r13
ram:000a4f22  ld.bu 0x1ed6[r13],r13
ram:000a4f26  cmp r0,r13
ram:000a4f28  be 0x000a4f3e
ram:000a4f2a  LAB_ram_000a4f2a: movhi 0x108,r0,r12
ram:000a4f2e  ld.bu 0x2942[r12],r12
ram:000a4f32  cmp r0,r12
ram:000a4f34  bne 0x000a4f3e
ram:000a4f36  mov 0x4,r6
ram:000a4f38  jarl 0x000a3996,lp
ram:000a4f3c  mov 0x1,r29
ram:000a4f3e  LAB_ram_000a4f3e: mov r29,r11
ram:000a4f40  cmp r0,r11
ram:000a4f42  be 0x000a4f48
ram:000a4f44  jr 0x000a4bb4
ram:000a4f48  LAB_ram_000a4f48: jarl 0x000a3cdc,lp
ram:000a4f4c  ld.w 0x1c[sp],lp
ram:000a4f50  ld.w 0x10[sp],r29
ram:000a4f54  ld.w 0x14[sp],r28
ram:000a4f58  ld.w 0x18[sp],r27
ram:000a4f5c  addi 0x20,sp,sp
ram:000a4f60  jmp [lp]
*/
