// FUN_ram_000a59de @ ram:000a59de  (750 bytes)

void FUN_ram_000a59de(int param_1)

{
  uint uVar1;
  int iVar2;
  byte bStack_6;
  undefined1 uStack_5;
  
  uVar1 = DAT_ram_010418bc;
  DAT_ram_010418c0 = DAT_ram_010418bc;
  DAT_ram_010418bc = param_1;
  FUN_ram_0002f008(DAT_ram_010418b8,4,"s_displayPowerState = %d, previousPowerState = %d",param_1,
                   uVar1);
  if (DAT_ram_010418c0 < 3) {
    if (1 < DAT_ram_010418c0) {
      if (DAT_ram_010418bc == 1) {
        if (DAT_ram_010418de == '\0') {
          DAT_ram_010418db = 0;
          eeprom_shutdown();
        }
        DAT_ram_010418dd = 1;
        cs_post_message(0x8d,0,0);
        FUN_ram_00028fae(&bStack_6,&uStack_5);
        if ((bStack_6 & 2) != 0) {
          uStack_5 = 0;
        }
        if ((bStack_6 & 1) == 0) {
          FUN_ram_0002ed06(DAT_ram_010418b8,8);
          log_printf("Logisitc mode %x written to RTC",uStack_5);
          iVar2 = FUN_ram_000a828c(0x9a,&uStack_5,1);
          if (iVar2 == 0) {
            FUN_ram_0002ed06(DAT_ram_010418b8,1);
            log_printf("power_manager (SetPowerState): RTC_RamWrite logisticModeActivated failed\n")
            ;
          }
        }
      }
      if (DAT_ram_010418bc == 3) {
        FUN_ram_00009dc4();
        DAT_ram_010418dd = 0;
      }
    }
  }
  else if (DAT_ram_010418c0 < 4) {
    if (DAT_ram_010418bc == 4) {
      if (DAT_ram_01002562 == '\0') {
        iVar2 = FUN_ram_0003a638(0xa8,0,0);
        if (iVar2 == 0) {
          FUN_ram_0002ed06(DAT_ram_010418b8,1);
          log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_DCTRL_START) failed\n");
        }
        DAT_ram_01044eb4 = DAT_ram_01044eb4 | 0x80;
      }
      DAT_ram_01044eb4 = DAT_ram_01044eb4 | 1;
      FUN_ram_000a57e6(7,1);
      FUN_ram_000a57e6(3,1);
      if (DAT_ram_010418df == '\0') {
        DAT_ram_010418dc = 0;
        FUN_ram_0002f008(DAT_ram_010418b8,4,"FU Main completed set to false");
        iVar2 = FUN_ram_0003a638(0x36,0,0);
        if (iVar2 == 0) {
          FUN_ram_0002ed06(DAT_ram_010418b8,1);
          log_printf(
                    "power_manager (SetPowerState): CS_PostMessage(MSG_FUMAIN_STARTUP_ANIMATION) failed\n"
                    );
        }
      }
    }
    if (DAT_ram_010418bc == 2) {
      FUN_ram_00009e10();
    }
  }
  else if (DAT_ram_010418c0 == 4) {
    if (DAT_ram_010418bc == 3) {
      iVar2 = FUN_ram_0003a638(0xa9,0,0);
      if (iVar2 == 0) {
        FUN_ram_0002ed06(DAT_ram_010418b8,1);
        log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_DCTRL_STOP) failed\n");
      }
      DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0x7e;
      FUN_ram_000a5852(7,1);
      FUN_ram_000a5852(3,1);
    }
    if (DAT_ram_010418bc == 5) {
      DAT_ram_010418df = '\0';
    }
  }
  else if (((DAT_ram_010418c0 == 5) && (DAT_ram_010418bc == 4)) && (DAT_ram_010418df == '\0')) {
    DAT_ram_010418dc = 0;
    FUN_ram_0002f008(DAT_ram_010418b8,4,"FU Main completed set to false");
    iVar2 = FUN_ram_0003a638(0x37,0,0);
    if (iVar2 == 0) {
      FUN_ram_0002ed06(DAT_ram_010418b8,1);
      log_printf(
                "power_manager (SetPowerState): CS_PostMessage(MSG_FUMAIN_SHUTDOWN_ANIMATION) failed\n"
                );
    }
  }
  iVar2 = FUN_ram_0003a638(0x3b,&DAT_ram_010418bc,4);
  if (iVar2 == 0) {
    FUN_ram_0002ed06(DAT_ram_010418b8,1);
    log_printf("power_manager (SetPowerState): CS_PostMessage(MSG_PM_STATE) failed\n");
  }
  return;
}


/* ---- disassembly ----
ram:000a59de  add -0xc,sp
ram:000a59e0  st.w lp,0x8[sp]
ram:000a59e4  mov r6,r10
ram:000a59e6  movhi 0x104,r0,r17
ram:000a59ea  ld.w 0x18bc[r17],r17
ram:000a59ee  movhi 0x104,r0,r1
ram:000a59f2  st.w r17,0x18c0[r1]
ram:000a59f6  movhi 0x104,r0,r1
ram:000a59fa  st.w r10,0x18bc[r1]
ram:000a59fe  movhi 0x104,r0,r6
ram:000a5a02  ld.w 0x18b8[r6],r6
ram:000a5a06  movhi 0x104,r0,r9
ram:000a5a0a  ld.w 0x18bc[r9],r9
ram:000a5a0e  movhi 0x104,r0,r16
ram:000a5a12  ld.w 0x18c0[r16],r16
ram:000a5a16  st.w r16,0x0[sp]
ram:000a5a1a  mov 0x4,r7
ram:000a5a1c  mov 0xf00e0,r8
ram:000a5a22  jarl 0x0002f008,lp
ram:000a5a26  movhi 0x104,r0,r10
ram:000a5a2a  ld.w 0x18c0[r10],r10
ram:000a5a2e  cmp 0x3,r10
ram:000a5a30  bnc 0x000a5a3c
ram:000a5a32  cmp 0x1,r10
ram:000a5a34  bh 0x000a5a3a
ram:000a5a36  jr 0x000a5c98
ram:000a5a3a  LAB_ram_000a5a3a: br 0x000a5a52
ram:000a5a3c  LAB_ram_000a5a3c: cmp 0x4,r10
ram:000a5a3e  bc 0x000a5b10
ram:000a5a40  bne 0x000a5a46
ram:000a5a42  jr 0x000a5bd2
ram:000a5a46  LAB_ram_000a5a46: cmp 0x5,r10
ram:000a5a48  bne 0x000a5a4e
ram:000a5a4a  jr 0x000a5c3c
ram:000a5a4e  LAB_ram_000a5a4e: jr 0x000a5c98
ram:000a5a52  LAB_ram_000a5a52: movhi 0x104,r0,r15
ram:000a5a56  ld.w 0x18bc[r15],r15
ram:000a5a5a  cmp 0x1,r15
ram:000a5a5c  bne 0x000a5af0
ram:000a5a5e  movhi 0x104,r0,r14
ram:000a5a62  ld.bu 0x18de[r14],r14
ram:000a5a66  cmp r0,r14
ram:000a5a68  bne 0x000a5a76
ram:000a5a6a  movhi 0x104,r0,r1
ram:000a5a6e  st.b r0,0x18db[r1]
ram:000a5a72  jarl 0x0006a8f8,lp
ram:000a5a76  LAB_ram_000a5a76: mov 0x1,r13
ram:000a5a78  movhi 0x104,r0,r1
ram:000a5a7c  st.b r13,0x18dd[r1]
ram:000a5a80  movea 0x8d,r0,r6
ram:000a5a84  mov 0x0,r7
ram:000a5a86  mov 0x0,r8
ram:000a5a88  jarl 0x0003a4e6,lp
ram:000a5a8c  movea 0x6,sp,r6
ram:000a5a90  movea 0x7,sp,r7
ram:000a5a94  jarl 0x00028fae,lp
ram:000a5a98  tst1 0x1,0x6[sp]
ram:000a5a9c  be 0x000a5aa2
ram:000a5a9e  st.b r0,0x7[sp]
ram:000a5aa2  LAB_ram_000a5aa2: tst1 0x0,0x6[sp]
ram:000a5aa6  bne 0x000a5af0
ram:000a5aa8  movhi 0x104,r0,r6
ram:000a5aac  ld.w 0x18b8[r6],r6
ram:000a5ab0  mov 0x8,r7
ram:000a5ab2  jarl 0x0002ed06,lp
ram:000a5ab6  ld.bu 0x7[sp],r12
ram:000a5aba  mov r12,r7
ram:000a5abc  mov 0xf00c0,r6
ram:000a5ac2  jarl 0x0002ed62,lp
ram:000a5ac6  movea 0x9a,r0,r6
ram:000a5aca  movea 0x7,sp,r7
ram:000a5ace  mov 0x1,r8
ram:000a5ad0  jarl 0x000a828c,lp
ram:000a5ad4  cmp r0,r10
ram:000a5ad6  bne 0x000a5af0
ram:000a5ad8  movhi 0x104,r0,r6
ram:000a5adc  ld.w 0x18b8[r6],r6
ram:000a5ae0  mov 0x1,r7
ram:000a5ae2  jarl 0x0002ed06,lp
ram:000a5ae6  mov 0xf0134,r6
ram:000a5aec  jarl 0x0002ed62,lp
ram:000a5af0  LAB_ram_000a5af0: movhi 0x104,r0,r11
ram:000a5af4  ld.w 0x18bc[r11],r11
ram:000a5af8  cmp 0x3,r11
ram:000a5afa  be 0x000a5b00
ram:000a5afc  jr 0x000a5c98
ram:000a5b00  LAB_ram_000a5b00: jarl 0x00009dc4,lp
ram:000a5b04  movhi 0x104,r0,r1
ram:000a5b08  st.b r0,0x18dd[r1]
ram:000a5b0c  jr 0x000a5c98
ram:000a5b10  LAB_ram_000a5b10: movhi 0x104,r0,r10
ram:000a5b14  ld.w 0x18bc[r10],r10
ram:000a5b18  cmp 0x4,r10
ram:000a5b1a  bne 0x000a5bc0
ram:000a5b1c  movhi 0x100,r0,r17
ram:000a5b20  ld.bu 0x2562[r17],r17
ram:000a5b24  cmp r0,r17
ram:000a5b26  bne 0x000a5b58
ram:000a5b28  movea 0xa8,r0,r6
ram:000a5b2c  mov 0x0,r7
ram:000a5b2e  mov 0x0,r8
ram:000a5b30  jarl 0x0003a638,lp
ram:000a5b34  cmp r0,r10
ram:000a5b36  bne 0x000a5b50
ram:000a5b38  movhi 0x104,r0,r6
ram:000a5b3c  ld.w 0x18b8[r6],r6
ram:000a5b40  mov 0x1,r7
ram:000a5b42  jarl 0x0002ed06,lp
ram:000a5b46  mov 0xf0180,r6
ram:000a5b4c  jarl 0x0002ed62,lp
ram:000a5b50  LAB_ram_000a5b50: movhi 0x104,r0,r1
ram:000a5b54  set1 0x7,0x4eb4[r1]
ram:000a5b58  LAB_ram_000a5b58: movhi 0x104,r0,r1
ram:000a5b5c  set1 0x0,0x4eb4[r1]
ram:000a5b60  mov 0x7,r6
ram:000a5b62  mov 0x1,r7
ram:000a5b64  jarl 0x000a57e6,lp
ram:000a5b68  mov 0x3,r6
ram:000a5b6a  mov 0x1,r7
ram:000a5b6c  jarl 0x000a57e6,lp
ram:000a5b70  movhi 0x104,r0,r16
ram:000a5b74  ld.bu 0x18df[r16],r16
ram:000a5b78  cmp r0,r16
ram:000a5b7a  bne 0x000a5bc0
ram:000a5b7c  movhi 0x104,r0,r1
ram:000a5b80  st.b r0,0x18dc[r1]
ram:000a5b84  movhi 0x104,r0,r6
ram:000a5b88  ld.w 0x18b8[r6],r6
ram:000a5b8c  mov 0x4,r7
ram:000a5b8e  mov 0xf0114,r8
ram:000a5b94  jarl 0x0002f008,lp
ram:000a5b98  movea 0x36,r0,r6
ram:000a5b9c  mov 0x0,r7
ram:000a5b9e  mov 0x0,r8
ram:000a5ba0  jarl 0x0003a638,lp
ram:000a5ba4  cmp r0,r10
ram:000a5ba6  bne 0x000a5bc0
ram:000a5ba8  movhi 0x104,r0,r6
ram:000a5bac  ld.w 0x18b8[r6],r6
ram:000a5bb0  mov 0x1,r7
ram:000a5bb2  jarl 0x0002ed06,lp
ram:000a5bb6  mov 0xf01c8,r6
ram:000a5bbc  jarl 0x0002ed62,lp
ram:000a5bc0  LAB_ram_000a5bc0: movhi 0x104,r0,r15
ram:000a5bc4  ld.w 0x18bc[r15],r15
ram:000a5bc8  cmp 0x2,r15
ram:000a5bca  bne 0x000a5c98
ram:000a5bcc  jarl 0x00009e10,lp
ram:000a5bd0  br 0x000a5c98
ram:000a5bd2  LAB_ram_000a5bd2: movhi 0x104,r0,r14
ram:000a5bd6  ld.w 0x18bc[r14],r14
ram:000a5bda  cmp 0x3,r14
ram:000a5bdc  bne 0x000a5c26
ram:000a5bde  movea 0xa9,r0,r6
ram:000a5be2  mov 0x0,r7
ram:000a5be4  mov 0x0,r8
ram:000a5be6  jarl 0x0003a638,lp
ram:000a5bea  cmp r0,r10
ram:000a5bec  bne 0x000a5c06
ram:000a5bee  movhi 0x104,r0,r6
ram:000a5bf2  ld.w 0x18b8[r6],r6
ram:000a5bf6  mov 0x1,r7
ram:000a5bf8  jarl 0x0002ed06,lp
ram:000a5bfc  mov 0xf021c,r6
ram:000a5c02  jarl 0x0002ed62,lp
ram:000a5c06  LAB_ram_000a5c06: movhi 0x104,r0,r1
ram:000a5c0a  clr1 0x7,0x4eb4[r1]
ram:000a5c0e  movhi 0x104,r0,r1
ram:000a5c12  clr1 0x0,0x4eb4[r1]
ram:000a5c16  mov 0x7,r6
ram:000a5c18  mov 0x1,r7
ram:000a5c1a  jarl 0x000a5852,lp
ram:000a5c1e  mov 0x3,r6
ram:000a5c20  mov 0x1,r7
ram:000a5c22  jarl 0x000a5852,lp
ram:000a5c26  LAB_ram_000a5c26: movhi 0x104,r0,r13
ram:000a5c2a  ld.w 0x18bc[r13],r13
ram:000a5c2e  cmp 0x5,r13
ram:000a5c30  bne 0x000a5c98
ram:000a5c32  movhi 0x104,r0,r1
ram:000a5c36  st.b r0,0x18df[r1]
ram:000a5c3a  br 0x000a5c98
ram:000a5c3c  LAB_ram_000a5c3c: movhi 0x104,r0,r12
ram:000a5c40  ld.w 0x18bc[r12],r12
ram:000a5c44  cmp 0x4,r12
ram:000a5c46  bne 0x000a5c98
ram:000a5c48  movhi 0x104,r0,r11
ram:000a5c4c  ld.bu 0x18df[r11],r11
ram:000a5c50  cmp r0,r11
ram:000a5c52  bne 0x000a5c98
ram:000a5c54  movhi 0x104,r0,r1
ram:000a5c58  st.b r0,0x18dc[r1]
ram:000a5c5c  movhi 0x104,r0,r6
ram:000a5c60  ld.w 0x18b8[r6],r6
ram:000a5c64  mov 0x4,r7
ram:000a5c66  mov 0xf0114,r8
ram:000a5c6c  jarl 0x0002f008,lp
ram:000a5c70  movea 0x37,r0,r6
ram:000a5c74  mov 0x0,r7
ram:000a5c76  mov 0x0,r8
ram:000a5c78  jarl 0x0003a638,lp
ram:000a5c7c  cmp r0,r10
ram:000a5c7e  bne 0x000a5c98
ram:000a5c80  movhi 0x104,r0,r6
ram:000a5c84  ld.w 0x18b8[r6],r6
ram:000a5c88  mov 0x1,r7
ram:000a5c8a  jarl 0x0002ed06,lp
ram:000a5c8e  mov 0xf0264,r6
ram:000a5c94  jarl 0x0002ed62,lp
ram:000a5c98  LAB_ram_000a5c98: mov 0x10418bc,r7
ram:000a5c9e  movea 0x3b,r0,r6
ram:000a5ca2  mov 0x4,r8
ram:000a5ca4  jarl 0x0003a638,lp
ram:000a5ca8  cmp r0,r10
ram:000a5caa  bne 0x000a5cc4
ram:000a5cac  movhi 0x104,r0,r6
ram:000a5cb0  ld.w 0x18b8[r6],r6
ram:000a5cb4  mov 0x1,r7
ram:000a5cb6  jarl 0x0002ed06,lp
ram:000a5cba  mov 0xf02bc,r6
ram:000a5cc0  jarl 0x0002ed62,lp
ram:000a5cc4  LAB_ram_000a5cc4: ld.w 0x8[sp],lp
ram:000a5cc8  add 0xc,sp
ram:000a5cca  jmp [lp]
*/
