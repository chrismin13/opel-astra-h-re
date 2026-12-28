// pm_set_power_state @ ram:000a3996  (750 bytes)

/* (state) Actions of the change, message 0x3B */

void pm_set_power_state(int param_1)

{
  uint uVar1;
  int iVar2;
  byte bStack_6;
  undefined1 uStack_5;
  
  uVar1 = pm_state;
  DAT_ram_010c1eb8 = pm_state;
  pm_state = param_1;
  log_printf_to(DAT_ram_010c1eb0,4,"s_displayPowerState = %d, previousPowerState = %d",param_1,uVar1
               );
  if (DAT_ram_010c1eb8 < 3) {
    if (1 < DAT_ram_010c1eb8) {
      if (pm_state == 1) {
        if (pm_forced_off == '\0') {
          pm_ready = 0;
          eeprom_shutdown();
        }
        DAT_ram_010c1ed5 = 1;
        cs_call_subscribers(0x8d,0,0);
        sig_ls_170_b0_3(&bStack_6,&uStack_5);
        if ((bStack_6 & 2) != 0) {
          uStack_5 = 0;
        }
        if ((bStack_6 & 1) == 0) {
          log_begin_module(DAT_ram_010c1eb0,8);
          log_printf("Logisitc mode %x written to RTC",uStack_5);
          iVar2 = rtc_ram_write(0x9a,&uStack_5,1);
          if (iVar2 == 0) {
            log_begin_module(DAT_ram_010c1eb0,1);
            log_printf("power_manager (SetPowerState): RTC_RamWrite logisticModeActivated failed\n")
            ;
          }
        }
      }
      if (pm_state == 3) {
        nm_request_bus();
        DAT_ram_010c1ed5 = 0;
      }
    }
  }
  else if (DAT_ram_010c1eb8 < 4) {
    if (pm_state == 4) {
      if (DAT_ram_01082944 == '\0') {
        iVar2 = cs_post_message(0xa8,0,0);
        if (iVar2 == 0) {
          log_begin_module(DAT_ram_010c1eb0,1);
          log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_DCTRL_START) failed\n");
        }
        g_output_bits = g_output_bits | 0x80;
      }
      g_output_bits = g_output_bits | 1;
      pm_vn_on(7,1);
      pm_vn_on(3,1);
      if (DAT_ram_010c1ed7 == '\0') {
        pm_main_done = 0;
        log_printf_to(DAT_ram_010c1eb0,4,"FU Main completed set to false");
        iVar2 = cs_post_message(0x36,0,0);
        if (iVar2 == 0) {
          log_begin_module(DAT_ram_010c1eb0,1);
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
  else if (DAT_ram_010c1eb8 == 4) {
    if (pm_state == 3) {
      iVar2 = cs_post_message(0xa9,0,0);
      if (iVar2 == 0) {
        log_begin_module(DAT_ram_010c1eb0,1);
        log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_DCTRL_STOP) failed\n");
      }
      g_output_bits = g_output_bits & 0x7e;
      pm_vn_off(7,1);
      pm_vn_off(3,1);
    }
    if (pm_state == 5) {
      DAT_ram_010c1ed7 = '\0';
    }
  }
  else if (((DAT_ram_010c1eb8 == 5) && (pm_state == 4)) && (DAT_ram_010c1ed7 == '\0')) {
    pm_main_done = 0;
    log_printf_to(DAT_ram_010c1eb0,4,"FU Main completed set to false");
    iVar2 = cs_post_message(0x37,0,0);
    if (iVar2 == 0) {
      log_begin_module(DAT_ram_010c1eb0,1);
      log_printf(
                "power_manager (SetPowerState): CS_PostMessage(MSG_FUMAIN_SHUTDOWN_ANIMATION) failed\n"
                );
    }
  }
  iVar2 = cs_post_message(0x3b,&pm_state,4);
  if (iVar2 == 0) {
    log_begin_module(DAT_ram_010c1eb0,1);
    log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_PM_STATE) failed\n");
  }
  return;
}


/* ---- disassembly ----
ram:000a3996  add -0xc,sp
ram:000a3998  st.w lp,0x8[sp]
ram:000a399c  mov r6,r10
ram:000a399e  movhi 0x10c,r0,r17
ram:000a39a2  ld.w 0x1eb4[r17],r17
ram:000a39a6  movhi 0x10c,r0,r1
ram:000a39aa  st.w r17,0x1eb8[r1]
ram:000a39ae  movhi 0x10c,r0,r1
ram:000a39b2  st.w r10,0x1eb4[r1]
ram:000a39b6  movhi 0x10c,r0,r6
ram:000a39ba  ld.w 0x1eb0[r6],r6
ram:000a39be  movhi 0x10c,r0,r9
ram:000a39c2  ld.w 0x1eb4[r9],r9
ram:000a39c6  movhi 0x10c,r0,r16
ram:000a39ca  ld.w 0x1eb8[r16],r16
ram:000a39ce  st.w r16,0x0[sp]
ram:000a39d2  mov 0x4,r7
ram:000a39d4  mov 0xeba58,r8
ram:000a39da  jarl 0x0002e4c4,lp
ram:000a39de  movhi 0x10c,r0,r10
ram:000a39e2  ld.w 0x1eb8[r10],r10
ram:000a39e6  cmp 0x3,r10
ram:000a39e8  bnc 0x000a39f4
ram:000a39ea  cmp 0x1,r10
ram:000a39ec  bh 0x000a39f2
ram:000a39ee  jr 0x000a3c50
ram:000a39f2  LAB_ram_000a39f2: br 0x000a3a0a
ram:000a39f4  LAB_ram_000a39f4: cmp 0x4,r10
ram:000a39f6  bc 0x000a3ac8
ram:000a39f8  bne 0x000a39fe
ram:000a39fa  jr 0x000a3b8a
ram:000a39fe  LAB_ram_000a39fe: cmp 0x5,r10
ram:000a3a00  bne 0x000a3a06
ram:000a3a02  jr 0x000a3bf4
ram:000a3a06  LAB_ram_000a3a06: jr 0x000a3c50
ram:000a3a0a  LAB_ram_000a3a0a: movhi 0x10c,r0,r15
ram:000a3a0e  ld.w 0x1eb4[r15],r15
ram:000a3a12  cmp 0x1,r15
ram:000a3a14  bne 0x000a3aa8
ram:000a3a16  movhi 0x10c,r0,r14
ram:000a3a1a  ld.bu 0x1ed6[r14],r14
ram:000a3a1e  cmp r0,r14
ram:000a3a20  bne 0x000a3a2e
ram:000a3a22  movhi 0x10c,r0,r1
ram:000a3a26  st.b r0,0x1ed3[r1]
ram:000a3a2a  jarl 0x00069210,lp
ram:000a3a2e  LAB_ram_000a3a2e: mov 0x1,r13
ram:000a3a30  movhi 0x10c,r0,r1
ram:000a3a34  st.b r13,0x1ed5[r1]
ram:000a3a38  movea 0x8d,r0,r6
ram:000a3a3c  mov 0x0,r7
ram:000a3a3e  mov 0x0,r8
ram:000a3a40  jarl 0x00039a90,lp
ram:000a3a44  movea 0x6,sp,r6
ram:000a3a48  movea 0x7,sp,r7
ram:000a3a4c  jarl 0x00028e40,lp
ram:000a3a50  tst1 0x1,0x6[sp]
ram:000a3a54  be 0x000a3a5a
ram:000a3a56  st.b r0,0x7[sp]
ram:000a3a5a  LAB_ram_000a3a5a: tst1 0x0,0x6[sp]
ram:000a3a5e  bne 0x000a3aa8
ram:000a3a60  movhi 0x10c,r0,r6
ram:000a3a64  ld.w 0x1eb0[r6],r6
ram:000a3a68  mov 0x8,r7
ram:000a3a6a  jarl 0x0002e1c2,lp
ram:000a3a6e  ld.bu 0x7[sp],r12
ram:000a3a72  mov r12,r7
ram:000a3a74  mov 0xeba38,r6
ram:000a3a7a  jarl 0x0002e21e,lp
ram:000a3a7e  movea 0x9a,r0,r6
ram:000a3a82  movea 0x7,sp,r7
ram:000a3a86  mov 0x1,r8
ram:000a3a88  jarl 0x000a6244,lp
ram:000a3a8c  cmp r0,r10
ram:000a3a8e  bne 0x000a3aa8
ram:000a3a90  movhi 0x10c,r0,r6
ram:000a3a94  ld.w 0x1eb0[r6],r6
ram:000a3a98  mov 0x1,r7
ram:000a3a9a  jarl 0x0002e1c2,lp
ram:000a3a9e  mov 0xebaac,r6
ram:000a3aa4  jarl 0x0002e21e,lp
ram:000a3aa8  LAB_ram_000a3aa8: movhi 0x10c,r0,r11
ram:000a3aac  ld.w 0x1eb4[r11],r11
ram:000a3ab0  cmp 0x3,r11
ram:000a3ab2  be 0x000a3ab8
ram:000a3ab4  jr 0x000a3c50
ram:000a3ab8  LAB_ram_000a3ab8: jarl 0x00009e6c,lp
ram:000a3abc  movhi 0x10c,r0,r1
ram:000a3ac0  st.b r0,0x1ed5[r1]
ram:000a3ac4  jr 0x000a3c50
ram:000a3ac8  LAB_ram_000a3ac8: movhi 0x10c,r0,r10
ram:000a3acc  ld.w 0x1eb4[r10],r10
ram:000a3ad0  cmp 0x4,r10
ram:000a3ad2  bne 0x000a3b78
ram:000a3ad4  movhi 0x108,r0,r17
ram:000a3ad8  ld.bu 0x2944[r17],r17
ram:000a3adc  cmp r0,r17
ram:000a3ade  bne 0x000a3b10
ram:000a3ae0  movea 0xa8,r0,r6
ram:000a3ae4  mov 0x0,r7
ram:000a3ae6  mov 0x0,r8
ram:000a3ae8  jarl 0x00039be2,lp
ram:000a3aec  cmp r0,r10
ram:000a3aee  bne 0x000a3b08
ram:000a3af0  movhi 0x10c,r0,r6
ram:000a3af4  ld.w 0x1eb0[r6],r6
ram:000a3af8  mov 0x1,r7
ram:000a3afa  jarl 0x0002e1c2,lp
ram:000a3afe  mov 0xebaf8,r6
ram:000a3b04  jarl 0x0002e21e,lp
ram:000a3b08  LAB_ram_000a3b08: movhi 0x10d,r0,r1
ram:000a3b0c  set1 0x7,0x4080[r1]
ram:000a3b10  LAB_ram_000a3b10: movhi 0x10d,r0,r1
ram:000a3b14  set1 0x0,0x4080[r1]
ram:000a3b18  mov 0x7,r6
ram:000a3b1a  mov 0x1,r7
ram:000a3b1c  jarl 0x000a379e,lp
ram:000a3b20  mov 0x3,r6
ram:000a3b22  mov 0x1,r7
ram:000a3b24  jarl 0x000a379e,lp
ram:000a3b28  movhi 0x10c,r0,r16
ram:000a3b2c  ld.bu 0x1ed7[r16],r16
ram:000a3b30  cmp r0,r16
ram:000a3b32  bne 0x000a3b78
ram:000a3b34  movhi 0x10c,r0,r1
ram:000a3b38  st.b r0,0x1ed4[r1]
ram:000a3b3c  movhi 0x10c,r0,r6
ram:000a3b40  ld.w 0x1eb0[r6],r6
ram:000a3b44  mov 0x4,r7
ram:000a3b46  mov 0xeba8c,r8
ram:000a3b4c  jarl 0x0002e4c4,lp
ram:000a3b50  movea 0x36,r0,r6
ram:000a3b54  mov 0x0,r7
ram:000a3b56  mov 0x0,r8
ram:000a3b58  jarl 0x00039be2,lp
ram:000a3b5c  cmp r0,r10
ram:000a3b5e  bne 0x000a3b78
ram:000a3b60  movhi 0x10c,r0,r6
ram:000a3b64  ld.w 0x1eb0[r6],r6
ram:000a3b68  mov 0x1,r7
ram:000a3b6a  jarl 0x0002e1c2,lp
ram:000a3b6e  mov 0xebb40,r6
ram:000a3b74  jarl 0x0002e21e,lp
ram:000a3b78  LAB_ram_000a3b78: movhi 0x10c,r0,r15
ram:000a3b7c  ld.w 0x1eb4[r15],r15
ram:000a3b80  cmp 0x2,r15
ram:000a3b82  bne 0x000a3c50
ram:000a3b84  jarl 0x00009eb8,lp
ram:000a3b88  br 0x000a3c50
ram:000a3b8a  LAB_ram_000a3b8a: movhi 0x10c,r0,r14
ram:000a3b8e  ld.w 0x1eb4[r14],r14
ram:000a3b92  cmp 0x3,r14
ram:000a3b94  bne 0x000a3bde
ram:000a3b96  movea 0xa9,r0,r6
ram:000a3b9a  mov 0x0,r7
ram:000a3b9c  mov 0x0,r8
ram:000a3b9e  jarl 0x00039be2,lp
ram:000a3ba2  cmp r0,r10
ram:000a3ba4  bne 0x000a3bbe
ram:000a3ba6  movhi 0x10c,r0,r6
ram:000a3baa  ld.w 0x1eb0[r6],r6
ram:000a3bae  mov 0x1,r7
ram:000a3bb0  jarl 0x0002e1c2,lp
ram:000a3bb4  mov 0xebb94,r6
ram:000a3bba  jarl 0x0002e21e,lp
ram:000a3bbe  LAB_ram_000a3bbe: movhi 0x10d,r0,r1
ram:000a3bc2  clr1 0x7,0x4080[r1]
ram:000a3bc6  movhi 0x10d,r0,r1
ram:000a3bca  clr1 0x0,0x4080[r1]
ram:000a3bce  mov 0x7,r6
ram:000a3bd0  mov 0x1,r7
ram:000a3bd2  jarl 0x000a380a,lp
ram:000a3bd6  mov 0x3,r6
ram:000a3bd8  mov 0x1,r7
ram:000a3bda  jarl 0x000a380a,lp
ram:000a3bde  LAB_ram_000a3bde: movhi 0x10c,r0,r13
ram:000a3be2  ld.w 0x1eb4[r13],r13
ram:000a3be6  cmp 0x5,r13
ram:000a3be8  bne 0x000a3c50
ram:000a3bea  movhi 0x10c,r0,r1
ram:000a3bee  st.b r0,0x1ed7[r1]
ram:000a3bf2  br 0x000a3c50
ram:000a3bf4  LAB_ram_000a3bf4: movhi 0x10c,r0,r12
ram:000a3bf8  ld.w 0x1eb4[r12],r12
ram:000a3bfc  cmp 0x4,r12
ram:000a3bfe  bne 0x000a3c50
ram:000a3c00  movhi 0x10c,r0,r11
ram:000a3c04  ld.bu 0x1ed7[r11],r11
ram:000a3c08  cmp r0,r11
ram:000a3c0a  bne 0x000a3c50
ram:000a3c0c  movhi 0x10c,r0,r1
ram:000a3c10  st.b r0,0x1ed4[r1]
ram:000a3c14  movhi 0x10c,r0,r6
ram:000a3c18  ld.w 0x1eb0[r6],r6
ram:000a3c1c  mov 0x4,r7
ram:000a3c1e  mov 0xeba8c,r8
ram:000a3c24  jarl 0x0002e4c4,lp
ram:000a3c28  movea 0x37,r0,r6
ram:000a3c2c  mov 0x0,r7
ram:000a3c2e  mov 0x0,r8
ram:000a3c30  jarl 0x00039be2,lp
ram:000a3c34  cmp r0,r10
ram:000a3c36  bne 0x000a3c50
ram:000a3c38  movhi 0x10c,r0,r6
ram:000a3c3c  ld.w 0x1eb0[r6],r6
ram:000a3c40  mov 0x1,r7
ram:000a3c42  jarl 0x0002e1c2,lp
ram:000a3c46  mov 0xebbdc,r6
ram:000a3c4c  jarl 0x0002e21e,lp
ram:000a3c50  LAB_ram_000a3c50: mov 0x10c1eb4,r7
ram:000a3c56  movea 0x3b,r0,r6
ram:000a3c5a  mov 0x4,r8
ram:000a3c5c  jarl 0x00039be2,lp
ram:000a3c60  cmp r0,r10
ram:000a3c62  bne 0x000a3c7c
ram:000a3c64  movhi 0x10c,r0,r6
ram:000a3c68  ld.w 0x1eb0[r6],r6
ram:000a3c6c  mov 0x1,r7
ram:000a3c6e  jarl 0x0002e1c2,lp
ram:000a3c72  mov 0xebc34,r6
ram:000a3c78  jarl 0x0002e21e,lp
ram:000a3c7c  LAB_ram_000a3c7c: ld.w 0x8[sp],lp
ram:000a3c80  add 0xc,sp
ram:000a3c82  jmp [lp]
*/
