// FUN_ram_00092a0e @ ram:00092a0e  (1832 bytes)

void FUN_ram_00092a0e(uint param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 < 0x6d) {
    if (param_1 < 0x36) {
      if (param_1 == 3) {
        FUN_ram_0009288c(*param_2);
      }
      else if (param_1 == 0x19) {
        FuMain_get();
        uVar2 = FuMain_get();
        FUN_ram_00090398(uVar2,0xfe);
        FUN_ram_0003a7de(0x1a,4000,9);
        iVar3 = FuMain_get();
        uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ea64(uVar2,8);
        log_printf("DISPLAY DISTURB MSG_ALARM_0");
      }
      else if (param_1 == 0x1a) {
        iVar3 = FuMain_get();
        if (((*(char *)(iVar3 + 0x55) == '\x04') ||
            (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\f')) ||
           (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\r')) {
          FuMain_get();
          uVar2 = FuMain_get();
          FUN_ram_00090304(uVar2,0xfe,9,0);
        }
        FUN_ram_0003a7de(0x19,1000,9);
        iVar3 = FuMain_get();
        uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ea64(uVar2,8);
        log_printf("DISPLAY DISTURB MSG_ALARM_1");
      }
      else if ((param_1 == 0x26) && (*param_2 == 0xc)) {
        uVar2 = FuMain_get();
        FUN_ram_000917ce(uVar2,0x26,param_2,param_3);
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
          FUN_ram_00038ce2(iVar3 + 0x218c,4000,0);
          iVar3 = FuMain_get();
          uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar3 + 0x5c));
          FUN_ram_0002ea64(uVar2,8);
          log_printf("MSG_FUMAIN_STARTUP_ANIMATION (removing black screen)\n");
          iVar3 = FuMain_get();
          uVar2 = FuMain_get();
          FUN_ram_00093b44(uVar2,iVar3 + 0x74);
          FUN_ram_0003a3a2(0xc9,0,0);
        }
      }
      else if (param_1 == 0x37) {
        iVar3 = FuMain_get();
        FuMain_rebuild_main_page(iVar3 + 0x74);
        iVar3 = FuMain_get();
        uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ea64(uVar2,8);
        log_printf("MSG_FUMAIN_SHUTDOWN_ANIMATION\n");
        iVar3 = FuMain_get();
        uVar2 = FuMain_get();
        FUN_ram_00093b44(uVar2,iVar3 + 0x74);
        FuMain_get();
        iVar3 = FuMain_get();
        FUN_ram_00038ce2(iVar3 + 0x21a0,0x5dc,0);
      }
      else {
        uVar2 = FuMain_get();
        FUN_ram_0009445c(uVar2,1);
      }
    }
    else if (param_1 == 0x39) {
      uVar2 = FuMain_get();
      FUN_ram_00094500(uVar2,(char)*param_2);
    }
    else if (param_1 == 0x3b) {
      uVar2 = FuMain_get();
      FUN_ram_0009317a(uVar2,*param_2);
    }
    else if (param_1 == 0x3c) {
      uVar2 = FuMain_get();
      FUN_ram_00093396(uVar2);
    }
    else if (param_1 == 0x5c) {
      uVar2 = FuMain_get();
      FUN_ram_000917ce(uVar2,0x4e,param_2,param_3);
    }
  }
  else if (param_1 < 0xf6) {
    if (param_1 < 0x9e) {
      if (param_1 == 0x6d) {
        uVar2 = FuMain_get();
        FUN_ram_000917ce(uVar2,0x5f,param_2,param_3);
      }
      else if (param_1 == 0x70) {
        uVar2 = FuMain_get();
        FUN_ram_000917ce(uVar2,0x70,param_2,param_3);
      }
      else if (param_1 == 0x73) {
        iVar3 = FuMain_get();
        FUN_ram_00095196(iVar3 + 0x74,param_2);
        iVar3 = FuMain_get();
        if (*(char *)(iVar3 + 0x2188) == '\0') {
          uVar2 = FuMain_get();
          FUN_ram_00090b2a(uVar2);
        }
      }
      else if ((param_1 == 0x8b) && (*(char *)((int)param_2 + 1) == '\x01')) {
        iVar3 = *param_2;
        iVar1 = FuMain_get();
        *(bool *)(iVar1 + 0x235f) = (char)iVar3 == '\x01';
        iVar3 = FuMain_get();
        uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ea64(uVar2,8);
        log_printf("EhuHmiBit: %d\n",(char)*param_2);
        FUN_ram_0003a3a2(0x39,param_2,2);
      }
    }
    else if (param_1 == 0x9e) {
      uVar2 = FuMain_get();
      FUN_ram_000934a4(uVar2,(short)*param_2);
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
        FUN_ram_00038ce2(iVar3 + 0x218c,4000,0);
        iVar3 = FuMain_get();
        uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ea64(uVar2,8);
        log_printf("MSG_FUMAIN_STARTUP_ANIMATION (removing black screen)\n");
        iVar3 = FuMain_get();
        uVar2 = FuMain_get();
        FUN_ram_00093b44(uVar2,iVar3 + 0x74);
        FUN_ram_0003a3a2(0xc9,0,0);
      }
    }
    else if (param_1 == 0xe5) {
      uVar2 = FuMain_get();
      FUN_ram_00090b2a(uVar2);
    }
    else if (param_1 == 0xf5) {
      iVar3 = FuMain_get();
      if (*(char *)(iVar3 + 0x21b4) == '\0') {
        FuMain_get();
        uVar2 = FuMain_get();
        FUN_ram_00090398(uVar2,0xfe);
        FUN_ram_0003a9fe(0x19,9);
        FUN_ram_0003a9fe(0x1a,9);
      }
      else {
        iVar3 = FuMain_get();
        if (((*(char *)(iVar3 + 0x55) == '\x04') ||
            (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\f')) ||
           (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\r')) {
          iVar3 = FuMain_get();
          FUN_ram_00097e56(iVar3 + 0x21b8,0);
          FuMain_get();
          uVar2 = FuMain_get();
          FUN_ram_00090304(uVar2,0xfe,9,0);
          FUN_ram_0003a7de(0x19,1000,9);
          iVar3 = FuMain_get();
          uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar3 + 0x5c));
          FUN_ram_0002ea64(uVar2,8);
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
        FUN_ram_00097e56(iVar3 + 0x21b8,1);
      }
      FuMain_get();
      uVar2 = FuMain_get();
      FUN_ram_00090304(uVar2,0xfe,9,0);
      iVar3 = FuMain_get();
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar3 + 0x5c));
      FUN_ram_0002ea64(uVar2,8);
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
          FUN_ram_00097e56(iVar3 + 0x21b8,1);
        }
        FuMain_get();
        uVar2 = FuMain_get();
        FUN_ram_00090304(uVar2,0xfe,9,0);
      }
      FUN_ram_0003a7de(0x19,1000,9);
      iVar3 = FuMain_get();
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar3 + 0x5c));
      FUN_ram_0002ea64(uVar2,8);
      log_printf("DISPLAY DISTURB");
    }
    else if (param_1 == 0xf9) {
      iVar3 = FuMain_get();
      *(undefined1 *)(iVar3 + 0x2360) = 0;
      uVar2 = FuMain_get();
      FUN_ram_00093954(uVar2,1);
    }
    else if (param_1 == 0xfa) {
      iVar3 = FuMain_get();
      *(undefined1 *)(iVar3 + 0x2360) = 1;
      uVar2 = FuMain_get();
      FUN_ram_00093954(uVar2,0);
    }
  }
  else if (param_1 < 0xfc) {
    uVar2 = FuMain_get();
    FUN_ram_000939d6(uVar2);
  }
  else if (param_1 == 0xfc) {
    uVar2 = FuMain_get();
    FUN_ram_000917ce(uVar2,0xfc,param_2,param_3);
  }
  else if (param_1 == 0x100) {
    FUN_ram_0002ec9e("EHU Type: %x",(char)*param_2);
    iVar3 = FuMain_get();
    if (*(char *)(iVar3 + 0x2188) == '\0') {
      uVar2 = FuMain_get();
      FUN_ram_00090b2a(uVar2);
    }
  }
  else if ((param_1 == 0x116) && (iVar3 = FUN_ram_000a841c(), iVar3 != 0)) {
    uVar2 = FuMain_get();
    FUN_ram_00093396(uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:00092a0e  add -0xc,sp
ram:00092a10  st.w lp,0x8[sp]
ram:00092a14  st.w r28,0x4[sp]
ram:00092a18  st.w r29,0x0[sp]
ram:00092a1c  mov r7,r29
ram:00092a1e  mov r8,r28
ram:00092a20  zxb r28
ram:00092a22  mov r6,r10
ram:00092a24  movea 0x6d,r0,r18
ram:00092a28  cmp r18,r10
ram:00092a2a  bnc 0x00092aae
ram:00092a2c  movea 0x36,r0,r18
ram:00092a30  cmp r18,r10
ram:00092a32  bnc 0x00092a64
ram:00092a34  cmp 0x3,r10
ram:00092a36  bne 0x00092a3c
ram:00092a38  jr 0x00092dba
ram:00092a3c  LAB_ram_00092a3c: movea 0x19,r0,r18
ram:00092a40  cmp r18,r10
ram:00092a42  bne 0x00092a48
ram:00092a44  jr 0x00093074
ram:00092a48  LAB_ram_00092a48: movea 0x1a,r0,r18
ram:00092a4c  cmp r18,r10
ram:00092a4e  bne 0x00092a54
ram:00092a50  jr 0x000930b4
ram:00092a54  LAB_ram_00092a54: movea 0x26,r0,r18
ram:00092a58  cmp r18,r10
ram:00092a5a  bne 0x00092a60
ram:00092a5c  jr 0x00092d78
ram:00092a60  LAB_ram_00092a60: jr 0x00093126
ram:00092a64  LAB_ram_00092a64: movea 0x39,r0,r18
ram:00092a68  cmp r18,r10
ram:00092a6a  bnc 0x00092a82
ram:00092a6c  movea 0x37,r0,r18
ram:00092a70  cmp r18,r10
ram:00092a72  bnc 0x00092a78
ram:00092a74  jr 0x00092c46
ram:00092a78  LAB_ram_00092a78: bne 0x00092a7e
ram:00092a7a  jr 0x00092cdc
ram:00092a7e  LAB_ram_00092a7e: jr 0x00092d68
ram:00092a82  LAB_ram_00092a82: movea 0x39,r0,r18
ram:00092a86  cmp r18,r10
ram:00092a88  bne 0x00092a8e
ram:00092a8a  jr 0x00092e8e
ram:00092a8e  LAB_ram_00092a8e: movea 0x3b,r0,r18
ram:00092a92  cmp r18,r10
ram:00092a94  be 0x00092b82
ram:00092a96  movea 0x3c,r0,r18
ram:00092a9a  cmp r18,r10
ram:00092a9c  be 0x00092b96
ram:00092a9e  movea 0x5c,r0,r18
ram:00092aa2  cmp r18,r10
ram:00092aa4  bne 0x00092aaa
ram:00092aa6  jr 0x00092d34
ram:00092aaa  LAB_ram_00092aaa: jr 0x00093126
ram:00092aae  LAB_ram_00092aae: movea 0xf6,r0,r18
ram:00092ab2  cmp r18,r10
ram:00092ab4  bnc 0x00092b22
ram:00092ab6  movea 0x9e,r0,r18
ram:00092aba  cmp r18,r10
ram:00092abc  bnc 0x00092af2
ram:00092abe  movea 0x6d,r0,r18
ram:00092ac2  cmp r18,r10
ram:00092ac4  bne 0x00092aca
ram:00092ac6  jr 0x00092da0
ram:00092aca  LAB_ram_00092aca: movea 0x70,r0,r18
ram:00092ace  cmp r18,r10
ram:00092ad0  bne 0x00092ad6
ram:00092ad2  jr 0x00092d4e
ram:00092ad6  LAB_ram_00092ad6: movea 0x73,r0,r18
ram:00092ada  cmp r18,r10
ram:00092adc  bne 0x00092ae2
ram:00092ade  jr 0x00092dc6
ram:00092ae2  LAB_ram_00092ae2: movea 0x8b,r0,r18
ram:00092ae6  cmp r18,r10
ram:00092ae8  bne 0x00092aee
ram:00092aea  jr 0x00092e34
ram:00092aee  LAB_ram_00092aee: jr 0x00093126
ram:00092af2  LAB_ram_00092af2: movea 0x9e,r0,r18
ram:00092af6  cmp r18,r10
ram:00092af8  bne 0x00092afe
ram:00092afa  jr 0x00092e20
ram:00092afe  LAB_ram_00092afe: movea 0xc6,r0,r18
ram:00092b02  cmp r18,r10
ram:00092b04  be 0x00092bbe
ram:00092b06  movea 0xe5,r0,r18
ram:00092b0a  cmp r18,r10
ram:00092b0c  bne 0x00092b12
ram:00092b0e  jr 0x00092cce
ram:00092b12  LAB_ram_00092b12: movea 0xf5,r0,r18
ram:00092b16  cmp r18,r10
ram:00092b18  bne 0x00092b1e
ram:00092b1a  jr 0x00092eee
ram:00092b1e  LAB_ram_00092b1e: jr 0x00093126
ram:00092b22  LAB_ram_00092b22: movea 0xfb,r0,r18
ram:00092b26  cmp r18,r10
ram:00092b28  bnc 0x00092b58
ram:00092b2a  movea 0xf7,r0,r18
ram:00092b2e  cmp r18,r10
ram:00092b30  bnc 0x00092b36
ram:00092b32  jr 0x00092fa0
ram:00092b36  LAB_ram_00092b36: bne 0x00092b3c
ram:00092b38  jr 0x00092ff2
ram:00092b3c  LAB_ram_00092b3c: movea 0xf9,r0,r18
ram:00092b40  cmp r18,r10
ram:00092b42  bne 0x00092b48
ram:00092b44  jr 0x00092ea2
ram:00092b48  LAB_ram_00092b48: movea 0xfa,r0,r18
ram:00092b4c  cmp r18,r10
ram:00092b4e  bne 0x00092b54
ram:00092b50  jr 0x00092eba
ram:00092b54  LAB_ram_00092b54: jr 0x00093126
ram:00092b58  LAB_ram_00092b58: movea 0xfc,r0,r18
ram:00092b5c  cmp r18,r10
ram:00092b5e  bnc 0x00092b64
ram:00092b60  jr 0x0009311c
ram:00092b64  LAB_ram_00092b64: bne 0x00092b6a
ram:00092b66  jr 0x00092ed4
ram:00092b6a  LAB_ram_00092b6a: movea 0x100,r0,r18
ram:00092b6e  cmp r18,r10
ram:00092b70  bne 0x00092b76
ram:00092b72  jr 0x00092df2
ram:00092b76  LAB_ram_00092b76: movea 0x116,r0,r18
ram:00092b7a  cmp r18,r10
ram:00092b7c  be 0x00092ba4
ram:00092b7e  jr 0x00093126
ram:00092b82  LAB_ram_00092b82: jarl 0x00093136,lp
ram:00092b86  mov r10,r6
ram:00092b88  ld.w 0x0[r29],r17
ram:00092b8c  mov r17,r7
ram:00092b8e  jarl 0x0009317a,lp
ram:00092b92  jr 0x00093126
ram:00092b96  LAB_ram_00092b96: jarl 0x00093136,lp
ram:00092b9a  mov r10,r6
ram:00092b9c  jarl 0x00093396,lp
ram:00092ba0  jr 0x00093126
ram:00092ba4  LAB_ram_00092ba4: jarl 0x000a841c,lp
ram:00092ba8  cmp r0,r10
ram:00092baa  bne 0x00092bb0
ram:00092bac  jr 0x00093126
ram:00092bb0  LAB_ram_00092bb0: jarl 0x00093136,lp
ram:00092bb4  mov r10,r6
ram:00092bb6  jarl 0x00093396,lp
ram:00092bba  jr 0x00093126
ram:00092bbe  LAB_ram_00092bbe: jarl 0x00093136,lp
ram:00092bc2  mov 0x1,r11
ram:00092bc4  st.b r11,0x218a[r10]
ram:00092bc8  jarl 0x00093136,lp
ram:00092bcc  ld.bu 0x218b[r10],r10
ram:00092bd0  cmp r0,r10
ram:00092bd2  bne 0x00092bd8
ram:00092bd4  jr 0x00093126
ram:00092bd8  LAB_ram_00092bd8: jarl 0x00093136,lp
ram:00092bdc  mov 0x1,r11
ram:00092bde  st.b r11,0x2188[r10]
ram:00092be2  jarl 0x00093136,lp
ram:00092be6  movea 0x74,r10,r6
ram:00092bea  jarl 0x0009487e,lp
ram:00092bee  jarl 0x00093136,lp
ram:00092bf2  jarl 0x00093136,lp
ram:00092bf6  movea 0x218c,r10,r6
ram:00092bfa  movea 0xfa0,r0,r7
ram:00092bfe  mov 0x0,r8
ram:00092c00  jarl 0x00038ce2,lp
ram:00092c04  jarl 0x00093136,lp
ram:00092c08  ld.w 0x5c[r10],r6
ram:00092c0c  jarl 0x0002e9d0,lp
ram:00092c10  mov r10,r6
ram:00092c12  mov 0x8,r7
ram:00092c14  jarl 0x0002ea64,lp
ram:00092c18  mov 0xda258,r6
ram:00092c1e  jarl 0x0002eac0,lp
ram:00092c22  jarl 0x00093136,lp
ram:00092c26  movea 0x74,r10,r29
ram:00092c2a  jarl 0x00093136,lp
ram:00092c2e  mov r10,r6
ram:00092c30  mov r29,r7
ram:00092c32  jarl 0x00093b44,lp
ram:00092c36  movea 0xc9,r0,r6
ram:00092c3a  mov 0x0,r7
ram:00092c3c  mov 0x0,r8
ram:00092c3e  jarl 0x0003a3a2,lp
ram:00092c42  jr 0x00093126
ram:00092c46  LAB_ram_00092c46: jarl 0x00093136,lp
ram:00092c4a  mov 0x1,r11
ram:00092c4c  st.b r11,0x218b[r10]
ram:00092c50  jarl 0x00093136,lp
ram:00092c54  ld.bu 0x218a[r10],r10
ram:00092c58  cmp r0,r10
ram:00092c5a  bne 0x00092c60
ram:00092c5c  jr 0x00093126
ram:00092c60  LAB_ram_00092c60: jarl 0x00093136,lp
ram:00092c64  mov 0x1,r11
ram:00092c66  st.b r11,0x2188[r10]
ram:00092c6a  jarl 0x00093136,lp
ram:00092c6e  movea 0x74,r10,r6
ram:00092c72  jarl 0x0009487e,lp
ram:00092c76  jarl 0x00093136,lp
ram:00092c7a  jarl 0x00093136,lp
ram:00092c7e  movea 0x218c,r10,r6
ram:00092c82  movea 0xfa0,r0,r7
ram:00092c86  mov 0x0,r8
ram:00092c88  jarl 0x00038ce2,lp
ram:00092c8c  jarl 0x00093136,lp
ram:00092c90  ld.w 0x5c[r10],r6
ram:00092c94  jarl 0x0002e9d0,lp
ram:00092c98  mov r10,r6
ram:00092c9a  mov 0x8,r7
ram:00092c9c  jarl 0x0002ea64,lp
ram:00092ca0  mov 0xda258,r6
ram:00092ca6  jarl 0x0002eac0,lp
ram:00092caa  jarl 0x00093136,lp
ram:00092cae  movea 0x74,r10,r29
ram:00092cb2  jarl 0x00093136,lp
ram:00092cb6  mov r10,r6
ram:00092cb8  mov r29,r7
ram:00092cba  jarl 0x00093b44,lp
ram:00092cbe  movea 0xc9,r0,r6
ram:00092cc2  mov 0x0,r7
ram:00092cc4  mov 0x0,r8
ram:00092cc6  jarl 0x0003a3a2,lp
ram:00092cca  jr 0x00093126
ram:00092cce  LAB_ram_00092cce: jarl 0x00093136,lp
ram:00092cd2  mov r10,r6
ram:00092cd4  jarl 0x00090b2a,lp
ram:00092cd8  jr 0x00093126
ram:00092cdc  LAB_ram_00092cdc: jarl 0x00093136,lp
ram:00092ce0  movea 0x74,r10,r6
ram:00092ce4  jarl 0x0009487e,lp
ram:00092ce8  jarl 0x00093136,lp
ram:00092cec  ld.w 0x5c[r10],r6
ram:00092cf0  jarl 0x0002e9d0,lp
ram:00092cf4  mov r10,r6
ram:00092cf6  mov 0x8,r7
ram:00092cf8  jarl 0x0002ea64,lp
ram:00092cfc  mov 0xda290,r6
ram:00092d02  jarl 0x0002eac0,lp
ram:00092d06  jarl 0x00093136,lp
ram:00092d0a  movea 0x74,r10,r29
ram:00092d0e  jarl 0x00093136,lp
ram:00092d12  mov r10,r6
ram:00092d14  mov r29,r7
ram:00092d16  jarl 0x00093b44,lp
ram:00092d1a  jarl 0x00093136,lp
ram:00092d1e  jarl 0x00093136,lp
ram:00092d22  movea 0x21a0,r10,r6
ram:00092d26  movea 0x5dc,r0,r7
ram:00092d2a  mov 0x0,r8
ram:00092d2c  jarl 0x00038ce2,lp
ram:00092d30  jr 0x00093126
ram:00092d34  LAB_ram_00092d34: jarl 0x00093136,lp
ram:00092d38  mov r10,r6
ram:00092d3a  mov r29,r8
ram:00092d3c  mov r28,r16
ram:00092d3e  mov r16,r15
ram:00092d40  mov r15,r9
ram:00092d42  movea 0x4e,r0,r7
ram:00092d46  jarl 0x000917ce,lp
ram:00092d4a  jr 0x00093126
ram:00092d4e  LAB_ram_00092d4e: jarl 0x00093136,lp
ram:00092d52  mov r10,r6
ram:00092d54  mov r29,r8
ram:00092d56  mov r28,r14
ram:00092d58  mov r14,r13
ram:00092d5a  mov r13,r9
ram:00092d5c  movea 0x70,r0,r7
ram:00092d60  jarl 0x000917ce,lp
ram:00092d64  jr 0x00093126
ram:00092d68  LAB_ram_00092d68: jarl 0x00093136,lp
ram:00092d6c  mov r10,r6
ram:00092d6e  mov 0x1,r7
ram:00092d70  jarl 0x0009445c,lp
ram:00092d74  jr 0x00093126
ram:00092d78  LAB_ram_00092d78: mov r29,r10
ram:00092d7a  ld.w 0x0[r10],r12
ram:00092d7e  cmp 0xc,r12
ram:00092d80  be 0x00092d86
ram:00092d82  jr 0x00093126
ram:00092d86  LAB_ram_00092d86: jarl 0x00093136,lp
ram:00092d8a  mov r10,r6
ram:00092d8c  mov r29,r8
ram:00092d8e  mov r28,r11
ram:00092d90  mov r11,r10
ram:00092d92  mov r10,r9
ram:00092d94  movea 0x26,r0,r7
ram:00092d98  jarl 0x000917ce,lp
ram:00092d9c  jr 0x00093126
ram:00092da0  LAB_ram_00092da0: jarl 0x00093136,lp
ram:00092da4  mov r10,r6
ram:00092da6  mov r29,r8
ram:00092da8  mov r28,r17
ram:00092daa  mov r17,r16
ram:00092dac  mov r16,r9
ram:00092dae  movea 0x5f,r0,r7
ram:00092db2  jarl 0x000917ce,lp
ram:00092db6  jr 0x00093126
ram:00092dba  LAB_ram_00092dba: ld.w 0x0[r29],r6
ram:00092dbe  jarl 0x0009288c,lp
ram:00092dc2  jr 0x00093126
ram:00092dc6  LAB_ram_00092dc6: jarl 0x00093136,lp
ram:00092dca  movea 0x74,r10,r6
ram:00092dce  mov r29,r7
ram:00092dd0  jarl 0x00095196,lp
ram:00092dd4  jarl 0x00093136,lp
ram:00092dd8  ld.bu 0x2188[r10],r10
ram:00092ddc  cmp r0,r10
ram:00092dde  be 0x00092de4
ram:00092de0  jr 0x00093126
ram:00092de4  LAB_ram_00092de4: jarl 0x00093136,lp
ram:00092de8  mov r10,r6
ram:00092dea  jarl 0x00090b2a,lp
ram:00092dee  jr 0x00093126
ram:00092df2  LAB_ram_00092df2: ld.bu 0x0[r29],r15
ram:00092df6  mov r15,r7
ram:00092df8  mov 0xda2b0,r6
ram:00092dfe  jarl 0x0002ec9e,lp
ram:00092e02  jarl 0x00093136,lp
ram:00092e06  ld.bu 0x2188[r10],r10
ram:00092e0a  cmp r0,r10
ram:00092e0c  be 0x00092e12
ram:00092e0e  jr 0x00093126
ram:00092e12  LAB_ram_00092e12: jarl 0x00093136,lp
ram:00092e16  mov r10,r6
ram:00092e18  jarl 0x00090b2a,lp
ram:00092e1c  jr 0x00093126
ram:00092e20  LAB_ram_00092e20: jarl 0x00093136,lp
ram:00092e24  mov r10,r6
ram:00092e26  ld.hu 0x0[r29],r14
ram:00092e2a  mov r14,r7
ram:00092e2c  jarl 0x000934a4,lp
ram:00092e30  jr 0x00093126
ram:00092e34  LAB_ram_00092e34: addi 0x1,r29,r13
ram:00092e38  ld.bu 0x0[r13],r12
ram:00092e3c  cmp 0x1,r12
ram:00092e3e  be 0x00092e44
ram:00092e40  jr 0x00093126
ram:00092e44  LAB_ram_00092e44: ld.bu 0x0[r29],r11
ram:00092e48  cmp 0x1,r11
ram:00092e4a  bne 0x00092e50
ram:00092e4c  mov 0x1,r28
ram:00092e4e  br 0x00092e52
ram:00092e50  LAB_ram_00092e50: mov 0x0,r28
ram:00092e52  LAB_ram_00092e52: jarl 0x00093136,lp
ram:00092e56  st.b r28,0x235f[r10]
ram:00092e5a  jarl 0x00093136,lp
ram:00092e5e  ld.w 0x5c[r10],r6
ram:00092e62  jarl 0x0002e9d0,lp
ram:00092e66  mov r10,r6
ram:00092e68  mov 0x8,r7
ram:00092e6a  jarl 0x0002ea64,lp
ram:00092e6e  ld.bu 0x0[r29],r10
ram:00092e72  mov r10,r7
ram:00092e74  mov 0xda2c0,r6
ram:00092e7a  jarl 0x0002eac0,lp
ram:00092e7e  mov r29,r7
ram:00092e80  movea 0x39,r0,r6
ram:00092e84  mov 0x2,r8
ram:00092e86  jarl 0x0003a3a2,lp
ram:00092e8a  jr 0x00093126
ram:00092e8e  LAB_ram_00092e8e: jarl 0x00093136,lp
ram:00092e92  mov r10,r6
ram:00092e94  ld.bu 0x0[r29],r17
ram:00092e98  mov r17,r7
ram:00092e9a  jarl 0x00094500,lp
ram:00092e9e  jr 0x00093126
ram:00092ea2  LAB_ram_00092ea2: jarl 0x00093136,lp
ram:00092ea6  st.b r0,0x2360[r10]
ram:00092eaa  jarl 0x00093136,lp
ram:00092eae  mov r10,r6
ram:00092eb0  mov 0x1,r7
ram:00092eb2  jarl 0x00093954,lp
ram:00092eb6  jr 0x00093126
ram:00092eba  LAB_ram_00092eba: jarl 0x00093136,lp
ram:00092ebe  mov 0x1,r11
ram:00092ec0  st.b r11,0x2360[r10]
ram:00092ec4  jarl 0x00093136,lp
ram:00092ec8  mov r10,r6
ram:00092eca  mov 0x0,r7
ram:00092ecc  jarl 0x00093954,lp
ram:00092ed0  jr 0x00093126
ram:00092ed4  LAB_ram_00092ed4: jarl 0x00093136,lp
ram:00092ed8  mov r10,r6
ram:00092eda  mov r29,r8
ram:00092edc  mov r28,r16
ram:00092ede  mov r16,r15
ram:00092ee0  mov r15,r9
ram:00092ee2  movea 0xfc,r0,r7
ram:00092ee6  jarl 0x000917ce,lp
ram:00092eea  jr 0x00093126
ram:00092eee  LAB_ram_00092eee: jarl 0x00093136,lp
ram:00092ef2  ld.bu 0x21b4[r10],r10
ram:00092ef6  cmp r0,r10
ram:00092ef8  bne 0x00092f24
ram:00092efa  jarl 0x00093136,lp
ram:00092efe  jarl 0x00093136,lp
ram:00092f02  mov r10,r6
ram:00092f04  movea 0xfe,r0,r7
ram:00092f08  jarl 0x00090398,lp
ram:00092f0c  movea 0x19,r0,r6
ram:00092f10  mov 0x9,r7
ram:00092f12  jarl 0x0003a9fe,lp
ram:00092f16  movea 0x1a,r0,r6
ram:00092f1a  mov 0x9,r7
ram:00092f1c  jarl 0x0003a9fe,lp
ram:00092f20  jr 0x00093126
ram:00092f24  LAB_ram_00092f24: jarl 0x00093136,lp
ram:00092f28  ld.bu 0x55[r10],r14
ram:00092f2c  cmp 0x4,r14
ram:00092f2e  be 0x00092f4c
ram:00092f30  jarl 0x00093136,lp
ram:00092f34  ld.bu 0x55[r10],r13
ram:00092f38  cmp 0xc,r13
ram:00092f3a  be 0x00092f4c
ram:00092f3c  jarl 0x00093136,lp
ram:00092f40  ld.bu 0x55[r10],r12
ram:00092f44  cmp 0xd,r12
ram:00092f46  be 0x00092f4c
ram:00092f48  jr 0x00093126
ram:00092f4c  LAB_ram_00092f4c: jarl 0x00093136,lp
ram:00092f50  movea 0x21b8,r10,r6
ram:00092f54  mov 0x0,r7
ram:00092f56  jarl 0x00097e56,lp
ram:00092f5a  jarl 0x00093136,lp
ram:00092f5e  jarl 0x00093136,lp
ram:00092f62  mov r10,r6
ram:00092f64  movea 0xfe,r0,r7
ram:00092f68  mov 0x9,r8
ram:00092f6a  mov 0x0,r9
ram:00092f6c  jarl 0x00090304,lp
ram:00092f70  movea 0x19,r0,r6
ram:00092f74  movea 0x3e8,r0,r7
ram:00092f78  mov 0x9,r8
ram:00092f7a  jarl 0x0003a7de,lp
ram:00092f7e  jarl 0x00093136,lp
ram:00092f82  ld.w 0x5c[r10],r6
ram:00092f86  jarl 0x0002e9d0,lp
ram:00092f8a  mov r10,r6
ram:00092f8c  mov 0x8,r7
ram:00092f8e  jarl 0x0002ea64,lp
ram:00092f92  mov 0xda1f8,r6
ram:00092f98  jarl 0x0002eac0,lp
ram:00092f9c  jr 0x00093126
ram:00092fa0  LAB_ram_00092fa0: jarl 0x00093136,lp
ram:00092fa4  ld.bu 0x21b4[r10],r10
ram:00092fa8  cmp r0,r10
ram:00092faa  be 0x00092fba
ram:00092fac  jarl 0x00093136,lp
ram:00092fb0  movea 0x21b8,r10,r6
ram:00092fb4  mov 0x1,r7
ram:00092fb6  jarl 0x00097e56,lp
ram:00092fba  LAB_ram_00092fba: jarl 0x00093136,lp
ram:00092fbe  jarl 0x00093136,lp
ram:00092fc2  mov r10,r6
ram:00092fc4  movea 0xfe,r0,r7
ram:00092fc8  mov 0x9,r8
ram:00092fca  mov 0x0,r9
ram:00092fcc  jarl 0x00090304,lp
ram:00092fd0  jarl 0x00093136,lp
ram:00092fd4  ld.w 0x5c[r10],r6
ram:00092fd8  jarl 0x0002e9d0,lp
ram:00092fdc  mov r10,r6
ram:00092fde  mov 0x8,r7
ram:00092fe0  jarl 0x0002ea64,lp
ram:00092fe4  mov 0xda2d0,r6
ram:00092fea  jarl 0x0002eac0,lp
ram:00092fee  jr 0x00093126
ram:00092ff2  LAB_ram_00092ff2: jarl 0x00093136,lp
ram:00092ff6  ld.bu 0x55[r10],r11
ram:00092ffa  cmp 0x4,r11
ram:00092ffc  be 0x00093016
ram:00092ffe  jarl 0x00093136,lp
ram:00093002  ld.bu 0x55[r10],r10
ram:00093006  cmp 0xc,r10
ram:00093008  be 0x00093016
ram:0009300a  jarl 0x00093136,lp
ram:0009300e  ld.bu 0x55[r10],r17
ram:00093012  cmp 0xd,r17
ram:00093014  bne 0x00093046
ram:00093016  LAB_ram_00093016: jarl 0x00093136,lp
ram:0009301a  ld.bu 0x21b4[r10],r10
ram:0009301e  cmp r0,r10
ram:00093020  be 0x00093030
ram:00093022  jarl 0x00093136,lp
ram:00093026  movea 0x21b8,r10,r6
ram:0009302a  mov 0x1,r7
ram:0009302c  jarl 0x00097e56,lp
ram:00093030  LAB_ram_00093030: jarl 0x00093136,lp
ram:00093034  jarl 0x00093136,lp
ram:00093038  mov r10,r6
ram:0009303a  movea 0xfe,r0,r7
ram:0009303e  mov 0x9,r8
ram:00093040  mov 0x0,r9
ram:00093042  jarl 0x00090304,lp
ram:00093046  LAB_ram_00093046: movea 0x19,r0,r6
ram:0009304a  movea 0x3e8,r0,r7
ram:0009304e  mov 0x9,r8
ram:00093050  jarl 0x0003a7de,lp
ram:00093054  jarl 0x00093136,lp
ram:00093058  ld.w 0x5c[r10],r6
ram:0009305c  jarl 0x0002e9d0,lp
ram:00093060  mov r10,r6
ram:00093062  mov 0x8,r7
ram:00093064  jarl 0x0002ea64,lp
ram:00093068  mov 0xda210,r6
ram:0009306e  jarl 0x0002eac0,lp
ram:00093072  br 0x00093126
ram:00093074  LAB_ram_00093074: jarl 0x00093136,lp
ram:00093078  jarl 0x00093136,lp
ram:0009307c  mov r10,r6
ram:0009307e  movea 0xfe,r0,r7
ram:00093082  jarl 0x00090398,lp
ram:00093086  movea 0x1a,r0,r6
ram:0009308a  movea 0xfa0,r0,r7
ram:0009308e  mov 0x9,r8
ram:00093090  jarl 0x0003a7de,lp
ram:00093094  jarl 0x00093136,lp
ram:00093098  ld.w 0x5c[r10],r6
ram:0009309c  jarl 0x0002e9d0,lp
ram:000930a0  mov r10,r6
ram:000930a2  mov 0x8,r7
ram:000930a4  jarl 0x0002ea64,lp
ram:000930a8  mov 0xda220,r6
ram:000930ae  jarl 0x0002eac0,lp
ram:000930b2  br 0x00093126
ram:000930b4  LAB_ram_000930b4: jarl 0x00093136,lp
ram:000930b8  ld.bu 0x55[r10],r16
ram:000930bc  cmp 0x4,r16
ram:000930be  be 0x000930d8
ram:000930c0  jarl 0x00093136,lp
ram:000930c4  ld.bu 0x55[r10],r15
ram:000930c8  cmp 0xc,r15
ram:000930ca  be 0x000930d8
ram:000930cc  jarl 0x00093136,lp
ram:000930d0  ld.bu 0x55[r10],r14
ram:000930d4  cmp 0xd,r14
ram:000930d6  bne 0x000930ee
ram:000930d8  LAB_ram_000930d8: jarl 0x00093136,lp
ram:000930dc  jarl 0x00093136,lp
ram:000930e0  mov r10,r6
ram:000930e2  movea 0xfe,r0,r7
ram:000930e6  mov 0x9,r8
ram:000930e8  mov 0x0,r9
ram:000930ea  jarl 0x00090304,lp
ram:000930ee  LAB_ram_000930ee: movea 0x19,r0,r6
ram:000930f2  movea 0x3e8,r0,r7
ram:000930f6  mov 0x9,r8
ram:000930f8  jarl 0x0003a7de,lp
ram:000930fc  jarl 0x00093136,lp
ram:00093100  ld.w 0x5c[r10],r6
ram:00093104  jarl 0x0002e9d0,lp
ram:00093108  mov r10,r6
ram:0009310a  mov 0x8,r7
ram:0009310c  jarl 0x0002ea64,lp
ram:00093110  mov 0xda23c,r6
ram:00093116  jarl 0x0002eac0,lp
ram:0009311a  br 0x00093126
ram:0009311c  LAB_ram_0009311c: jarl 0x00093136,lp
ram:00093120  mov r10,r6
ram:00093122  jarl 0x000939d6,lp
ram:00093126  LAB_ram_00093126: ld.w 0x8[sp],lp
ram:0009312a  ld.w 0x0[sp],r29
ram:0009312e  ld.w 0x4[sp],r28
ram:00093132  add 0xc,sp
ram:00093134  jmp [lp]
*/
