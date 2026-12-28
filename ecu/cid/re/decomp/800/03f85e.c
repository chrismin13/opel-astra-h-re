// did_5E_reset @ ram:0003f85e  (112 bytes)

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
ram:0003f85e  add -0x4,sp
ram:0003f860  st.w lp,0x0[sp]
ram:0003f864  zxb r6
ram:0003f866  zxb r9
ram:0003f868  mov r9,r17
ram:0003f86a  cmp r0,r17
ram:0003f86c  be 0x0003f8c0
ram:0003f86e  ld.bu 0x0[r7],r16
ram:0003f872  cmp 0x1,r16
ram:0003f874  bne 0x0003f8ba
ram:0003f876  mov r6,r15
ram:0003f878  cmp r0,r15
ram:0003f87a  be 0x0003f886
ram:0003f87c  jarl 0x00069210,lp
ram:0003f880  movea 0x78,r0,r11
ram:0003f884  br 0x0003f8c4
ram:0003f886  LAB_ram_0003f886: mov 0x0,r6
ram:0003f888  movea 0x3a2,r0,r7
ram:0003f88c  jarl 0x00069234,lp
ram:0003f890  mov r10,r11
ram:0003f892  cmp 0x2,r11
ram:0003f894  bne 0x0003f89c
ram:0003f896  movea 0x78,r0,r11
ram:0003f89a  br 0x0003f8c4
ram:0003f89c  LAB_ram_0003f89c: jarl 0x000a6464,lp
ram:0003f8a0  mov r10,r11
ram:0003f8a2  cmp r0,r11
ram:0003f8a4  bne 0x0003f8ac
ram:0003f8a6  movea 0x78,r0,r11
ram:0003f8aa  br 0x0003f8c4
ram:0003f8ac  LAB_ram_0003f8ac: jarl 0x000a371c,lp
ram:0003f8b0  jarl 0x0003e660,lp
ram:0003f8b4  movea 0x22,r0,r11
ram:0003f8b8  br 0x0003f8c4
ram:0003f8ba  LAB_ram_0003f8ba: movea 0x12,r0,r11
ram:0003f8be  br 0x0003f8c4
ram:0003f8c0  LAB_ram_0003f8c0: movea 0x31,r0,r11
ram:0003f8c4  LAB_ram_0003f8c4: mov r11,r10
ram:0003f8c6  ld.w 0x0[sp],lp
ram:0003f8ca  add 0x4,sp
ram:0003f8cc  jmp [lp]
*/
