// FUN_ram_00092048 @ ram:00092048  (1832 bytes)

void FUN_ram_00092048(uint param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 < 0x6d) {
    if (param_1 < 0x36) {
      if (param_1 == 3) {
        FUN_ram_00091ec6(*param_2);
      }
      else if (param_1 == 0x19) {
        FuMain_get();
        uVar2 = FuMain_get();
        FUN_ram_0008f9d2(uVar2,0xfe);
        FUN_ram_0003aa74(0x1a,4000,9);
        iVar3 = FuMain_get();
        uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ed06(uVar2,8);
        log_printf("DISPLAY DISTURB MSG_ALARM_0");
      }
      else if (param_1 == 0x1a) {
        iVar3 = FuMain_get();
        if (((*(char *)(iVar3 + 0x55) == '\x04') ||
            (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\f')) ||
           (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\r')) {
          FuMain_get();
          uVar2 = FuMain_get();
          FUN_ram_0008f93e(uVar2,0xfe,9,0);
        }
        FUN_ram_0003aa74(0x19,1000,9);
        iVar3 = FuMain_get();
        uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ed06(uVar2,8);
        log_printf("DISPLAY DISTURB MSG_ALARM_1");
      }
      else if ((param_1 == 0x26) && (*param_2 == 0xc)) {
        uVar2 = FuMain_get();
        FUN_ram_00090e08(uVar2,0x26,param_2,param_3);
      }
    }
    else if (param_1 < 0x39) {
      if (param_1 < 0x37) {
        iVar3 = FuMain_get();
        *(undefined1 *)(iVar3 + 0x218b) = 1;
        iVar3 = FuMain_get();
        if (*(char *)(iVar3 + 0x218a) != '\0') {
          iVar3 = FuMain_get();
          *(undefined1 *)(iVar3 + 0x2188) = 1;
          iVar3 = FuMain_get();
          FuMain_rebuild_main_page(iVar3 + 0x74);
          FuMain_get();
          iVar3 = FuMain_get();
          FUN_ram_00038f84(iVar3 + 0x218c,4000,0);
          iVar3 = FuMain_get();
          uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar3 + 0x5c));
          FUN_ram_0002ed06(uVar2,8);
          log_printf("MSG_FUMAIN_STARTUP_ANIMATION (removing black screen)\n");
          iVar3 = FuMain_get();
          uVar2 = FuMain_get();
          FUN_ram_0009317e(uVar2,iVar3 + 0x74);
          FUN_ram_0003a638(0xc9,0,0);
        }
      }
      else if (param_1 == 0x37) {
        iVar3 = FuMain_get();
        FuMain_rebuild_main_page(iVar3 + 0x74);
        iVar3 = FuMain_get();
        uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ed06(uVar2,8);
        log_printf("MSG_FUMAIN_SHUTDOWN_ANIMATION\n");
        iVar3 = FuMain_get();
        uVar2 = FuMain_get();
        FUN_ram_0009317e(uVar2,iVar3 + 0x74);
        FuMain_get();
        iVar3 = FuMain_get();
        FUN_ram_00038f84(iVar3 + 0x21a0,0x5dc,0);
      }
      else {
        uVar2 = FuMain_get();
        FUN_ram_00093a96(uVar2,1);
      }
    }
    else if (param_1 == 0x39) {
      uVar2 = FuMain_get();
      FUN_ram_00093b3a(uVar2,(char)*param_2);
    }
    else if (param_1 == 0x3b) {
      uVar2 = FuMain_get();
      FUN_ram_000927b4(uVar2,*param_2);
    }
    else if (param_1 == 0x3c) {
      uVar2 = FuMain_get();
      FUN_ram_000929d0(uVar2);
    }
    else if (param_1 == 0x5c) {
      uVar2 = FuMain_get();
      FUN_ram_00090e08(uVar2,0x4e,param_2,param_3);
    }
  }
  else if (param_1 < 0xf6) {
    if (param_1 < 0x9e) {
      if (param_1 == 0x6d) {
        uVar2 = FuMain_get();
        FUN_ram_00090e08(uVar2,0x5f,param_2,param_3);
      }
      else if (param_1 == 0x70) {
        uVar2 = FuMain_get();
        FUN_ram_00090e08(uVar2,0x70,param_2,param_3);
      }
      else if (param_1 == 0x73) {
        iVar3 = FuMain_get();
        FUN_ram_000947d0(iVar3 + 0x74,param_2);
        iVar3 = FuMain_get();
        if (*(char *)(iVar3 + 0x2188) == '\0') {
          uVar2 = FuMain_get();
          FUN_ram_00090164(uVar2);
        }
      }
      else if ((param_1 == 0x8b) && (*(char *)((int)param_2 + 1) == '\x01')) {
        iVar3 = *param_2;
        iVar1 = FuMain_get();
        *(bool *)(iVar1 + 0x235f) = (char)iVar3 == '\x01';
        iVar3 = FuMain_get();
        uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ed06(uVar2,8);
        log_printf("EhuHmiBit: %d\n",(char)*param_2);
        FUN_ram_0003a638(0x39,param_2,2);
      }
    }
    else if (param_1 == 0x9e) {
      uVar2 = FuMain_get();
      FUN_ram_00092ade(uVar2,(short)*param_2);
    }
    else if (param_1 == 0xc6) {
      iVar3 = FuMain_get();
      *(undefined1 *)(iVar3 + 0x218a) = 1;
      iVar3 = FuMain_get();
      if (*(char *)(iVar3 + 0x218b) != '\0') {
        iVar3 = FuMain_get();
        *(undefined1 *)(iVar3 + 0x2188) = 1;
        iVar3 = FuMain_get();
        FuMain_rebuild_main_page(iVar3 + 0x74);
        FuMain_get();
        iVar3 = FuMain_get();
        FUN_ram_00038f84(iVar3 + 0x218c,4000,0);
        iVar3 = FuMain_get();
        uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ed06(uVar2,8);
        log_printf("MSG_FUMAIN_STARTUP_ANIMATION (removing black screen)\n");
        iVar3 = FuMain_get();
        uVar2 = FuMain_get();
        FUN_ram_0009317e(uVar2,iVar3 + 0x74);
        FUN_ram_0003a638(0xc9,0,0);
      }
    }
    else if (param_1 == 0xe5) {
      uVar2 = FuMain_get();
      FUN_ram_00090164(uVar2);
    }
    else if (param_1 == 0xf5) {
      iVar3 = FuMain_get();
      if (*(char *)(iVar3 + 0x21b4) == '\0') {
        FuMain_get();
        uVar2 = FuMain_get();
        FUN_ram_0008f9d2(uVar2,0xfe);
        FUN_ram_0003ac94(0x19,9);
        FUN_ram_0003ac94(0x1a,9);
      }
      else {
        iVar3 = FuMain_get();
        if (((*(char *)(iVar3 + 0x55) == '\x04') ||
            (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\f')) ||
           (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\r')) {
          iVar3 = FuMain_get();
          FUN_ram_0009708c(iVar3 + 0x21b8,0);
          FuMain_get();
          uVar2 = FuMain_get();
          FUN_ram_0008f93e(uVar2,0xfe,9,0);
          FUN_ram_0003aa74(0x19,1000,9);
          iVar3 = FuMain_get();
          uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar3 + 0x5c));
          FUN_ram_0002ed06(uVar2,8);
          log_printf("Display not programmed ");
        }
      }
    }
  }
  else if (param_1 < 0xfb) {
    if (param_1 < 0xf7) {
      iVar3 = FuMain_get();
      if (*(char *)(iVar3 + 0x21b4) != '\0') {
        iVar3 = FuMain_get();
        FUN_ram_0009708c(iVar3 + 0x21b8,1);
      }
      FuMain_get();
      uVar2 = FuMain_get();
      FUN_ram_0008f93e(uVar2,0xfe,9,0);
      iVar3 = FuMain_get();
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar3 + 0x5c));
      FUN_ram_0002ed06(uVar2,8);
      log_printf("DISPLAY SAFE");
    }
    else if (param_1 == 0xf7) {
      iVar3 = FuMain_get();
      if (((*(char *)(iVar3 + 0x55) == '\x04') ||
          (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\f')) ||
         (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\r')) {
        iVar3 = FuMain_get();
        if (*(char *)(iVar3 + 0x21b4) != '\0') {
          iVar3 = FuMain_get();
          FUN_ram_0009708c(iVar3 + 0x21b8,1);
        }
        FuMain_get();
        uVar2 = FuMain_get();
        FUN_ram_0008f93e(uVar2,0xfe,9,0);
      }
      FUN_ram_0003aa74(0x19,1000,9);
      iVar3 = FuMain_get();
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar3 + 0x5c));
      FUN_ram_0002ed06(uVar2,8);
      log_printf("DISPLAY DISTURB");
    }
    else if (param_1 == 0xf9) {
      iVar3 = FuMain_get();
      *(undefined1 *)(iVar3 + 0x2360) = 0;
      uVar2 = FuMain_get();
      FUN_ram_00092f8e(uVar2,1);
    }
    else if (param_1 == 0xfa) {
      iVar3 = FuMain_get();
      *(undefined1 *)(iVar3 + 0x2360) = 1;
      uVar2 = FuMain_get();
      FUN_ram_00092f8e(uVar2,0);
    }
  }
  else if (param_1 < 0xfc) {
    uVar2 = FuMain_get();
    FUN_ram_00093010(uVar2);
  }
  else if (param_1 == 0xfc) {
    uVar2 = FuMain_get();
    FUN_ram_00090e08(uVar2,0xfc,param_2,param_3);
  }
  else if (param_1 == 0x100) {
    FUN_ram_0002ef40("EHU Type: %x",(char)*param_2);
    iVar3 = FuMain_get();
    if (*(char *)(iVar3 + 0x2188) == '\0') {
      uVar2 = FuMain_get();
      FUN_ram_00090164(uVar2);
    }
  }
  else if ((param_1 == 0x116) && (iVar3 = FUN_ram_000a75a4(), iVar3 != 0)) {
    uVar2 = FuMain_get();
    FUN_ram_000929d0(uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:00092048  add -0xc,sp
ram:0009204a  st.w lp,0x8[sp]
ram:0009204e  st.w r28,0x4[sp]
ram:00092052  st.w r29,0x0[sp]
ram:00092056  mov r7,r29
ram:00092058  mov r8,r28
ram:0009205a  zxb r28
ram:0009205c  mov r6,r10
ram:0009205e  movea 0x6d,r0,r18
ram:00092062  cmp r18,r10
ram:00092064  bnc 0x000920e8
ram:00092066  movea 0x36,r0,r18
ram:0009206a  cmp r18,r10
ram:0009206c  bnc 0x0009209e
ram:0009206e  cmp 0x3,r10
ram:00092070  bne 0x00092076
ram:00092072  jr 0x000923f4
ram:00092076  LAB_ram_00092076: movea 0x19,r0,r18
ram:0009207a  cmp r18,r10
ram:0009207c  bne 0x00092082
ram:0009207e  jr 0x000926ae
ram:00092082  LAB_ram_00092082: movea 0x1a,r0,r18
ram:00092086  cmp r18,r10
ram:00092088  bne 0x0009208e
ram:0009208a  jr 0x000926ee
ram:0009208e  LAB_ram_0009208e: movea 0x26,r0,r18
ram:00092092  cmp r18,r10
ram:00092094  bne 0x0009209a
ram:00092096  jr 0x000923b2
ram:0009209a  LAB_ram_0009209a: jr 0x00092760
ram:0009209e  LAB_ram_0009209e: movea 0x39,r0,r18
ram:000920a2  cmp r18,r10
ram:000920a4  bnc 0x000920bc
ram:000920a6  movea 0x37,r0,r18
ram:000920aa  cmp r18,r10
ram:000920ac  bnc 0x000920b2
ram:000920ae  jr 0x00092280
ram:000920b2  LAB_ram_000920b2: bne 0x000920b8
ram:000920b4  jr 0x00092316
ram:000920b8  LAB_ram_000920b8: jr 0x000923a2
ram:000920bc  LAB_ram_000920bc: movea 0x39,r0,r18
ram:000920c0  cmp r18,r10
ram:000920c2  bne 0x000920c8
ram:000920c4  jr 0x000924c8
ram:000920c8  LAB_ram_000920c8: movea 0x3b,r0,r18
ram:000920cc  cmp r18,r10
ram:000920ce  be 0x000921bc
ram:000920d0  movea 0x3c,r0,r18
ram:000920d4  cmp r18,r10
ram:000920d6  be 0x000921d0
ram:000920d8  movea 0x5c,r0,r18
ram:000920dc  cmp r18,r10
ram:000920de  bne 0x000920e4
ram:000920e0  jr 0x0009236e
ram:000920e4  LAB_ram_000920e4: jr 0x00092760
ram:000920e8  LAB_ram_000920e8: movea 0xf6,r0,r18
ram:000920ec  cmp r18,r10
ram:000920ee  bnc 0x0009215c
ram:000920f0  movea 0x9e,r0,r18
ram:000920f4  cmp r18,r10
ram:000920f6  bnc 0x0009212c
ram:000920f8  movea 0x6d,r0,r18
ram:000920fc  cmp r18,r10
ram:000920fe  bne 0x00092104
ram:00092100  jr 0x000923da
ram:00092104  LAB_ram_00092104: movea 0x70,r0,r18
ram:00092108  cmp r18,r10
ram:0009210a  bne 0x00092110
ram:0009210c  jr 0x00092388
ram:00092110  LAB_ram_00092110: movea 0x73,r0,r18
ram:00092114  cmp r18,r10
ram:00092116  bne 0x0009211c
ram:00092118  jr 0x00092400
ram:0009211c  LAB_ram_0009211c: movea 0x8b,r0,r18
ram:00092120  cmp r18,r10
ram:00092122  bne 0x00092128
ram:00092124  jr 0x0009246e
ram:00092128  LAB_ram_00092128: jr 0x00092760
ram:0009212c  LAB_ram_0009212c: movea 0x9e,r0,r18
ram:00092130  cmp r18,r10
ram:00092132  bne 0x00092138
ram:00092134  jr 0x0009245a
ram:00092138  LAB_ram_00092138: movea 0xc6,r0,r18
ram:0009213c  cmp r18,r10
ram:0009213e  be 0x000921f8
ram:00092140  movea 0xe5,r0,r18
ram:00092144  cmp r18,r10
ram:00092146  bne 0x0009214c
ram:00092148  jr 0x00092308
ram:0009214c  LAB_ram_0009214c: movea 0xf5,r0,r18
ram:00092150  cmp r18,r10
ram:00092152  bne 0x00092158
ram:00092154  jr 0x00092528
ram:00092158  LAB_ram_00092158: jr 0x00092760
ram:0009215c  LAB_ram_0009215c: movea 0xfb,r0,r18
ram:00092160  cmp r18,r10
ram:00092162  bnc 0x00092192
ram:00092164  movea 0xf7,r0,r18
ram:00092168  cmp r18,r10
ram:0009216a  bnc 0x00092170
ram:0009216c  jr 0x000925da
ram:00092170  LAB_ram_00092170: bne 0x00092176
ram:00092172  jr 0x0009262c
ram:00092176  LAB_ram_00092176: movea 0xf9,r0,r18
ram:0009217a  cmp r18,r10
ram:0009217c  bne 0x00092182
ram:0009217e  jr 0x000924dc
ram:00092182  LAB_ram_00092182: movea 0xfa,r0,r18
ram:00092186  cmp r18,r10
ram:00092188  bne 0x0009218e
ram:0009218a  jr 0x000924f4
ram:0009218e  LAB_ram_0009218e: jr 0x00092760
ram:00092192  LAB_ram_00092192: movea 0xfc,r0,r18
ram:00092196  cmp r18,r10
ram:00092198  bnc 0x0009219e
ram:0009219a  jr 0x00092756
ram:0009219e  LAB_ram_0009219e: bne 0x000921a4
ram:000921a0  jr 0x0009250e
ram:000921a4  LAB_ram_000921a4: movea 0x100,r0,r18
ram:000921a8  cmp r18,r10
ram:000921aa  bne 0x000921b0
ram:000921ac  jr 0x0009242c
ram:000921b0  LAB_ram_000921b0: movea 0x116,r0,r18
ram:000921b4  cmp r18,r10
ram:000921b6  be 0x000921de
ram:000921b8  jr 0x00092760
ram:000921bc  LAB_ram_000921bc: jarl 0x00092770,lp
ram:000921c0  mov r10,r6
ram:000921c2  ld.w 0x0[r29],r17
ram:000921c6  mov r17,r7
ram:000921c8  jarl 0x000927b4,lp
ram:000921cc  jr 0x00092760
ram:000921d0  LAB_ram_000921d0: jarl 0x00092770,lp
ram:000921d4  mov r10,r6
ram:000921d6  jarl 0x000929d0,lp
ram:000921da  jr 0x00092760
ram:000921de  LAB_ram_000921de: jarl 0x000a75a4,lp
ram:000921e2  cmp r0,r10
ram:000921e4  bne 0x000921ea
ram:000921e6  jr 0x00092760
ram:000921ea  LAB_ram_000921ea: jarl 0x00092770,lp
ram:000921ee  mov r10,r6
ram:000921f0  jarl 0x000929d0,lp
ram:000921f4  jr 0x00092760
ram:000921f8  LAB_ram_000921f8: jarl 0x00092770,lp
ram:000921fc  mov 0x1,r11
ram:000921fe  st.b r11,0x218a[r10]
ram:00092202  jarl 0x00092770,lp
ram:00092206  ld.bu 0x218b[r10],r10
ram:0009220a  cmp r0,r10
ram:0009220c  bne 0x00092212
ram:0009220e  jr 0x00092760
ram:00092212  LAB_ram_00092212: jarl 0x00092770,lp
ram:00092216  mov 0x1,r11
ram:00092218  st.b r11,0x2188[r10]
ram:0009221c  jarl 0x00092770,lp
ram:00092220  movea 0x74,r10,r6
ram:00092224  jarl 0x00093eb8,lp
ram:00092228  jarl 0x00092770,lp
ram:0009222c  jarl 0x00092770,lp
ram:00092230  movea 0x218c,r10,r6
ram:00092234  movea 0xfa0,r0,r7
ram:00092238  mov 0x0,r8
ram:0009223a  jarl 0x00038f84,lp
ram:0009223e  jarl 0x00092770,lp
ram:00092242  ld.w 0x5c[r10],r6
ram:00092246  jarl 0x0002ec72,lp
ram:0009224a  mov r10,r6
ram:0009224c  mov 0x8,r7
ram:0009224e  jarl 0x0002ed06,lp
ram:00092252  mov 0xd8fe0,r6
ram:00092258  jarl 0x0002ed62,lp
ram:0009225c  jarl 0x00092770,lp
ram:00092260  movea 0x74,r10,r29
ram:00092264  jarl 0x00092770,lp
ram:00092268  mov r10,r6
ram:0009226a  mov r29,r7
ram:0009226c  jarl 0x0009317e,lp
ram:00092270  movea 0xc9,r0,r6
ram:00092274  mov 0x0,r7
ram:00092276  mov 0x0,r8
ram:00092278  jarl 0x0003a638,lp
ram:0009227c  jr 0x00092760
ram:00092280  LAB_ram_00092280: jarl 0x00092770,lp
ram:00092284  mov 0x1,r11
ram:00092286  st.b r11,0x218b[r10]
ram:0009228a  jarl 0x00092770,lp
ram:0009228e  ld.bu 0x218a[r10],r10
ram:00092292  cmp r0,r10
ram:00092294  bne 0x0009229a
ram:00092296  jr 0x00092760
ram:0009229a  LAB_ram_0009229a: jarl 0x00092770,lp
ram:0009229e  mov 0x1,r11
ram:000922a0  st.b r11,0x2188[r10]
ram:000922a4  jarl 0x00092770,lp
ram:000922a8  movea 0x74,r10,r6
ram:000922ac  jarl 0x00093eb8,lp
ram:000922b0  jarl 0x00092770,lp
ram:000922b4  jarl 0x00092770,lp
ram:000922b8  movea 0x218c,r10,r6
ram:000922bc  movea 0xfa0,r0,r7
ram:000922c0  mov 0x0,r8
ram:000922c2  jarl 0x00038f84,lp
ram:000922c6  jarl 0x00092770,lp
ram:000922ca  ld.w 0x5c[r10],r6
ram:000922ce  jarl 0x0002ec72,lp
ram:000922d2  mov r10,r6
ram:000922d4  mov 0x8,r7
ram:000922d6  jarl 0x0002ed06,lp
ram:000922da  mov 0xd8fe0,r6
ram:000922e0  jarl 0x0002ed62,lp
ram:000922e4  jarl 0x00092770,lp
ram:000922e8  movea 0x74,r10,r29
ram:000922ec  jarl 0x00092770,lp
ram:000922f0  mov r10,r6
ram:000922f2  mov r29,r7
ram:000922f4  jarl 0x0009317e,lp
ram:000922f8  movea 0xc9,r0,r6
ram:000922fc  mov 0x0,r7
ram:000922fe  mov 0x0,r8
ram:00092300  jarl 0x0003a638,lp
ram:00092304  jr 0x00092760
ram:00092308  LAB_ram_00092308: jarl 0x00092770,lp
ram:0009230c  mov r10,r6
ram:0009230e  jarl 0x00090164,lp
ram:00092312  jr 0x00092760
ram:00092316  LAB_ram_00092316: jarl 0x00092770,lp
ram:0009231a  movea 0x74,r10,r6
ram:0009231e  jarl 0x00093eb8,lp
ram:00092322  jarl 0x00092770,lp
ram:00092326  ld.w 0x5c[r10],r6
ram:0009232a  jarl 0x0002ec72,lp
ram:0009232e  mov r10,r6
ram:00092330  mov 0x8,r7
ram:00092332  jarl 0x0002ed06,lp
ram:00092336  mov 0xd9018,r6
ram:0009233c  jarl 0x0002ed62,lp
ram:00092340  jarl 0x00092770,lp
ram:00092344  movea 0x74,r10,r29
ram:00092348  jarl 0x00092770,lp
ram:0009234c  mov r10,r6
ram:0009234e  mov r29,r7
ram:00092350  jarl 0x0009317e,lp
ram:00092354  jarl 0x00092770,lp
ram:00092358  jarl 0x00092770,lp
ram:0009235c  movea 0x21a0,r10,r6
ram:00092360  movea 0x5dc,r0,r7
ram:00092364  mov 0x0,r8
ram:00092366  jarl 0x00038f84,lp
ram:0009236a  jr 0x00092760
ram:0009236e  LAB_ram_0009236e: jarl 0x00092770,lp
ram:00092372  mov r10,r6
ram:00092374  mov r29,r8
ram:00092376  mov r28,r16
ram:00092378  mov r16,r15
ram:0009237a  mov r15,r9
ram:0009237c  movea 0x4e,r0,r7
ram:00092380  jarl 0x00090e08,lp
ram:00092384  jr 0x00092760
ram:00092388  LAB_ram_00092388: jarl 0x00092770,lp
ram:0009238c  mov r10,r6
ram:0009238e  mov r29,r8
ram:00092390  mov r28,r14
ram:00092392  mov r14,r13
ram:00092394  mov r13,r9
ram:00092396  movea 0x70,r0,r7
ram:0009239a  jarl 0x00090e08,lp
ram:0009239e  jr 0x00092760
ram:000923a2  LAB_ram_000923a2: jarl 0x00092770,lp
ram:000923a6  mov r10,r6
ram:000923a8  mov 0x1,r7
ram:000923aa  jarl 0x00093a96,lp
ram:000923ae  jr 0x00092760
ram:000923b2  LAB_ram_000923b2: mov r29,r10
ram:000923b4  ld.w 0x0[r10],r12
ram:000923b8  cmp 0xc,r12
ram:000923ba  be 0x000923c0
ram:000923bc  jr 0x00092760
ram:000923c0  LAB_ram_000923c0: jarl 0x00092770,lp
ram:000923c4  mov r10,r6
ram:000923c6  mov r29,r8
ram:000923c8  mov r28,r11
ram:000923ca  mov r11,r10
ram:000923cc  mov r10,r9
ram:000923ce  movea 0x26,r0,r7
ram:000923d2  jarl 0x00090e08,lp
ram:000923d6  jr 0x00092760
ram:000923da  LAB_ram_000923da: jarl 0x00092770,lp
ram:000923de  mov r10,r6
ram:000923e0  mov r29,r8
ram:000923e2  mov r28,r17
ram:000923e4  mov r17,r16
ram:000923e6  mov r16,r9
ram:000923e8  movea 0x5f,r0,r7
ram:000923ec  jarl 0x00090e08,lp
ram:000923f0  jr 0x00092760
ram:000923f4  LAB_ram_000923f4: ld.w 0x0[r29],r6
ram:000923f8  jarl 0x00091ec6,lp
ram:000923fc  jr 0x00092760
ram:00092400  LAB_ram_00092400: jarl 0x00092770,lp
ram:00092404  movea 0x74,r10,r6
ram:00092408  mov r29,r7
ram:0009240a  jarl 0x000947d0,lp
ram:0009240e  jarl 0x00092770,lp
ram:00092412  ld.bu 0x2188[r10],r10
ram:00092416  cmp r0,r10
ram:00092418  be 0x0009241e
ram:0009241a  jr 0x00092760
ram:0009241e  LAB_ram_0009241e: jarl 0x00092770,lp
ram:00092422  mov r10,r6
ram:00092424  jarl 0x00090164,lp
ram:00092428  jr 0x00092760
ram:0009242c  LAB_ram_0009242c: ld.bu 0x0[r29],r15
ram:00092430  mov r15,r7
ram:00092432  mov 0xd9038,r6
ram:00092438  jarl 0x0002ef40,lp
ram:0009243c  jarl 0x00092770,lp
ram:00092440  ld.bu 0x2188[r10],r10
ram:00092444  cmp r0,r10
ram:00092446  be 0x0009244c
ram:00092448  jr 0x00092760
ram:0009244c  LAB_ram_0009244c: jarl 0x00092770,lp
ram:00092450  mov r10,r6
ram:00092452  jarl 0x00090164,lp
ram:00092456  jr 0x00092760
ram:0009245a  LAB_ram_0009245a: jarl 0x00092770,lp
ram:0009245e  mov r10,r6
ram:00092460  ld.hu 0x0[r29],r14
ram:00092464  mov r14,r7
ram:00092466  jarl 0x00092ade,lp
ram:0009246a  jr 0x00092760
ram:0009246e  LAB_ram_0009246e: addi 0x1,r29,r13
ram:00092472  ld.bu 0x0[r13],r12
ram:00092476  cmp 0x1,r12
ram:00092478  be 0x0009247e
ram:0009247a  jr 0x00092760
ram:0009247e  LAB_ram_0009247e: ld.bu 0x0[r29],r11
ram:00092482  cmp 0x1,r11
ram:00092484  bne 0x0009248a
ram:00092486  mov 0x1,r28
ram:00092488  br 0x0009248c
ram:0009248a  LAB_ram_0009248a: mov 0x0,r28
ram:0009248c  LAB_ram_0009248c: jarl 0x00092770,lp
ram:00092490  st.b r28,0x235f[r10]
ram:00092494  jarl 0x00092770,lp
ram:00092498  ld.w 0x5c[r10],r6
ram:0009249c  jarl 0x0002ec72,lp
ram:000924a0  mov r10,r6
ram:000924a2  mov 0x8,r7
ram:000924a4  jarl 0x0002ed06,lp
ram:000924a8  ld.bu 0x0[r29],r10
ram:000924ac  mov r10,r7
ram:000924ae  mov 0xd9048,r6
ram:000924b4  jarl 0x0002ed62,lp
ram:000924b8  mov r29,r7
ram:000924ba  movea 0x39,r0,r6
ram:000924be  mov 0x2,r8
ram:000924c0  jarl 0x0003a638,lp
ram:000924c4  jr 0x00092760
ram:000924c8  LAB_ram_000924c8: jarl 0x00092770,lp
ram:000924cc  mov r10,r6
ram:000924ce  ld.bu 0x0[r29],r17
ram:000924d2  mov r17,r7
ram:000924d4  jarl 0x00093b3a,lp
ram:000924d8  jr 0x00092760
ram:000924dc  LAB_ram_000924dc: jarl 0x00092770,lp
ram:000924e0  st.b r0,0x2360[r10]
ram:000924e4  jarl 0x00092770,lp
ram:000924e8  mov r10,r6
ram:000924ea  mov 0x1,r7
ram:000924ec  jarl 0x00092f8e,lp
ram:000924f0  jr 0x00092760
ram:000924f4  LAB_ram_000924f4: jarl 0x00092770,lp
ram:000924f8  mov 0x1,r11
ram:000924fa  st.b r11,0x2360[r10]
ram:000924fe  jarl 0x00092770,lp
ram:00092502  mov r10,r6
ram:00092504  mov 0x0,r7
ram:00092506  jarl 0x00092f8e,lp
ram:0009250a  jr 0x00092760
ram:0009250e  LAB_ram_0009250e: jarl 0x00092770,lp
ram:00092512  mov r10,r6
ram:00092514  mov r29,r8
ram:00092516  mov r28,r16
ram:00092518  mov r16,r15
ram:0009251a  mov r15,r9
ram:0009251c  movea 0xfc,r0,r7
ram:00092520  jarl 0x00090e08,lp
ram:00092524  jr 0x00092760
ram:00092528  LAB_ram_00092528: jarl 0x00092770,lp
ram:0009252c  ld.bu 0x21b4[r10],r10
ram:00092530  cmp r0,r10
ram:00092532  bne 0x0009255e
ram:00092534  jarl 0x00092770,lp
ram:00092538  jarl 0x00092770,lp
ram:0009253c  mov r10,r6
ram:0009253e  movea 0xfe,r0,r7
ram:00092542  jarl 0x0008f9d2,lp
ram:00092546  movea 0x19,r0,r6
ram:0009254a  mov 0x9,r7
ram:0009254c  jarl 0x0003ac94,lp
ram:00092550  movea 0x1a,r0,r6
ram:00092554  mov 0x9,r7
ram:00092556  jarl 0x0003ac94,lp
ram:0009255a  jr 0x00092760
ram:0009255e  LAB_ram_0009255e: jarl 0x00092770,lp
ram:00092562  ld.bu 0x55[r10],r14
ram:00092566  cmp 0x4,r14
ram:00092568  be 0x00092586
ram:0009256a  jarl 0x00092770,lp
ram:0009256e  ld.bu 0x55[r10],r13
ram:00092572  cmp 0xc,r13
ram:00092574  be 0x00092586
ram:00092576  jarl 0x00092770,lp
ram:0009257a  ld.bu 0x55[r10],r12
ram:0009257e  cmp 0xd,r12
ram:00092580  be 0x00092586
ram:00092582  jr 0x00092760
ram:00092586  LAB_ram_00092586: jarl 0x00092770,lp
ram:0009258a  movea 0x21b8,r10,r6
ram:0009258e  mov 0x0,r7
ram:00092590  jarl 0x0009708c,lp
ram:00092594  jarl 0x00092770,lp
ram:00092598  jarl 0x00092770,lp
ram:0009259c  mov r10,r6
ram:0009259e  movea 0xfe,r0,r7
ram:000925a2  mov 0x9,r8
ram:000925a4  mov 0x0,r9
ram:000925a6  jarl 0x0008f93e,lp
ram:000925aa  movea 0x19,r0,r6
ram:000925ae  movea 0x3e8,r0,r7
ram:000925b2  mov 0x9,r8
ram:000925b4  jarl 0x0003aa74,lp
ram:000925b8  jarl 0x00092770,lp
ram:000925bc  ld.w 0x5c[r10],r6
ram:000925c0  jarl 0x0002ec72,lp
ram:000925c4  mov r10,r6
ram:000925c6  mov 0x8,r7
ram:000925c8  jarl 0x0002ed06,lp
ram:000925cc  mov 0xd8f80,r6
ram:000925d2  jarl 0x0002ed62,lp
ram:000925d6  jr 0x00092760
ram:000925da  LAB_ram_000925da: jarl 0x00092770,lp
ram:000925de  ld.bu 0x21b4[r10],r10
ram:000925e2  cmp r0,r10
ram:000925e4  be 0x000925f4
ram:000925e6  jarl 0x00092770,lp
ram:000925ea  movea 0x21b8,r10,r6
ram:000925ee  mov 0x1,r7
ram:000925f0  jarl 0x0009708c,lp
ram:000925f4  LAB_ram_000925f4: jarl 0x00092770,lp
ram:000925f8  jarl 0x00092770,lp
ram:000925fc  mov r10,r6
ram:000925fe  movea 0xfe,r0,r7
ram:00092602  mov 0x9,r8
ram:00092604  mov 0x0,r9
ram:00092606  jarl 0x0008f93e,lp
ram:0009260a  jarl 0x00092770,lp
ram:0009260e  ld.w 0x5c[r10],r6
ram:00092612  jarl 0x0002ec72,lp
ram:00092616  mov r10,r6
ram:00092618  mov 0x8,r7
ram:0009261a  jarl 0x0002ed06,lp
ram:0009261e  mov 0xd9058,r6
ram:00092624  jarl 0x0002ed62,lp
ram:00092628  jr 0x00092760
ram:0009262c  LAB_ram_0009262c: jarl 0x00092770,lp
ram:00092630  ld.bu 0x55[r10],r11
ram:00092634  cmp 0x4,r11
ram:00092636  be 0x00092650
ram:00092638  jarl 0x00092770,lp
ram:0009263c  ld.bu 0x55[r10],r10
ram:00092640  cmp 0xc,r10
ram:00092642  be 0x00092650
ram:00092644  jarl 0x00092770,lp
ram:00092648  ld.bu 0x55[r10],r17
ram:0009264c  cmp 0xd,r17
ram:0009264e  bne 0x00092680
ram:00092650  LAB_ram_00092650: jarl 0x00092770,lp
ram:00092654  ld.bu 0x21b4[r10],r10
ram:00092658  cmp r0,r10
ram:0009265a  be 0x0009266a
ram:0009265c  jarl 0x00092770,lp
ram:00092660  movea 0x21b8,r10,r6
ram:00092664  mov 0x1,r7
ram:00092666  jarl 0x0009708c,lp
ram:0009266a  LAB_ram_0009266a: jarl 0x00092770,lp
ram:0009266e  jarl 0x00092770,lp
ram:00092672  mov r10,r6
ram:00092674  movea 0xfe,r0,r7
ram:00092678  mov 0x9,r8
ram:0009267a  mov 0x0,r9
ram:0009267c  jarl 0x0008f93e,lp
ram:00092680  LAB_ram_00092680: movea 0x19,r0,r6
ram:00092684  movea 0x3e8,r0,r7
ram:00092688  mov 0x9,r8
ram:0009268a  jarl 0x0003aa74,lp
ram:0009268e  jarl 0x00092770,lp
ram:00092692  ld.w 0x5c[r10],r6
ram:00092696  jarl 0x0002ec72,lp
ram:0009269a  mov r10,r6
ram:0009269c  mov 0x8,r7
ram:0009269e  jarl 0x0002ed06,lp
ram:000926a2  mov 0xd8f98,r6
ram:000926a8  jarl 0x0002ed62,lp
ram:000926ac  br 0x00092760
ram:000926ae  LAB_ram_000926ae: jarl 0x00092770,lp
ram:000926b2  jarl 0x00092770,lp
ram:000926b6  mov r10,r6
ram:000926b8  movea 0xfe,r0,r7
ram:000926bc  jarl 0x0008f9d2,lp
ram:000926c0  movea 0x1a,r0,r6
ram:000926c4  movea 0xfa0,r0,r7
ram:000926c8  mov 0x9,r8
ram:000926ca  jarl 0x0003aa74,lp
ram:000926ce  jarl 0x00092770,lp
ram:000926d2  ld.w 0x5c[r10],r6
ram:000926d6  jarl 0x0002ec72,lp
ram:000926da  mov r10,r6
ram:000926dc  mov 0x8,r7
ram:000926de  jarl 0x0002ed06,lp
ram:000926e2  mov 0xd8fa8,r6
ram:000926e8  jarl 0x0002ed62,lp
ram:000926ec  br 0x00092760
ram:000926ee  LAB_ram_000926ee: jarl 0x00092770,lp
ram:000926f2  ld.bu 0x55[r10],r16
ram:000926f6  cmp 0x4,r16
ram:000926f8  be 0x00092712
ram:000926fa  jarl 0x00092770,lp
ram:000926fe  ld.bu 0x55[r10],r15
ram:00092702  cmp 0xc,r15
ram:00092704  be 0x00092712
ram:00092706  jarl 0x00092770,lp
ram:0009270a  ld.bu 0x55[r10],r14
ram:0009270e  cmp 0xd,r14
ram:00092710  bne 0x00092728
ram:00092712  LAB_ram_00092712: jarl 0x00092770,lp
ram:00092716  jarl 0x00092770,lp
ram:0009271a  mov r10,r6
ram:0009271c  movea 0xfe,r0,r7
ram:00092720  mov 0x9,r8
ram:00092722  mov 0x0,r9
ram:00092724  jarl 0x0008f93e,lp
ram:00092728  LAB_ram_00092728: movea 0x19,r0,r6
ram:0009272c  movea 0x3e8,r0,r7
ram:00092730  mov 0x9,r8
ram:00092732  jarl 0x0003aa74,lp
ram:00092736  jarl 0x00092770,lp
ram:0009273a  ld.w 0x5c[r10],r6
ram:0009273e  jarl 0x0002ec72,lp
ram:00092742  mov r10,r6
ram:00092744  mov 0x8,r7
ram:00092746  jarl 0x0002ed06,lp
ram:0009274a  mov 0xd8fc4,r6
ram:00092750  jarl 0x0002ed62,lp
ram:00092754  br 0x00092760
ram:00092756  LAB_ram_00092756: jarl 0x00092770,lp
ram:0009275a  mov r10,r6
ram:0009275c  jarl 0x00093010,lp
ram:00092760  LAB_ram_00092760: ld.w 0x8[sp],lp
ram:00092764  ld.w 0x0[sp],r29
ram:00092768  ld.w 0x4[sp],r28
ram:0009276c  add 0xc,sp
ram:0009276e  jmp [lp]
*/
