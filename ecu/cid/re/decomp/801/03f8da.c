// did_5E_reset @ ram:0003f8da  (112 bytes)

/* DID 5E: write 1 = save EEPROM and clock RAM, then restart */

undefined4 did_5E_reset(char param_1,char *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    uVar2 = 0x31;
  }
  else if (*param_2 == '\x01') {
    if (param_1 == '\0') {
      iVar1 = eeprom_write_state(0,0x3a2);
      if (iVar1 == 2) {
        uVar2 = 0x78;
      }
      else {
        iVar1 = rtc_ram_save_step();
        if (iVar1 == 0) {
          uVar2 = 0x78;
        }
        else {
          pm_prepare_restart();
          watchdog_reset_wait();
          uVar2 = 0x22;
        }
      }
    }
    else {
      eeprom_shutdown();
      uVar2 = 0x78;
    }
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f8da  add -0x4,sp
ram:0003f8dc  st.w lp,0x0[sp]
ram:0003f8e0  zxb r6
ram:0003f8e2  zxb r9
ram:0003f8e4  mov r9,r17
ram:0003f8e6  cmp r0,r17
ram:0003f8e8  be 0x0003f93c
ram:0003f8ea  ld.bu 0x0[r7],r16
ram:0003f8ee  cmp 0x1,r16
ram:0003f8f0  bne 0x0003f936
ram:0003f8f2  mov r6,r15
ram:0003f8f4  cmp r0,r15
ram:0003f8f6  be 0x0003f902
ram:0003f8f8  jarl 0x00069318,lp
ram:0003f8fc  movea 0x78,r0,r11
ram:0003f900  br 0x0003f940
ram:0003f902  LAB_ram_0003f902: mov 0x0,r6
ram:0003f904  movea 0x3a2,r0,r7
ram:0003f908  jarl 0x0006939c,lp
ram:0003f90c  mov r10,r11
ram:0003f90e  cmp 0x2,r11
ram:0003f910  bne 0x0003f918
ram:0003f912  movea 0x78,r0,r11
ram:0003f916  br 0x0003f940
ram:0003f918  LAB_ram_0003f918: jarl 0x000a7316,lp
ram:0003f91c  mov r10,r11
ram:0003f91e  cmp r0,r11
ram:0003f920  bne 0x0003f928
ram:0003f922  movea 0x78,r0,r11
ram:0003f926  br 0x0003f940
ram:0003f928  LAB_ram_0003f928: jarl 0x000a45ce,lp
ram:0003f92c  jarl 0x0003e67e,lp
ram:0003f930  movea 0x22,r0,r11
ram:0003f934  br 0x0003f940
ram:0003f936  LAB_ram_0003f936: movea 0x12,r0,r11
ram:0003f93a  br 0x0003f940
ram:0003f93c  LAB_ram_0003f93c: movea 0x31,r0,r11
ram:0003f940  LAB_ram_0003f940: mov r11,r10
ram:0003f942  ld.w 0x0[sp],lp
ram:0003f946  add 0x4,sp
ram:0003f948  jmp [lp]
*/
