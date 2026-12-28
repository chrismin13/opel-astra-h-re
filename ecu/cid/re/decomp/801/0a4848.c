// pm_set_power_state @ ram:000a4848  (750 bytes)

/* (state) Actions of the change, message 0x3B */

void pm_set_power_state(int param_1)

{
  uint uVar1;
  int iVar2;
  byte bStack_6;
  undefined1 uStack_5;
  
  uVar1 = pm_state;
  DAT_ram_010c27e0 = pm_state;
  pm_state = param_1;
  log_printf_to(DAT_ram_010c27d8,4,"s_displayPowerState = %d, previousPowerState = %d",param_1,uVar1
               );
  if (DAT_ram_010c27e0 < 3) {
    if (1 < DAT_ram_010c27e0) {
      if (pm_state == 1) {
        if (pm_forced_off == '\0') {
          pm_ready = 0;
          eeprom_shutdown();
        }
        DAT_ram_010c27fd = 1;
        cs_call_subscribers(0x8d,0,0);
        sig_ls_170_b0_3(&bStack_6,&uStack_5);
        if ((bStack_6 & 2) != 0) {
          uStack_5 = 0;
        }
        if ((bStack_6 & 1) == 0) {
          log_begin_module(DAT_ram_010c27d8,8);
          log_printf("Logisitc mode %x written to RTC",uStack_5);
          iVar2 = rtc_ram_write(0x9a,&uStack_5,1);
          if (iVar2 == 0) {
            log_begin_module(DAT_ram_010c27d8,1);
            log_printf("power_manager (SetPowerState): RTC_RamWrite logisticModeActivated failed\n")
            ;
          }
        }
      }
      if (pm_state == 3) {
        nm_request_bus();
        DAT_ram_010c27fd = 0;
      }
    }
  }
  else if (DAT_ram_010c27e0 < 4) {
    if (pm_state == 4) {
      if (DAT_ram_01082944 == '\0') {
        iVar2 = cs_post_message(0xa8,0,0);
        if (iVar2 == 0) {
          log_begin_module(DAT_ram_010c27d8,1);
          log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_DCTRL_START) failed\n");
        }
        g_output_bits = g_output_bits | 0x80;
      }
      g_output_bits = g_output_bits | 1;
      pm_vn_on(7,1);
      pm_vn_on(3,1);
      if (DAT_ram_010c27ff == '\0') {
        pm_main_done = 0;
        log_printf_to(DAT_ram_010c27d8,4,"FU Main completed set to false");
        iVar2 = cs_post_message(0x36,0,0);
        if (iVar2 == 0) {
          log_begin_module(DAT_ram_010c27d8,1);
          log_printf(
                    "power_manager (SetPowerState): CS_PostMessage(MSG_FUMAIN_STARTUP_ANIMATION) failed\n"
                    );
        }
      }
    }
    if (pm_state == 2) {
      nm_release_bus();
    }
  }
  else if (DAT_ram_010c27e0 == 4) {
    if (pm_state == 3) {
      iVar2 = cs_post_message(0xa9,0,0);
      if (iVar2 == 0) {
        log_begin_module(DAT_ram_010c27d8,1);
        log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_DCTRL_STOP) failed\n");
      }
      g_output_bits = g_output_bits & 0x7e;
      pm_vn_off(7,1);
      pm_vn_off(3,1);
    }
    if (pm_state == 5) {
      DAT_ram_010c27ff = '\0';
    }
  }
  else if (((DAT_ram_010c27e0 == 5) && (pm_state == 4)) && (DAT_ram_010c27ff == '\0')) {
    pm_main_done = 0;
    log_printf_to(DAT_ram_010c27d8,4,"FU Main completed set to false");
    iVar2 = cs_post_message(0x37,0,0);
    if (iVar2 == 0) {
      log_begin_module(DAT_ram_010c27d8,1);
      log_printf(
                "power_manager (SetPowerState): CS_PostMessage(MSG_FUMAIN_SHUTDOWN_ANIMATION) failed\n"
                );
    }
  }
  iVar2 = cs_post_message(0x3b,&pm_state,4);
  if (iVar2 == 0) {
    log_begin_module(DAT_ram_010c27d8,1);
    log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_PM_STATE) failed\n");
  }
  return;
}


/* ---- disassembly ----
ram:000a4848  add -0xc,sp
ram:000a484a  st.w lp,0x8[sp]
ram:000a484e  mov r6,r10
ram:000a4850  movhi 0x10c,r0,r17
ram:000a4854  ld.w 0x27dc[r17],r17
ram:000a4858  movhi 0x10c,r0,r1
ram:000a485c  st.w r17,0x27e0[r1]
ram:000a4860  movhi 0x10c,r0,r1
ram:000a4864  st.w r10,0x27dc[r1]
ram:000a4868  movhi 0x10c,r0,r6
ram:000a486c  ld.w 0x27d8[r6],r6
ram:000a4870  movhi 0x10c,r0,r9
ram:000a4874  ld.w 0x27dc[r9],r9
ram:000a4878  movhi 0x10c,r0,r16
ram:000a487c  ld.w 0x27e0[r16],r16
ram:000a4880  st.w r16,0x0[sp]
ram:000a4884  mov 0x4,r7
ram:000a4886  mov 0xecd08,r8
ram:000a488c  jarl 0x0002e4d6,lp
ram:000a4890  movhi 0x10c,r0,r10
ram:000a4894  ld.w 0x27e0[r10],r10
ram:000a4898  cmp 0x3,r10
ram:000a489a  bnc 0x000a48a6
ram:000a489c  cmp 0x1,r10
ram:000a489e  bh 0x000a48a4
ram:000a48a0  jr 0x000a4b02
ram:000a48a4  LAB_ram_000a48a4: br 0x000a48bc
ram:000a48a6  LAB_ram_000a48a6: cmp 0x4,r10
ram:000a48a8  bc 0x000a497a
ram:000a48aa  bne 0x000a48b0
ram:000a48ac  jr 0x000a4a3c
ram:000a48b0  LAB_ram_000a48b0: cmp 0x5,r10
ram:000a48b2  bne 0x000a48b8
ram:000a48b4  jr 0x000a4aa6
ram:000a48b8  LAB_ram_000a48b8: jr 0x000a4b02
ram:000a48bc  LAB_ram_000a48bc: movhi 0x10c,r0,r15
ram:000a48c0  ld.w 0x27dc[r15],r15
ram:000a48c4  cmp 0x1,r15
ram:000a48c6  bne 0x000a495a
ram:000a48c8  movhi 0x10c,r0,r14
ram:000a48cc  ld.bu 0x27fe[r14],r14
ram:000a48d0  cmp r0,r14
ram:000a48d2  bne 0x000a48e0
ram:000a48d4  movhi 0x10c,r0,r1
ram:000a48d8  st.b r0,0x27fb[r1]
ram:000a48dc  jarl 0x00069318,lp
ram:000a48e0  LAB_ram_000a48e0: mov 0x1,r13
ram:000a48e2  movhi 0x10c,r0,r1
ram:000a48e6  st.b r13,0x27fd[r1]
ram:000a48ea  movea 0x8d,r0,r6
ram:000a48ee  mov 0x0,r7
ram:000a48f0  mov 0x0,r8
ram:000a48f2  jarl 0x00039aae,lp
ram:000a48f6  movea 0x6,sp,r6
ram:000a48fa  movea 0x7,sp,r7
ram:000a48fe  jarl 0x00028e52,lp
ram:000a4902  tst1 0x1,0x6[sp]
ram:000a4906  be 0x000a490c
ram:000a4908  st.b r0,0x7[sp]
ram:000a490c  LAB_ram_000a490c: tst1 0x0,0x6[sp]
ram:000a4910  bne 0x000a495a
ram:000a4912  movhi 0x10c,r0,r6
ram:000a4916  ld.w 0x27d8[r6],r6
ram:000a491a  mov 0x8,r7
ram:000a491c  jarl 0x0002e1d4,lp
ram:000a4920  ld.bu 0x7[sp],r12
ram:000a4924  mov r12,r7
ram:000a4926  mov 0xecce8,r6
ram:000a492c  jarl 0x0002e230,lp
ram:000a4930  movea 0x9a,r0,r6
ram:000a4934  movea 0x7,sp,r7
ram:000a4938  mov 0x1,r8
ram:000a493a  jarl 0x000a70f6,lp
ram:000a493e  cmp r0,r10
ram:000a4940  bne 0x000a495a
ram:000a4942  movhi 0x10c,r0,r6
ram:000a4946  ld.w 0x27d8[r6],r6
ram:000a494a  mov 0x1,r7
ram:000a494c  jarl 0x0002e1d4,lp
ram:000a4950  mov 0xecd5c,r6
ram:000a4956  jarl 0x0002e230,lp
ram:000a495a  LAB_ram_000a495a: movhi 0x10c,r0,r11
ram:000a495e  ld.w 0x27dc[r11],r11
ram:000a4962  cmp 0x3,r11
ram:000a4964  be 0x000a496a
ram:000a4966  jr 0x000a4b02
ram:000a496a  LAB_ram_000a496a: jarl 0x00009e6c,lp
ram:000a496e  movhi 0x10c,r0,r1
ram:000a4972  st.b r0,0x27fd[r1]
ram:000a4976  jr 0x000a4b02
ram:000a497a  LAB_ram_000a497a: movhi 0x10c,r0,r10
ram:000a497e  ld.w 0x27dc[r10],r10
ram:000a4982  cmp 0x4,r10
ram:000a4984  bne 0x000a4a2a
ram:000a4986  movhi 0x108,r0,r17
ram:000a498a  ld.bu 0x2944[r17],r17
ram:000a498e  cmp r0,r17
ram:000a4990  bne 0x000a49c2
ram:000a4992  movea 0xa8,r0,r6
ram:000a4996  mov 0x0,r7
ram:000a4998  mov 0x0,r8
ram:000a499a  jarl 0x00039c00,lp
ram:000a499e  cmp r0,r10
ram:000a49a0  bne 0x000a49ba
ram:000a49a2  movhi 0x10c,r0,r6
ram:000a49a6  ld.w 0x27d8[r6],r6
ram:000a49aa  mov 0x1,r7
ram:000a49ac  jarl 0x0002e1d4,lp
ram:000a49b0  mov 0xecda8,r6
ram:000a49b6  jarl 0x0002e230,lp
ram:000a49ba  LAB_ram_000a49ba: movhi 0x10d,r0,r1
ram:000a49be  set1 0x7,0x49a8[r1]
ram:000a49c2  LAB_ram_000a49c2: movhi 0x10d,r0,r1
ram:000a49c6  set1 0x0,0x49a8[r1]
ram:000a49ca  mov 0x7,r6
ram:000a49cc  mov 0x1,r7
ram:000a49ce  jarl 0x000a4650,lp
ram:000a49d2  mov 0x3,r6
ram:000a49d4  mov 0x1,r7
ram:000a49d6  jarl 0x000a4650,lp
ram:000a49da  movhi 0x10c,r0,r16
ram:000a49de  ld.bu 0x27ff[r16],r16
ram:000a49e2  cmp r0,r16
ram:000a49e4  bne 0x000a4a2a
ram:000a49e6  movhi 0x10c,r0,r1
ram:000a49ea  st.b r0,0x27fc[r1]
ram:000a49ee  movhi 0x10c,r0,r6
ram:000a49f2  ld.w 0x27d8[r6],r6
ram:000a49f6  mov 0x4,r7
ram:000a49f8  mov 0xecd3c,r8
ram:000a49fe  jarl 0x0002e4d6,lp
ram:000a4a02  movea 0x36,r0,r6
ram:000a4a06  mov 0x0,r7
ram:000a4a08  mov 0x0,r8
ram:000a4a0a  jarl 0x00039c00,lp
ram:000a4a0e  cmp r0,r10
ram:000a4a10  bne 0x000a4a2a
ram:000a4a12  movhi 0x10c,r0,r6
ram:000a4a16  ld.w 0x27d8[r6],r6
ram:000a4a1a  mov 0x1,r7
ram:000a4a1c  jarl 0x0002e1d4,lp
ram:000a4a20  mov 0xecdf0,r6
ram:000a4a26  jarl 0x0002e230,lp
ram:000a4a2a  LAB_ram_000a4a2a: movhi 0x10c,r0,r15
ram:000a4a2e  ld.w 0x27dc[r15],r15
ram:000a4a32  cmp 0x2,r15
ram:000a4a34  bne 0x000a4b02
ram:000a4a36  jarl 0x00009eb8,lp
ram:000a4a3a  br 0x000a4b02
ram:000a4a3c  LAB_ram_000a4a3c: movhi 0x10c,r0,r14
ram:000a4a40  ld.w 0x27dc[r14],r14
ram:000a4a44  cmp 0x3,r14
ram:000a4a46  bne 0x000a4a90
ram:000a4a48  movea 0xa9,r0,r6
ram:000a4a4c  mov 0x0,r7
ram:000a4a4e  mov 0x0,r8
ram:000a4a50  jarl 0x00039c00,lp
ram:000a4a54  cmp r0,r10
ram:000a4a56  bne 0x000a4a70
ram:000a4a58  movhi 0x10c,r0,r6
ram:000a4a5c  ld.w 0x27d8[r6],r6
ram:000a4a60  mov 0x1,r7
ram:000a4a62  jarl 0x0002e1d4,lp
ram:000a4a66  mov 0xece44,r6
ram:000a4a6c  jarl 0x0002e230,lp
ram:000a4a70  LAB_ram_000a4a70: movhi 0x10d,r0,r1
ram:000a4a74  clr1 0x7,0x49a8[r1]
ram:000a4a78  movhi 0x10d,r0,r1
ram:000a4a7c  clr1 0x0,0x49a8[r1]
ram:000a4a80  mov 0x7,r6
ram:000a4a82  mov 0x1,r7
ram:000a4a84  jarl 0x000a46bc,lp
ram:000a4a88  mov 0x3,r6
ram:000a4a8a  mov 0x1,r7
ram:000a4a8c  jarl 0x000a46bc,lp
ram:000a4a90  LAB_ram_000a4a90: movhi 0x10c,r0,r13
ram:000a4a94  ld.w 0x27dc[r13],r13
ram:000a4a98  cmp 0x5,r13
ram:000a4a9a  bne 0x000a4b02
ram:000a4a9c  movhi 0x10c,r0,r1
ram:000a4aa0  st.b r0,0x27ff[r1]
ram:000a4aa4  br 0x000a4b02
ram:000a4aa6  LAB_ram_000a4aa6: movhi 0x10c,r0,r12
ram:000a4aaa  ld.w 0x27dc[r12],r12
ram:000a4aae  cmp 0x4,r12
ram:000a4ab0  bne 0x000a4b02
ram:000a4ab2  movhi 0x10c,r0,r11
ram:000a4ab6  ld.bu 0x27ff[r11],r11
ram:000a4aba  cmp r0,r11
ram:000a4abc  bne 0x000a4b02
ram:000a4abe  movhi 0x10c,r0,r1
ram:000a4ac2  st.b r0,0x27fc[r1]
ram:000a4ac6  movhi 0x10c,r0,r6
ram:000a4aca  ld.w 0x27d8[r6],r6
ram:000a4ace  mov 0x4,r7
ram:000a4ad0  mov 0xecd3c,r8
ram:000a4ad6  jarl 0x0002e4d6,lp
ram:000a4ada  movea 0x37,r0,r6
ram:000a4ade  mov 0x0,r7
ram:000a4ae0  mov 0x0,r8
ram:000a4ae2  jarl 0x00039c00,lp
ram:000a4ae6  cmp r0,r10
ram:000a4ae8  bne 0x000a4b02
ram:000a4aea  movhi 0x10c,r0,r6
ram:000a4aee  ld.w 0x27d8[r6],r6
ram:000a4af2  mov 0x1,r7
ram:000a4af4  jarl 0x0002e1d4,lp
ram:000a4af8  mov 0xece8c,r6
ram:000a4afe  jarl 0x0002e230,lp
ram:000a4b02  LAB_ram_000a4b02: mov 0x10c27dc,r7
ram:000a4b08  movea 0x3b,r0,r6
ram:000a4b0c  mov 0x4,r8
ram:000a4b0e  jarl 0x00039c00,lp
ram:000a4b12  cmp r0,r10
ram:000a4b14  bne 0x000a4b2e
ram:000a4b16  movhi 0x10c,r0,r6
ram:000a4b1a  ld.w 0x27d8[r6],r6
ram:000a4b1e  mov 0x1,r7
ram:000a4b20  jarl 0x0002e1d4,lp
ram:000a4b24  mov 0xecee4,r6
ram:000a4b2a  jarl 0x0002e230,lp
ram:000a4b2e  LAB_ram_000a4b2e: ld.w 0x8[sp],lp
ram:000a4b32  add 0xc,sp
ram:000a4b34  jmp [lp]
*/
