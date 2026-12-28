// FUN_ram_000a6856 @ ram:000a6856  (750 bytes)

void FUN_ram_000a6856(int param_1)

{
  uint uVar1;
  int iVar2;
  byte bStack_6;
  undefined1 uStack_5;
  
  uVar1 = DAT_ram_010421e4;
  DAT_ram_010421e8 = DAT_ram_010421e4;
  DAT_ram_010421e4 = param_1;
  FUN_ram_0002ed66(DAT_ram_010421e0,4,"s_displayPowerState = %d, previousPowerState = %d",param_1,
                   uVar1);
  if (DAT_ram_010421e8 < 3) {
    if (1 < DAT_ram_010421e8) {
      if (DAT_ram_010421e4 == 1) {
        if (DAT_ram_01042206 == '\0') {
          DAT_ram_01042203 = 0;
          eeprom_shutdown();
        }
        DAT_ram_01042205 = 1;
        cs_post_message(0x8d,0,0);
        FUN_ram_00028fe6(&bStack_6,&uStack_5);
        if ((bStack_6 & 2) != 0) {
          uStack_5 = 0;
        }
        if ((bStack_6 & 1) == 0) {
          FUN_ram_0002ea64(DAT_ram_010421e0,8);
          log_printf("Logisitc mode %x written to RTC",uStack_5);
          iVar2 = FUN_ram_000a9104(0x9a,&uStack_5,1);
          if (iVar2 == 0) {
            FUN_ram_0002ea64(DAT_ram_010421e0,1);
            log_printf("power_manager (SetPowerState): RTC_RamWrite logisticModeActivated failed\n")
            ;
          }
        }
      }
      if (DAT_ram_010421e4 == 3) {
        FUN_ram_00009dc4();
        DAT_ram_01042205 = 0;
      }
    }
  }
  else if (DAT_ram_010421e8 < 4) {
    if (DAT_ram_010421e4 == 4) {
      if (DAT_ram_01002566 == '\0') {
        iVar2 = FUN_ram_0003a3a2(0xa8,0,0);
        if (iVar2 == 0) {
          FUN_ram_0002ea64(DAT_ram_010421e0,1);
          log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_DCTRL_START) failed\n");
        }
        DAT_ram_010457dc = DAT_ram_010457dc | 0x80;
      }
      DAT_ram_010457dc = DAT_ram_010457dc | 1;
      FUN_ram_000a665e(7,1);
      FUN_ram_000a665e(3,1);
      if (DAT_ram_01042207 == '\0') {
        DAT_ram_01042204 = 0;
        FUN_ram_0002ed66(DAT_ram_010421e0,4,"FU Main completed set to false");
        iVar2 = FUN_ram_0003a3a2(0x36,0,0);
        if (iVar2 == 0) {
          FUN_ram_0002ea64(DAT_ram_010421e0,1);
          log_printf(
                    "power_manager (SetPowerState): CS_PostMessage(MSG_FUMAIN_STARTUP_ANIMATION) failed\n"
                    );
        }
      }
    }
    if (DAT_ram_010421e4 == 2) {
      FUN_ram_00009e10();
    }
  }
  else if (DAT_ram_010421e8 == 4) {
    if (DAT_ram_010421e4 == 3) {
      iVar2 = FUN_ram_0003a3a2(0xa9,0,0);
      if (iVar2 == 0) {
        FUN_ram_0002ea64(DAT_ram_010421e0,1);
        log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_DCTRL_STOP) failed\n");
      }
      DAT_ram_010457dc = DAT_ram_010457dc & 0x7e;
      FUN_ram_000a66ca(7,1);
      FUN_ram_000a66ca(3,1);
    }
    if (DAT_ram_010421e4 == 5) {
      DAT_ram_01042207 = '\0';
    }
  }
  else if (((DAT_ram_010421e8 == 5) && (DAT_ram_010421e4 == 4)) && (DAT_ram_01042207 == '\0')) {
    DAT_ram_01042204 = 0;
    FUN_ram_0002ed66(DAT_ram_010421e0,4,"FU Main completed set to false");
    iVar2 = FUN_ram_0003a3a2(0x37,0,0);
    if (iVar2 == 0) {
      FUN_ram_0002ea64(DAT_ram_010421e0,1);
      log_printf(
                "power_manager (SetPowerState): CS_PostMessage(MSG_FUMAIN_SHUTDOWN_ANIMATION) failed\n"
                );
    }
  }
  iVar2 = FUN_ram_0003a3a2(0x3b,&DAT_ram_010421e4,4);
  if (iVar2 == 0) {
    FUN_ram_0002ea64(DAT_ram_010421e0,1);
    log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_PM_STATE) failed\n");
  }
  return;
}


/* ---- disassembly ----
ram:000a6856  add -0xc,sp
ram:000a6858  st.w lp,0x8[sp]
ram:000a685c  mov r6,r10
ram:000a685e  movhi 0x104,r0,r17
ram:000a6862  ld.w 0x21e4[r17],r17
ram:000a6866  movhi 0x104,r0,r1
ram:000a686a  st.w r17,0x21e8[r1]
ram:000a686e  movhi 0x104,r0,r1
ram:000a6872  st.w r10,0x21e4[r1]
ram:000a6876  movhi 0x104,r0,r6
ram:000a687a  ld.w 0x21e0[r6],r6
ram:000a687e  movhi 0x104,r0,r9
ram:000a6882  ld.w 0x21e4[r9],r9
ram:000a6886  movhi 0x104,r0,r16
ram:000a688a  ld.w 0x21e8[r16],r16
ram:000a688e  st.w r16,0x0[sp]
ram:000a6892  mov 0x4,r7
ram:000a6894  mov 0xf1478,r8
ram:000a689a  jarl 0x0002ed66,lp
ram:000a689e  movhi 0x104,r0,r10
ram:000a68a2  ld.w 0x21e8[r10],r10
ram:000a68a6  cmp 0x3,r10
ram:000a68a8  bnc 0x000a68b4
ram:000a68aa  cmp 0x1,r10
ram:000a68ac  bh 0x000a68b2
ram:000a68ae  jr 0x000a6b10
ram:000a68b2  LAB_ram_000a68b2: br 0x000a68ca
ram:000a68b4  LAB_ram_000a68b4: cmp 0x4,r10
ram:000a68b6  bc 0x000a6988
ram:000a68b8  bne 0x000a68be
ram:000a68ba  jr 0x000a6a4a
ram:000a68be  LAB_ram_000a68be: cmp 0x5,r10
ram:000a68c0  bne 0x000a68c6
ram:000a68c2  jr 0x000a6ab4
ram:000a68c6  LAB_ram_000a68c6: jr 0x000a6b10
ram:000a68ca  LAB_ram_000a68ca: movhi 0x104,r0,r15
ram:000a68ce  ld.w 0x21e4[r15],r15
ram:000a68d2  cmp 0x1,r15
ram:000a68d4  bne 0x000a6968
ram:000a68d6  movhi 0x104,r0,r14
ram:000a68da  ld.bu 0x2206[r14],r14
ram:000a68de  cmp r0,r14
ram:000a68e0  bne 0x000a68ee
ram:000a68e2  movhi 0x104,r0,r1
ram:000a68e6  st.b r0,0x2203[r1]
ram:000a68ea  jarl 0x0006a918,lp
ram:000a68ee  LAB_ram_000a68ee: mov 0x1,r13
ram:000a68f0  movhi 0x104,r0,r1
ram:000a68f4  st.b r13,0x2205[r1]
ram:000a68f8  movea 0x8d,r0,r6
ram:000a68fc  mov 0x0,r7
ram:000a68fe  mov 0x0,r8
ram:000a6900  jarl 0x0003a250,lp
ram:000a6904  movea 0x6,sp,r6
ram:000a6908  movea 0x7,sp,r7
ram:000a690c  jarl 0x00028fe6,lp
ram:000a6910  tst1 0x1,0x6[sp]
ram:000a6914  be 0x000a691a
ram:000a6916  st.b r0,0x7[sp]
ram:000a691a  LAB_ram_000a691a: tst1 0x0,0x6[sp]
ram:000a691e  bne 0x000a6968
ram:000a6920  movhi 0x104,r0,r6
ram:000a6924  ld.w 0x21e0[r6],r6
ram:000a6928  mov 0x8,r7
ram:000a692a  jarl 0x0002ea64,lp
ram:000a692e  ld.bu 0x7[sp],r12
ram:000a6932  mov r12,r7
ram:000a6934  mov 0xf1458,r6
ram:000a693a  jarl 0x0002eac0,lp
ram:000a693e  movea 0x9a,r0,r6
ram:000a6942  movea 0x7,sp,r7
ram:000a6946  mov 0x1,r8
ram:000a6948  jarl 0x000a9104,lp
ram:000a694c  cmp r0,r10
ram:000a694e  bne 0x000a6968
ram:000a6950  movhi 0x104,r0,r6
ram:000a6954  ld.w 0x21e0[r6],r6
ram:000a6958  mov 0x1,r7
ram:000a695a  jarl 0x0002ea64,lp
ram:000a695e  mov 0xf14cc,r6
ram:000a6964  jarl 0x0002eac0,lp
ram:000a6968  LAB_ram_000a6968: movhi 0x104,r0,r11
ram:000a696c  ld.w 0x21e4[r11],r11
ram:000a6970  cmp 0x3,r11
ram:000a6972  be 0x000a6978
ram:000a6974  jr 0x000a6b10
ram:000a6978  LAB_ram_000a6978: jarl 0x00009dc4,lp
ram:000a697c  movhi 0x104,r0,r1
ram:000a6980  st.b r0,0x2205[r1]
ram:000a6984  jr 0x000a6b10
ram:000a6988  LAB_ram_000a6988: movhi 0x104,r0,r10
ram:000a698c  ld.w 0x21e4[r10],r10
ram:000a6990  cmp 0x4,r10
ram:000a6992  bne 0x000a6a38
ram:000a6994  movhi 0x100,r0,r17
ram:000a6998  ld.bu 0x2566[r17],r17
ram:000a699c  cmp r0,r17
ram:000a699e  bne 0x000a69d0
ram:000a69a0  movea 0xa8,r0,r6
ram:000a69a4  mov 0x0,r7
ram:000a69a6  mov 0x0,r8
ram:000a69a8  jarl 0x0003a3a2,lp
ram:000a69ac  cmp r0,r10
ram:000a69ae  bne 0x000a69c8
ram:000a69b0  movhi 0x104,r0,r6
ram:000a69b4  ld.w 0x21e0[r6],r6
ram:000a69b8  mov 0x1,r7
ram:000a69ba  jarl 0x0002ea64,lp
ram:000a69be  mov 0xf1518,r6
ram:000a69c4  jarl 0x0002eac0,lp
ram:000a69c8  LAB_ram_000a69c8: movhi 0x104,r0,r1
ram:000a69cc  set1 0x7,0x57dc[r1]
ram:000a69d0  LAB_ram_000a69d0: movhi 0x104,r0,r1
ram:000a69d4  set1 0x0,0x57dc[r1]
ram:000a69d8  mov 0x7,r6
ram:000a69da  mov 0x1,r7
ram:000a69dc  jarl 0x000a665e,lp
ram:000a69e0  mov 0x3,r6
ram:000a69e2  mov 0x1,r7
ram:000a69e4  jarl 0x000a665e,lp
ram:000a69e8  movhi 0x104,r0,r16
ram:000a69ec  ld.bu 0x2207[r16],r16
ram:000a69f0  cmp r0,r16
ram:000a69f2  bne 0x000a6a38
ram:000a69f4  movhi 0x104,r0,r1
ram:000a69f8  st.b r0,0x2204[r1]
ram:000a69fc  movhi 0x104,r0,r6
ram:000a6a00  ld.w 0x21e0[r6],r6
ram:000a6a04  mov 0x4,r7
ram:000a6a06  mov 0xf14ac,r8
ram:000a6a0c  jarl 0x0002ed66,lp
ram:000a6a10  movea 0x36,r0,r6
ram:000a6a14  mov 0x0,r7
ram:000a6a16  mov 0x0,r8
ram:000a6a18  jarl 0x0003a3a2,lp
ram:000a6a1c  cmp r0,r10
ram:000a6a1e  bne 0x000a6a38
ram:000a6a20  movhi 0x104,r0,r6
ram:000a6a24  ld.w 0x21e0[r6],r6
ram:000a6a28  mov 0x1,r7
ram:000a6a2a  jarl 0x0002ea64,lp
ram:000a6a2e  mov 0xf1560,r6
ram:000a6a34  jarl 0x0002eac0,lp
ram:000a6a38  LAB_ram_000a6a38: movhi 0x104,r0,r15
ram:000a6a3c  ld.w 0x21e4[r15],r15
ram:000a6a40  cmp 0x2,r15
ram:000a6a42  bne 0x000a6b10
ram:000a6a44  jarl 0x00009e10,lp
ram:000a6a48  br 0x000a6b10
ram:000a6a4a  LAB_ram_000a6a4a: movhi 0x104,r0,r14
ram:000a6a4e  ld.w 0x21e4[r14],r14
ram:000a6a52  cmp 0x3,r14
ram:000a6a54  bne 0x000a6a9e
ram:000a6a56  movea 0xa9,r0,r6
ram:000a6a5a  mov 0x0,r7
ram:000a6a5c  mov 0x0,r8
ram:000a6a5e  jarl 0x0003a3a2,lp
ram:000a6a62  cmp r0,r10
ram:000a6a64  bne 0x000a6a7e
ram:000a6a66  movhi 0x104,r0,r6
ram:000a6a6a  ld.w 0x21e0[r6],r6
ram:000a6a6e  mov 0x1,r7
ram:000a6a70  jarl 0x0002ea64,lp
ram:000a6a74  mov 0xf15b4,r6
ram:000a6a7a  jarl 0x0002eac0,lp
ram:000a6a7e  LAB_ram_000a6a7e: movhi 0x104,r0,r1
ram:000a6a82  clr1 0x7,0x57dc[r1]
ram:000a6a86  movhi 0x104,r0,r1
ram:000a6a8a  clr1 0x0,0x57dc[r1]
ram:000a6a8e  mov 0x7,r6
ram:000a6a90  mov 0x1,r7
ram:000a6a92  jarl 0x000a66ca,lp
ram:000a6a96  mov 0x3,r6
ram:000a6a98  mov 0x1,r7
ram:000a6a9a  jarl 0x000a66ca,lp
ram:000a6a9e  LAB_ram_000a6a9e: movhi 0x104,r0,r13
ram:000a6aa2  ld.w 0x21e4[r13],r13
ram:000a6aa6  cmp 0x5,r13
ram:000a6aa8  bne 0x000a6b10
ram:000a6aaa  movhi 0x104,r0,r1
ram:000a6aae  st.b r0,0x2207[r1]
ram:000a6ab2  br 0x000a6b10
ram:000a6ab4  LAB_ram_000a6ab4: movhi 0x104,r0,r12
ram:000a6ab8  ld.w 0x21e4[r12],r12
ram:000a6abc  cmp 0x4,r12
ram:000a6abe  bne 0x000a6b10
ram:000a6ac0  movhi 0x104,r0,r11
ram:000a6ac4  ld.bu 0x2207[r11],r11
ram:000a6ac8  cmp r0,r11
ram:000a6aca  bne 0x000a6b10
ram:000a6acc  movhi 0x104,r0,r1
ram:000a6ad0  st.b r0,0x2204[r1]
ram:000a6ad4  movhi 0x104,r0,r6
ram:000a6ad8  ld.w 0x21e0[r6],r6
ram:000a6adc  mov 0x4,r7
ram:000a6ade  mov 0xf14ac,r8
ram:000a6ae4  jarl 0x0002ed66,lp
ram:000a6ae8  movea 0x37,r0,r6
ram:000a6aec  mov 0x0,r7
ram:000a6aee  mov 0x0,r8
ram:000a6af0  jarl 0x0003a3a2,lp
ram:000a6af4  cmp r0,r10
ram:000a6af6  bne 0x000a6b10
ram:000a6af8  movhi 0x104,r0,r6
ram:000a6afc  ld.w 0x21e0[r6],r6
ram:000a6b00  mov 0x1,r7
ram:000a6b02  jarl 0x0002ea64,lp
ram:000a6b06  mov 0xf15fc,r6
ram:000a6b0c  jarl 0x0002eac0,lp
ram:000a6b10  LAB_ram_000a6b10: mov 0x10421e4,r7
ram:000a6b16  movea 0x3b,r0,r6
ram:000a6b1a  mov 0x4,r8
ram:000a6b1c  jarl 0x0003a3a2,lp
ram:000a6b20  cmp r0,r10
ram:000a6b22  bne 0x000a6b3c
ram:000a6b24  movhi 0x104,r0,r6
ram:000a6b28  ld.w 0x21e0[r6],r6
ram:000a6b2c  mov 0x1,r7
ram:000a6b2e  jarl 0x0002ea64,lp
ram:000a6b32  mov 0xf1654,r6
ram:000a6b38  jarl 0x0002eac0,lp
ram:000a6b3c  LAB_ram_000a6b3c: ld.w 0x8[sp],lp
ram:000a6b40  add 0xc,sp
ram:000a6b42  jmp [lp]
*/
