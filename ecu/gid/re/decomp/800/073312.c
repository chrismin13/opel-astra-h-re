// FuBC_on_message @ ram:00073312  (1362 bytes)

/* Sets the test mode flag */

uint FuBC_on_message(uint param_1,int *param_2,char param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < 0xfc) {
    if (param_1 < 0x70) {
      if (param_1 == 0x19) {
        uVar2 = FUN_ram_000089ea();
        FUN_ram_0003aa74(0x19,100,uVar2);
        uVar2 = FUN_ram_000732d2();
        FuBC_execute(uVar2);
        DAT_ram_010023ac = DAT_ram_010023ac + 1;
        if ((uint)DAT_ram_010023ac % 10 != 0) {
          return (uint)DAT_ram_010023ac;
        }
        uVar2 = FUN_ram_000732d2();
        uVar3 = FuBC_update_screen(uVar2);
        DAT_ram_010023ac = 0;
        return uVar3;
      }
      if (param_1 == 0x26) {
        if (*param_2 == 4) {
          uVar2 = FUN_ram_000732d2();
          uVar3 = FUN_ram_00090e08(uVar2,0x26,param_2,param_3);
          return uVar3;
        }
        uVar2 = FUN_ram_000732d2();
        uVar3 = FUN_ram_00073fa0(uVar2);
        return uVar3;
      }
      if (param_1 == 0x53) {
        uVar2 = FUN_ram_000732d2();
        uVar3 = FUN_ram_00090e08(uVar2,0x4e,param_2,param_3);
        return uVar3;
      }
      if (param_1 == 100) {
        uVar2 = FUN_ram_000732d2();
        uVar3 = FUN_ram_00090e08(uVar2,0x5f,param_2,param_3);
        return uVar3;
      }
    }
    else if (param_1 < 0xa9) {
      if (param_1 == 0x70) {
        uVar2 = FUN_ram_000732d2();
        uVar3 = FUN_ram_00090e08(uVar2,0x70,param_2,param_3);
        return uVar3;
      }
      if (param_1 == 0x7b) {
        uVar3 = FUN_ram_000732d2();
        *(char *)(uVar3 + 0x8c08) = (char)*param_2;
        *(undefined4 *)(uVar3 + 0x8c0c) = 0;
        return uVar3;
      }
      if (param_1 == 0x9e) {
        uVar2 = FUN_ram_000732d2();
        uVar3 = FuBC_set_test_mode_log(uVar2);
        return uVar3;
      }
      if (param_1 == 0xa8) {
        iVar4 = FUN_ram_000732d2();
        *(undefined1 *)(*(int *)(iVar4 + 0x1c64) + 0x1c) = 1;
        iVar4 = FUN_ram_000732d2();
        uVar3 = FUN_ram_000769ba(*(undefined4 *)(iVar4 + 0x1a0),1);
        return uVar3;
      }
    }
    else {
      if (param_1 == 0xa9) {
        iVar4 = FUN_ram_000732d2();
        *(undefined1 *)(*(int *)(iVar4 + 0x1c64) + 0x1c) = 0;
        iVar4 = FUN_ram_000732d2();
        FUN_ram_000769a8(*(undefined4 *)(iVar4 + 0x1a0),0);
        iVar4 = FUN_ram_000732d2();
        uVar3 = FUN_ram_000769ba(*(undefined4 *)(iVar4 + 0x1a0),0);
        return uVar3;
      }
      if (param_1 == 0xd8) {
        iVar4 = FUN_ram_000732d2();
        uVar3 = FUN_ram_00076880(*(undefined4 *)(iVar4 + 0x1a0),param_2);
        return uVar3;
      }
      if (param_1 == 0xdd) {
        iVar4 = FUN_ram_000732d2();
        uVar3 = FUN_ram_000768e0(*(undefined4 *)(iVar4 + 0x1a0),param_2);
        return uVar3;
      }
      if (param_1 == 0xe5) {
        uVar2 = FUN_ram_000732d2();
        FuBC_execute(uVar2);
        uVar2 = FUN_ram_000732d2();
        uVar3 = FuBC_update_screen(uVar2);
        return uVar3;
      }
    }
  }
  else if (param_1 < 0x106) {
    if (param_1 < 0xfd) {
      uVar2 = FUN_ram_000732d2();
      uVar3 = FUN_ram_00090e08(uVar2,0xfc,param_2,param_3);
      return uVar3;
    }
    if (param_1 == 0xfd) {
      uVar2 = FUN_ram_000732d2();
      FuBC_update_screen(uVar2);
      uVar2 = FUN_ram_000732d2();
      uVar3 = FUN_ram_0008f93e(uVar2,0x96,9,0);
      return uVar3;
    }
    if (param_1 < 0xff) {
      uVar2 = FUN_ram_000732d2();
      FuBC_update_screen(uVar2);
      uVar2 = FUN_ram_000732d2();
      uVar3 = FUN_ram_0008f9d2(uVar2,0x96);
      return uVar3;
    }
    if (param_1 == 0xff) {
      uVar2 = FUN_ram_000732d2();
      FuBC_update_screen(uVar2);
      uVar2 = FUN_ram_000732d2();
      FUN_ram_0008f9d2(uVar2,0x96);
      iVar4 = FUN_ram_000732d2();
      uVar3 = FUN_ram_000769a8(*(undefined4 *)(iVar4 + 0x1a0),1);
      return uVar3;
    }
  }
  else if (param_1 < 0x112) {
    if (param_1 < 0x107) {
      uVar2 = FUN_ram_000732d2();
      FuBC_update_screen(uVar2);
      iVar4 = FUN_ram_000732d2();
      *(bool *)(iVar4 + 0x23f) = (char)*param_2 != '\0';
      iVar4 = FUN_ram_000732d2();
      uVar1 = FUN_ram_0006f384(9);
      *(undefined1 *)(iVar4 + 0x23c) = uVar1;
      iVar4 = FUN_ram_000732d2();
      *(undefined1 *)(iVar4 + 0x23d) = 0;
      iVar4 = FUN_ram_000732d2();
      *(undefined1 *)(iVar4 + 0x23e) = 0;
      iVar4 = FUN_ram_000732d2();
      if (*(char *)(iVar4 + 0x23c) == '\0') {
        uVar2 = FUN_ram_000732d2();
        uVar3 = FUN_ram_0008f93e(uVar2,0x91,9,0);
        return uVar3;
      }
      iVar4 = FUN_ram_000732d2();
      *(undefined1 *)(iVar4 + 0x6e6) = 0xa3;
      uVar2 = FUN_ram_000732d2();
      uVar3 = FUN_ram_0008fbfe(uVar2,9,0xa3,2);
      if (uVar3 != 0) {
        return uVar3;
      }
      uVar2 = FUN_ram_000732d2();
      FUN_ram_0008f93e(uVar2,0x91,9,0);
      FUN_ram_0002ed1a(0xf,1);
      uVar3 = log_printf(
                        "FUBC:FU_BC_MessageHandler (REQ_FOR_DATA_CHECK): RequestDataExchange failed\n"
                        );
      return uVar3;
    }
    if (param_1 == 0x107) {
      if ((param_3 != '\0') && ((char)*param_2 == '\0')) {
        iVar4 = FUN_ram_000732d2();
        *(undefined1 *)(iVar4 + 0x6e4) = 1;
        iVar4 = FUN_ram_000732d2();
        *(undefined1 *)(iVar4 + 0x6e6) = 0x80;
        uVar2 = FUN_ram_000732d2();
        iVar4 = FUN_ram_0008fbfe(uVar2,9,0x80,2);
        if (iVar4 == 0) {
          FUN_ram_0002ed1a(0xf,1);
          log_printf(
                    "FUBC:FU_BC_MessageHandler (REQ_FU_FUNCTIONALITY): RequestDataExchange failed\n"
                    );
        }
      }
      iVar4 = FUN_ram_000732d2();
      if (*(char *)(iVar4 + 0x23c) != '\0') {
        uVar2 = FUN_ram_000732d2();
        iVar4 = FUN_ram_0008fbfe(uVar2,9,0xa2,2);
        if (iVar4 == 0) {
          FUN_ram_0002ed1a(0xf,1);
          log_printf(
                    "FUBC:FU_BC_MessageHandler (REQ_FOR_DATA_STOP_CONT): RequestDataExchange failed\n"
                    );
        }
      }
      uVar2 = FUN_ram_000732d2();
      FuBC_update_screen(uVar2);
      uVar2 = FUN_ram_000732d2();
      uVar3 = FUN_ram_0008f9d2(uVar2,0x91);
      return uVar3;
    }
    if (param_1 == 0x10d) {
      uVar2 = FUN_ram_000732d2();
      uVar3 = FUN_ram_00075272(uVar2,param_2);
      return uVar3;
    }
    if (param_1 == 0x111) {
      uVar2 = FUN_ram_0007191e();
      uVar3 = FUN_ram_0007175a(uVar2,0,0x10000,0x1000);
      return uVar3;
    }
  }
  else {
    if (param_1 < 0x113) {
      uVar2 = FUN_ram_000719b8();
      uVar3 = FUN_ram_0007175a(uVar2,0,0x10000,0x400);
      return uVar3;
    }
    if (param_1 == 0x113) {
      uVar2 = FUN_ram_00071a48();
      uVar3 = FUN_ram_0007175a(uVar2,0,0x10000,0x400);
      return uVar3;
    }
    if (param_1 < 0x115) {
      iVar4 = FUN_ram_000732d2();
      uVar3 = FUN_ram_00076a58(*(undefined4 *)(iVar4 + 0x1a0),1);
      return uVar3;
    }
    if (param_1 == 0x115) {
      iVar4 = FUN_ram_000732d2();
      uVar3 = FUN_ram_00076a58(*(undefined4 *)(iVar4 + 0x1a0),0);
      return uVar3;
    }
  }
  FUN_ram_0002ed1a(0xf,1);
  uVar3 = log_printf("FUBC:Unknown message ID!\n");
  return uVar3;
}


/* ---- disassembly ----
ram:00073312  add -0xc,sp
ram:00073314  st.w lp,0x8[sp]
ram:00073318  st.w r28,0x4[sp]
ram:0007331c  st.w r29,0x0[sp]
ram:00073320  mov r7,r29
ram:00073322  mov r8,r28
ram:00073324  zxb r28
ram:00073326  mov r6,r10
ram:00073328  movea 0xfc,r0,r18
ram:0007332c  cmp r18,r10
ram:0007332e  bnc 0x000733dc
ram:00073330  movea 0x70,r0,r18
ram:00073334  cmp r18,r10
ram:00073336  bnc 0x0007336c
ram:00073338  movea 0x19,r0,r18
ram:0007333c  cmp r18,r10
ram:0007333e  bne 0x00073344
ram:00073340  jr 0x0007345e
ram:00073344  LAB_ram_00073344: movea 0x26,r0,r18
ram:00073348  cmp r18,r10
ram:0007334a  bne 0x00073350
ram:0007334c  jr 0x00073568
ram:00073350  LAB_ram_00073350: movea 0x53,r0,r18
ram:00073354  cmp r18,r10
ram:00073356  bne 0x0007335c
ram:00073358  jr 0x00073534
ram:0007335c  LAB_ram_0007335c: movea 0x64,r0,r18
ram:00073360  cmp r18,r10
ram:00073362  bne 0x00073368
ram:00073364  jr 0x0007359a
ram:00073368  LAB_ram_00073368: jr 0x00073842
ram:0007336c  LAB_ram_0007336c: movea 0xa9,r0,r18
ram:00073370  cmp r18,r10
ram:00073372  bnc 0x000733a8
ram:00073374  movea 0x70,r0,r18
ram:00073378  cmp r18,r10
ram:0007337a  bne 0x00073380
ram:0007337c  jr 0x0007354e
ram:00073380  LAB_ram_00073380: movea 0x7b,r0,r18
ram:00073384  cmp r18,r10
ram:00073386  bne 0x0007338c
ram:00073388  jr 0x000735c2
ram:0007338c  LAB_ram_0007338c: movea 0x9e,r0,r18
ram:00073390  cmp r18,r10
ram:00073392  bne 0x00073398
ram:00073394  jr 0x000735b4
ram:00073398  LAB_ram_00073398: movea 0xa8,r0,r18
ram:0007339c  cmp r18,r10
ram:0007339e  bne 0x000733a4
ram:000733a0  jr 0x000735e6
ram:000733a4  LAB_ram_000733a4: jr 0x00073842
ram:000733a8  LAB_ram_000733a8: movea 0xa9,r0,r18
ram:000733ac  cmp r18,r10
ram:000733ae  bne 0x000733b4
ram:000733b0  jr 0x00073606
ram:000733b4  LAB_ram_000733b4: movea 0xd8,r0,r18
ram:000733b8  cmp r18,r10
ram:000733ba  bne 0x000733c0
ram:000733bc  jr 0x00073814
ram:000733c0  LAB_ram_000733c0: movea 0xdd,r0,r18
ram:000733c4  cmp r18,r10
ram:000733c6  bne 0x000733cc
ram:000733c8  jr 0x00073824
ram:000733cc  LAB_ram_000733cc: movea 0xe5,r0,r18
ram:000733d0  cmp r18,r10
ram:000733d2  bne 0x000733d8
ram:000733d4  jr 0x0007351c
ram:000733d8  LAB_ram_000733d8: jr 0x00073842
ram:000733dc  LAB_ram_000733dc: movea 0x106,r0,r18
ram:000733e0  cmp r18,r10
ram:000733e2  bnc 0x0007340c
ram:000733e4  movea 0xfd,r0,r18
ram:000733e8  cmp r18,r10
ram:000733ea  bnc 0x000733f0
ram:000733ec  jr 0x000737fc
ram:000733f0  LAB_ram_000733f0: bne 0x000733f6
ram:000733f2  jr 0x0007369c
ram:000733f6  LAB_ram_000733f6: movea 0xff,r0,r18
ram:000733fa  cmp r18,r10
ram:000733fc  bnc 0x00073402
ram:000733fe  jr 0x00073680
ram:00073402  LAB_ram_00073402: bne 0x00073408
ram:00073404  jr 0x00073656
ram:00073408  LAB_ram_00073408: jr 0x00073842
ram:0007340c  LAB_ram_0007340c: movea 0x112,r0,r18
ram:00073410  cmp r18,r10
ram:00073412  bnc 0x0007343e
ram:00073414  movea 0x107,r0,r18
ram:00073418  cmp r18,r10
ram:0007341a  bnc 0x00073420
ram:0007341c  jr 0x00073758
ram:00073420  LAB_ram_00073420: bne 0x00073426
ram:00073422  jr 0x000736bc
ram:00073426  LAB_ram_00073426: movea 0x10d,r0,r18
ram:0007342a  cmp r18,r10
ram:0007342c  bne 0x00073432
ram:0007342e  jr 0x00073834
ram:00073432  LAB_ram_00073432: movea 0x111,r0,r18
ram:00073436  cmp r18,r10
ram:00073438  be 0x000734d4
ram:0007343a  jr 0x00073842
ram:0007343e  LAB_ram_0007343e: movea 0x113,r0,r18
ram:00073442  cmp r18,r10
ram:00073444  bc 0x000734ec
ram:00073446  be 0x00073504
ram:00073448  movea 0x115,r0,r18
ram:0007344c  cmp r18,r10
ram:0007344e  bnc 0x00073454
ram:00073450  jr 0x00073632
ram:00073454  LAB_ram_00073454: bne 0x0007345a
ram:00073456  jr 0x00073644
ram:0007345a  LAB_ram_0007345a: jr 0x00073842
ram:0007345e  LAB_ram_0007345e: jarl 0x000089ea,lp
ram:00073462  mov r10,r8
ram:00073464  movea 0x19,r0,r6
ram:00073468  movea 0x64,r0,r7
ram:0007346c  jarl 0x0003aa74,lp
ram:00073470  jarl 0x000732d2,lp
ram:00073474  mov r10,r6
ram:00073476  jarl 0x00074c32,lp
ram:0007347a  movhi 0x100,r0,r19
ram:0007347e  ld.bu 0x23ac[r19],r19
ram:00073482  add 0x1,r19
ram:00073484  movhi 0x100,r0,r1
ram:00073488  st.b r19,0x23ac[r1]
ram:0007348c  movhi 0x100,r0,r19
ram:00073490  ld.bu 0x23ac[r19],r19
ram:00073494  zxb r19
ram:00073496  movhi 0x100,r0,r1
ram:0007349a  st.b r19,0x23ac[r1]
ram:0007349e  movhi 0x100,r0,r10
ram:000734a2  ld.bu 0x23ac[r10],r10
ram:000734a6  mov 0xa,r16
ram:000734a8  movhi 0x100,r0,r15
ram:000734ac  ld.bu 0x23ac[r15],r15
ram:000734b0  divh r16,r15,r17
ram:000734b4  cmp r0,r17
ram:000734b6  be 0x000734bc
ram:000734b8  jr 0x00073854
ram:000734bc  LAB_ram_000734bc: jarl 0x000732d2,lp
ram:000734c0  mov r10,r6
ram:000734c2  jarl 0x00074eea,lp
ram:000734c6  mov 0x0,r19
ram:000734c8  movhi 0x100,r0,r1
ram:000734cc  st.b r19,0x23ac[r1]
ram:000734d0  jr 0x00073854
ram:000734d4  LAB_ram_000734d4: jarl 0x0007191e,lp
ram:000734d8  mov r10,r6
ram:000734da  mov 0x0,r7
ram:000734dc  movhi 0x1,r0,r8
ram:000734e0  movea 0x1000,r0,r9
ram:000734e4  jarl 0x0007175a,lp
ram:000734e8  jr 0x00073854
ram:000734ec  LAB_ram_000734ec: jarl 0x000719b8,lp
ram:000734f0  mov r10,r6
ram:000734f2  mov 0x0,r7
ram:000734f4  movhi 0x1,r0,r8
ram:000734f8  movea 0x400,r0,r9
ram:000734fc  jarl 0x0007175a,lp
ram:00073500  jr 0x00073854
ram:00073504  LAB_ram_00073504: jarl 0x00071a48,lp
ram:00073508  mov r10,r6
ram:0007350a  mov 0x0,r7
ram:0007350c  movhi 0x1,r0,r8
ram:00073510  movea 0x400,r0,r9
ram:00073514  jarl 0x0007175a,lp
ram:00073518  jr 0x00073854
ram:0007351c  LAB_ram_0007351c: jarl 0x000732d2,lp
ram:00073520  mov r10,r6
ram:00073522  jarl 0x00074c32,lp
ram:00073526  jarl 0x000732d2,lp
ram:0007352a  mov r10,r6
ram:0007352c  jarl 0x00074eea,lp
ram:00073530  jr 0x00073854
ram:00073534  LAB_ram_00073534: jarl 0x000732d2,lp
ram:00073538  mov r10,r6
ram:0007353a  mov r29,r8
ram:0007353c  mov r28,r14
ram:0007353e  mov r14,r13
ram:00073540  mov r13,r9
ram:00073542  movea 0x4e,r0,r7
ram:00073546  jarl 0x00090e08,lp
ram:0007354a  jr 0x00073854
ram:0007354e  LAB_ram_0007354e: jarl 0x000732d2,lp
ram:00073552  mov r10,r6
ram:00073554  mov r29,r8
ram:00073556  mov r28,r12
ram:00073558  mov r12,r11
ram:0007355a  mov r11,r9
ram:0007355c  movea 0x70,r0,r7
ram:00073560  jarl 0x00090e08,lp
ram:00073564  jr 0x00073854
ram:00073568  LAB_ram_00073568: mov r29,r10
ram:0007356a  ld.w 0x0[r10],r10
ram:0007356e  cmp 0x4,r10
ram:00073570  bne 0x0007358c
ram:00073572  jarl 0x000732d2,lp
ram:00073576  mov r10,r6
ram:00073578  mov r29,r8
ram:0007357a  mov r28,r17
ram:0007357c  mov r17,r16
ram:0007357e  mov r16,r9
ram:00073580  movea 0x26,r0,r7
ram:00073584  jarl 0x00090e08,lp
ram:00073588  jr 0x00073854
ram:0007358c  LAB_ram_0007358c: jarl 0x000732d2,lp
ram:00073590  mov r10,r6
ram:00073592  jarl 0x00073fa0,lp
ram:00073596  jr 0x00073854
ram:0007359a  LAB_ram_0007359a: jarl 0x000732d2,lp
ram:0007359e  mov r10,r6
ram:000735a0  mov r29,r8
ram:000735a2  mov r28,r15
ram:000735a4  mov r15,r14
ram:000735a6  mov r14,r9
ram:000735a8  movea 0x5f,r0,r7
ram:000735ac  jarl 0x00090e08,lp
ram:000735b0  jr 0x00073854
ram:000735b4  LAB_ram_000735b4: jarl 0x000732d2,lp
ram:000735b8  mov r10,r6
ram:000735ba  jarl 0x00073ce2,lp
ram:000735be  jr 0x00073854
ram:000735c2  LAB_ram_000735c2: jarl 0x000732d2,lp
ram:000735c6  ld.bu 0x0[r29],r11
ram:000735ca  movhi 0x1,r10,r18
ram:000735ce  movea -0x73f8,r18,r18
ram:000735d2  st.b r11,0x0[r18]
ram:000735d6  movhi 0x1,r10,r18
ram:000735da  movea -0x73f4,r18,r18
ram:000735de  st.w r0,0x0[r18]
ram:000735e2  jr 0x00073854
ram:000735e6  LAB_ram_000735e6: jarl 0x000732d2,lp
ram:000735ea  ld.w 0x1c64[r10],r10
ram:000735ee  mov 0x1,r13
ram:000735f0  st.b r13,0x1c[r10]
ram:000735f4  jarl 0x000732d2,lp
ram:000735f8  ld.w 0x1a0[r10],r6
ram:000735fc  mov 0x1,r7
ram:000735fe  jarl 0x000769ba,lp
ram:00073602  jr 0x00073854
ram:00073606  LAB_ram_00073606: jarl 0x000732d2,lp
ram:0007360a  ld.w 0x1c64[r10],r10
ram:0007360e  st.b r0,0x1c[r10]
ram:00073612  jarl 0x000732d2,lp
ram:00073616  ld.w 0x1a0[r10],r6
ram:0007361a  mov 0x0,r7
ram:0007361c  jarl 0x000769a8,lp
ram:00073620  jarl 0x000732d2,lp
ram:00073624  ld.w 0x1a0[r10],r6
ram:00073628  mov 0x0,r7
ram:0007362a  jarl 0x000769ba,lp
ram:0007362e  jr 0x00073854
ram:00073632  LAB_ram_00073632: jarl 0x000732d2,lp
ram:00073636  ld.w 0x1a0[r10],r6
ram:0007363a  mov 0x1,r7
ram:0007363c  jarl 0x00076a58,lp
ram:00073640  jr 0x00073854
ram:00073644  LAB_ram_00073644: jarl 0x000732d2,lp
ram:00073648  ld.w 0x1a0[r10],r6
ram:0007364c  mov 0x0,r7
ram:0007364e  jarl 0x00076a58,lp
ram:00073652  jr 0x00073854
ram:00073656  LAB_ram_00073656: jarl 0x000732d2,lp
ram:0007365a  mov r10,r6
ram:0007365c  jarl 0x00074eea,lp
ram:00073660  jarl 0x000732d2,lp
ram:00073664  mov r10,r6
ram:00073666  movea 0x96,r0,r7
ram:0007366a  jarl 0x0008f9d2,lp
ram:0007366e  jarl 0x000732d2,lp
ram:00073672  ld.w 0x1a0[r10],r6
ram:00073676  mov 0x1,r7
ram:00073678  jarl 0x000769a8,lp
ram:0007367c  jr 0x00073854
ram:00073680  LAB_ram_00073680: jarl 0x000732d2,lp
ram:00073684  mov r10,r6
ram:00073686  jarl 0x00074eea,lp
ram:0007368a  jarl 0x000732d2,lp
ram:0007368e  mov r10,r6
ram:00073690  movea 0x96,r0,r7
ram:00073694  jarl 0x0008f9d2,lp
ram:00073698  jr 0x00073854
ram:0007369c  LAB_ram_0007369c: jarl 0x000732d2,lp
ram:000736a0  mov r10,r6
ram:000736a2  jarl 0x00074eea,lp
ram:000736a6  jarl 0x000732d2,lp
ram:000736aa  mov r10,r6
ram:000736ac  movea 0x96,r0,r7
ram:000736b0  mov 0x9,r8
ram:000736b2  mov 0x0,r9
ram:000736b4  jarl 0x0008f93e,lp
ram:000736b8  jr 0x00073854
ram:000736bc  LAB_ram_000736bc: mov r28,r12
ram:000736be  cmp r0,r12
ram:000736c0  be 0x00073708
ram:000736c2  ld.bu 0x0[r29],r11
ram:000736c6  cmp r0,r11
ram:000736c8  bne 0x00073708
ram:000736ca  jarl 0x000732d2,lp
ram:000736ce  mov 0x1,r11
ram:000736d0  st.b r11,0x6e4[r10]
ram:000736d4  jarl 0x000732d2,lp
ram:000736d8  movea 0x80,r0,r11
ram:000736dc  st.b r11,0x6e6[r10]
ram:000736e0  jarl 0x000732d2,lp
ram:000736e4  mov r10,r6
ram:000736e6  mov 0x9,r7
ram:000736e8  movea 0x80,r0,r8
ram:000736ec  mov 0x2,r9
ram:000736ee  jarl 0x0008fbfe,lp
ram:000736f2  cmp r0,r10
ram:000736f4  bne 0x00073708
ram:000736f6  mov 0xf,r6
ram:000736f8  mov 0x1,r7
ram:000736fa  jarl 0x0002ed1a,lp
ram:000736fe  mov 0xd3590,r6
ram:00073704  jarl 0x0002ed62,lp
ram:00073708  LAB_ram_00073708: jarl 0x000732d2,lp
ram:0007370c  ld.bu 0x23c[r10],r10
ram:00073710  cmp r0,r10
ram:00073712  be 0x0007373c
ram:00073714  jarl 0x000732d2,lp
ram:00073718  mov r10,r6
ram:0007371a  mov 0x9,r7
ram:0007371c  movea 0xa2,r0,r8
ram:00073720  mov 0x2,r9
ram:00073722  jarl 0x0008fbfe,lp
ram:00073726  cmp r0,r10
ram:00073728  bne 0x0007373c
ram:0007372a  mov 0xf,r6
ram:0007372c  mov 0x1,r7
ram:0007372e  jarl 0x0002ed1a,lp
ram:00073732  mov 0xd35e0,r6
ram:00073738  jarl 0x0002ed62,lp
ram:0007373c  LAB_ram_0007373c: jarl 0x000732d2,lp
ram:00073740  mov r10,r6
ram:00073742  jarl 0x00074eea,lp
ram:00073746  jarl 0x000732d2,lp
ram:0007374a  mov r10,r6
ram:0007374c  movea 0x91,r0,r7
ram:00073750  jarl 0x0008f9d2,lp
ram:00073754  jr 0x00073854
ram:00073758  LAB_ram_00073758: jarl 0x000732d2,lp
ram:0007375c  mov r10,r6
ram:0007375e  jarl 0x00074eea,lp
ram:00073762  jarl 0x000732d2,lp
ram:00073766  ld.bu 0x0[r29],r11
ram:0007376a  cmp r0,r11
ram:0007376c  setfh r11
ram:00073770  st.b r11,0x23f[r10]
ram:00073774  jarl 0x000732d2,lp
ram:00073778  mov r10,r29
ram:0007377a  mov 0x9,r6
ram:0007377c  jarl 0x0006f384,lp
ram:00073780  st.b r10,0x23c[r29]
ram:00073784  jarl 0x000732d2,lp
ram:00073788  st.b r0,0x23d[r10]
ram:0007378c  jarl 0x000732d2,lp
ram:00073790  st.b r0,0x23e[r10]
ram:00073794  jarl 0x000732d2,lp
ram:00073798  ld.bu 0x23c[r10],r10
ram:0007379c  cmp r0,r10
ram:0007379e  be 0x000737e8
ram:000737a0  jarl 0x000732d2,lp
ram:000737a4  movea 0xa3,r0,r11
ram:000737a8  st.b r11,0x6e6[r10]
ram:000737ac  jarl 0x000732d2,lp
ram:000737b0  mov r10,r6
ram:000737b2  mov 0x9,r7
ram:000737b4  movea 0xa3,r0,r8
ram:000737b8  mov 0x2,r9
ram:000737ba  jarl 0x0008fbfe,lp
ram:000737be  cmp r0,r10
ram:000737c0  bne 0x00073854
ram:000737c2  jarl 0x000732d2,lp
ram:000737c6  mov r10,r6
ram:000737c8  movea 0x91,r0,r7
ram:000737cc  mov 0x9,r8
ram:000737ce  mov 0x0,r9
ram:000737d0  jarl 0x0008f93e,lp
ram:000737d4  mov 0xf,r6
ram:000737d6  mov 0x1,r7
ram:000737d8  jarl 0x0002ed1a,lp
ram:000737dc  mov 0xd3630,r6
ram:000737e2  jarl 0x0002ed62,lp
ram:000737e6  br 0x00073854
ram:000737e8  LAB_ram_000737e8: jarl 0x000732d2,lp
ram:000737ec  mov r10,r6
ram:000737ee  movea 0x91,r0,r7
ram:000737f2  mov 0x9,r8
ram:000737f4  mov 0x0,r9
ram:000737f6  jarl 0x0008f93e,lp
ram:000737fa  br 0x00073854
ram:000737fc  LAB_ram_000737fc: jarl 0x000732d2,lp
ram:00073800  mov r10,r6
ram:00073802  mov r29,r8
ram:00073804  mov r28,r10
ram:00073806  mov r10,r17
ram:00073808  mov r17,r9
ram:0007380a  movea 0xfc,r0,r7
ram:0007380e  jarl 0x00090e08,lp
ram:00073812  br 0x00073854
ram:00073814  LAB_ram_00073814: jarl 0x000732d2,lp
ram:00073818  ld.w 0x1a0[r10],r6
ram:0007381c  mov r29,r7
ram:0007381e  jarl 0x00076880,lp
ram:00073822  br 0x00073854
ram:00073824  LAB_ram_00073824: jarl 0x000732d2,lp
ram:00073828  ld.w 0x1a0[r10],r6
ram:0007382c  mov r29,r7
ram:0007382e  jarl 0x000768e0,lp
ram:00073832  br 0x00073854
ram:00073834  LAB_ram_00073834: jarl 0x000732d2,lp
ram:00073838  mov r10,r6
ram:0007383a  mov r29,r7
ram:0007383c  jarl 0x00075272,lp
ram:00073840  br 0x00073854
ram:00073842  LAB_ram_00073842: mov 0xf,r6
ram:00073844  mov 0x1,r7
ram:00073846  jarl 0x0002ed1a,lp
ram:0007384a  mov 0xd3574,r6
ram:00073850  jarl 0x0002ed62,lp
ram:00073854  LAB_ram_00073854: ld.w 0x8[sp],lp
ram:00073858  ld.w 0x0[sp],r29
ram:0007385c  ld.w 0x4[sp],r28
ram:00073860  add 0xc,sp
ram:00073862  jmp [lp]
*/
