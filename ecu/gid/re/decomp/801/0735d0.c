// FuBC_on_message @ ram:000735d0  (1362 bytes)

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
        FUN_ram_0003a7de(0x19,100,uVar2);
        uVar2 = FUN_ram_00073590();
        FuBC_execute(uVar2);
        DAT_ram_010023b0 = DAT_ram_010023b0 + 1;
        if ((uint)DAT_ram_010023b0 % 10 != 0) {
          return (uint)DAT_ram_010023b0;
        }
        uVar2 = FUN_ram_00073590();
        uVar3 = FuBC_update_screen(uVar2);
        DAT_ram_010023b0 = 0;
        return uVar3;
      }
      if (param_1 == 0x26) {
        if (*param_2 == 4) {
          uVar2 = FUN_ram_00073590();
          uVar3 = FUN_ram_000917ce(uVar2,0x26,param_2,param_3);
          return uVar3;
        }
        uVar2 = FUN_ram_00073590();
        uVar3 = FUN_ram_00074318(uVar2);
        return uVar3;
      }
      if (param_1 == 0x53) {
        uVar2 = FUN_ram_00073590();
        uVar3 = FUN_ram_000917ce(uVar2,0x4e,param_2,param_3);
        return uVar3;
      }
      if (param_1 == 100) {
        uVar2 = FUN_ram_00073590();
        uVar3 = FUN_ram_000917ce(uVar2,0x5f,param_2,param_3);
        return uVar3;
      }
    }
    else if (param_1 < 0xa9) {
      if (param_1 == 0x70) {
        uVar2 = FUN_ram_00073590();
        uVar3 = FUN_ram_000917ce(uVar2,0x70,param_2,param_3);
        return uVar3;
      }
      if (param_1 == 0x7b) {
        uVar3 = FUN_ram_00073590();
        *(char *)(uVar3 + 0x8dd4) = (char)*param_2;
        *(undefined4 *)(uVar3 + 0x8dd8) = 0;
        return uVar3;
      }
      if (param_1 == 0x9e) {
        uVar2 = FUN_ram_00073590();
        uVar3 = FuBC_set_test_mode_log(uVar2);
        return uVar3;
      }
      if (param_1 == 0xa8) {
        iVar4 = FUN_ram_00073590();
        *(undefined1 *)(*(int *)(iVar4 + 0x1e30) + 0x1c) = 1;
        iVar4 = FUN_ram_00073590();
        uVar3 = FUN_ram_00076e5c(*(undefined4 *)(iVar4 + 0x2c4),1);
        return uVar3;
      }
    }
    else {
      if (param_1 == 0xa9) {
        iVar4 = FUN_ram_00073590();
        *(undefined1 *)(*(int *)(iVar4 + 0x1e30) + 0x1c) = 0;
        iVar4 = FUN_ram_00073590();
        FUN_ram_00076e4a(*(undefined4 *)(iVar4 + 0x2c4),0);
        iVar4 = FUN_ram_00073590();
        uVar3 = FUN_ram_00076e5c(*(undefined4 *)(iVar4 + 0x2c4),0);
        return uVar3;
      }
      if (param_1 == 0xd8) {
        iVar4 = FUN_ram_00073590();
        uVar3 = FUN_ram_00076d22(*(undefined4 *)(iVar4 + 0x2c4),param_2);
        return uVar3;
      }
      if (param_1 == 0xdd) {
        iVar4 = FUN_ram_00073590();
        uVar3 = FUN_ram_00076d82(*(undefined4 *)(iVar4 + 0x2c4),param_2);
        return uVar3;
      }
      if (param_1 == 0xe5) {
        uVar2 = FUN_ram_00073590();
        FuBC_execute(uVar2);
        uVar2 = FUN_ram_00073590();
        uVar3 = FuBC_update_screen(uVar2);
        return uVar3;
      }
    }
  }
  else if (param_1 < 0x106) {
    if (param_1 < 0xfd) {
      uVar2 = FUN_ram_00073590();
      uVar3 = FUN_ram_000917ce(uVar2,0xfc,param_2,param_3);
      return uVar3;
    }
    if (param_1 == 0xfd) {
      uVar2 = FUN_ram_00073590();
      FuBC_update_screen(uVar2);
      uVar2 = FUN_ram_00073590();
      uVar3 = FUN_ram_00090304(uVar2,0x96,9,0);
      return uVar3;
    }
    if (param_1 < 0xff) {
      uVar2 = FUN_ram_00073590();
      FuBC_update_screen(uVar2);
      uVar2 = FUN_ram_00073590();
      uVar3 = FUN_ram_00090398(uVar2,0x96);
      return uVar3;
    }
    if (param_1 == 0xff) {
      uVar2 = FUN_ram_00073590();
      FuBC_update_screen(uVar2);
      uVar2 = FUN_ram_00073590();
      FUN_ram_00090398(uVar2,0x96);
      iVar4 = FUN_ram_00073590();
      uVar3 = FUN_ram_00076e4a(*(undefined4 *)(iVar4 + 0x2c4),1);
      return uVar3;
    }
  }
  else if (param_1 < 0x112) {
    if (param_1 < 0x107) {
      uVar2 = FUN_ram_00073590();
      FuBC_update_screen(uVar2);
      iVar4 = FUN_ram_00073590();
      *(bool *)(iVar4 + 0x363) = (char)*param_2 != '\0';
      iVar4 = FUN_ram_00073590();
      uVar1 = FUN_ram_0006f440(9);
      *(undefined1 *)(iVar4 + 0x360) = uVar1;
      iVar4 = FUN_ram_00073590();
      *(undefined1 *)(iVar4 + 0x361) = 0;
      iVar4 = FUN_ram_00073590();
      *(undefined1 *)(iVar4 + 0x362) = 0;
      iVar4 = FUN_ram_00073590();
      if (*(char *)(iVar4 + 0x360) == '\0') {
        uVar2 = FUN_ram_00073590();
        uVar3 = FUN_ram_00090304(uVar2,0x91,9,0);
        return uVar3;
      }
      iVar4 = FUN_ram_00073590();
      *(undefined1 *)(iVar4 + 0x80a) = 0xa3;
      uVar2 = FUN_ram_00073590();
      uVar3 = FUN_ram_000905c4(uVar2,9,0xa3,2);
      if (uVar3 != 0) {
        return uVar3;
      }
      uVar2 = FUN_ram_00073590();
      FUN_ram_00090304(uVar2,0x91,9,0);
      FUN_ram_0002ea78(0xf,1);
      uVar3 = log_printf(
                        "FUBC:FU_BC_MessageHandler (REQ_FOR_DATA_CHECK): RequestDataExchange failed\n"
                        );
      return uVar3;
    }
    if (param_1 == 0x107) {
      if ((param_3 != '\0') && ((char)*param_2 == '\0')) {
        iVar4 = FUN_ram_00073590();
        *(undefined1 *)(iVar4 + 0x808) = 1;
        iVar4 = FUN_ram_00073590();
        *(undefined1 *)(iVar4 + 0x80a) = 0x80;
        uVar2 = FUN_ram_00073590();
        iVar4 = FUN_ram_000905c4(uVar2,9,0x80,2);
        if (iVar4 == 0) {
          FUN_ram_0002ea78(0xf,1);
          log_printf(
                    "FUBC:FU_BC_MessageHandler (REQ_FU_FUNCTIONALITY): RequestDataExchange failed\n"
                    );
        }
      }
      iVar4 = FUN_ram_00073590();
      if (*(char *)(iVar4 + 0x360) != '\0') {
        uVar2 = FUN_ram_00073590();
        iVar4 = FUN_ram_000905c4(uVar2,9,0xa2,2);
        if (iVar4 == 0) {
          FUN_ram_0002ea78(0xf,1);
          log_printf(
                    "FUBC:FU_BC_MessageHandler (REQ_FOR_DATA_STOP_CONT): RequestDataExchange failed\n"
                    );
        }
      }
      uVar2 = FUN_ram_00073590();
      FuBC_update_screen(uVar2);
      uVar2 = FUN_ram_00073590();
      uVar3 = FUN_ram_00090398(uVar2,0x91);
      return uVar3;
    }
    if (param_1 == 0x10d) {
      uVar2 = FUN_ram_00073590();
      uVar3 = FUN_ram_00075714(uVar2,param_2);
      return uVar3;
    }
    if (param_1 == 0x111) {
      uVar2 = FUN_ram_000719da();
      uVar3 = FUN_ram_00071816(uVar2,0,0x10000,0x1000);
      return uVar3;
    }
  }
  else {
    if (param_1 < 0x113) {
      uVar2 = FUN_ram_00071a74();
      uVar3 = FUN_ram_00071816(uVar2,0,0x10000,0x400);
      return uVar3;
    }
    if (param_1 == 0x113) {
      uVar2 = FUN_ram_00071b04();
      uVar3 = FUN_ram_00071816(uVar2,0,0x10000,0x400);
      return uVar3;
    }
    if (param_1 < 0x115) {
      iVar4 = FUN_ram_00073590();
      uVar3 = FUN_ram_00076efa(*(undefined4 *)(iVar4 + 0x2c4),1);
      return uVar3;
    }
    if (param_1 == 0x115) {
      iVar4 = FUN_ram_00073590();
      uVar3 = FUN_ram_00076efa(*(undefined4 *)(iVar4 + 0x2c4),0);
      return uVar3;
    }
  }
  FUN_ram_0002ea78(0xf,1);
  uVar3 = log_printf("FUBC:Unknown message ID!\n");
  return uVar3;
}


/* ---- disassembly ----
ram:000735d0  add -0xc,sp
ram:000735d2  st.w lp,0x8[sp]
ram:000735d6  st.w r28,0x4[sp]
ram:000735da  st.w r29,0x0[sp]
ram:000735de  mov r7,r29
ram:000735e0  mov r8,r28
ram:000735e2  zxb r28
ram:000735e4  mov r6,r10
ram:000735e6  movea 0xfc,r0,r18
ram:000735ea  cmp r18,r10
ram:000735ec  bnc 0x0007369a
ram:000735ee  movea 0x70,r0,r18
ram:000735f2  cmp r18,r10
ram:000735f4  bnc 0x0007362a
ram:000735f6  movea 0x19,r0,r18
ram:000735fa  cmp r18,r10
ram:000735fc  bne 0x00073602
ram:000735fe  jr 0x0007371c
ram:00073602  LAB_ram_00073602: movea 0x26,r0,r18
ram:00073606  cmp r18,r10
ram:00073608  bne 0x0007360e
ram:0007360a  jr 0x00073826
ram:0007360e  LAB_ram_0007360e: movea 0x53,r0,r18
ram:00073612  cmp r18,r10
ram:00073614  bne 0x0007361a
ram:00073616  jr 0x000737f2
ram:0007361a  LAB_ram_0007361a: movea 0x64,r0,r18
ram:0007361e  cmp r18,r10
ram:00073620  bne 0x00073626
ram:00073622  jr 0x00073858
ram:00073626  LAB_ram_00073626: jr 0x00073b00
ram:0007362a  LAB_ram_0007362a: movea 0xa9,r0,r18
ram:0007362e  cmp r18,r10
ram:00073630  bnc 0x00073666
ram:00073632  movea 0x70,r0,r18
ram:00073636  cmp r18,r10
ram:00073638  bne 0x0007363e
ram:0007363a  jr 0x0007380c
ram:0007363e  LAB_ram_0007363e: movea 0x7b,r0,r18
ram:00073642  cmp r18,r10
ram:00073644  bne 0x0007364a
ram:00073646  jr 0x00073880
ram:0007364a  LAB_ram_0007364a: movea 0x9e,r0,r18
ram:0007364e  cmp r18,r10
ram:00073650  bne 0x00073656
ram:00073652  jr 0x00073872
ram:00073656  LAB_ram_00073656: movea 0xa8,r0,r18
ram:0007365a  cmp r18,r10
ram:0007365c  bne 0x00073662
ram:0007365e  jr 0x000738a4
ram:00073662  LAB_ram_00073662: jr 0x00073b00
ram:00073666  LAB_ram_00073666: movea 0xa9,r0,r18
ram:0007366a  cmp r18,r10
ram:0007366c  bne 0x00073672
ram:0007366e  jr 0x000738c4
ram:00073672  LAB_ram_00073672: movea 0xd8,r0,r18
ram:00073676  cmp r18,r10
ram:00073678  bne 0x0007367e
ram:0007367a  jr 0x00073ad2
ram:0007367e  LAB_ram_0007367e: movea 0xdd,r0,r18
ram:00073682  cmp r18,r10
ram:00073684  bne 0x0007368a
ram:00073686  jr 0x00073ae2
ram:0007368a  LAB_ram_0007368a: movea 0xe5,r0,r18
ram:0007368e  cmp r18,r10
ram:00073690  bne 0x00073696
ram:00073692  jr 0x000737da
ram:00073696  LAB_ram_00073696: jr 0x00073b00
ram:0007369a  LAB_ram_0007369a: movea 0x106,r0,r18
ram:0007369e  cmp r18,r10
ram:000736a0  bnc 0x000736ca
ram:000736a2  movea 0xfd,r0,r18
ram:000736a6  cmp r18,r10
ram:000736a8  bnc 0x000736ae
ram:000736aa  jr 0x00073aba
ram:000736ae  LAB_ram_000736ae: bne 0x000736b4
ram:000736b0  jr 0x0007395a
ram:000736b4  LAB_ram_000736b4: movea 0xff,r0,r18
ram:000736b8  cmp r18,r10
ram:000736ba  bnc 0x000736c0
ram:000736bc  jr 0x0007393e
ram:000736c0  LAB_ram_000736c0: bne 0x000736c6
ram:000736c2  jr 0x00073914
ram:000736c6  LAB_ram_000736c6: jr 0x00073b00
ram:000736ca  LAB_ram_000736ca: movea 0x112,r0,r18
ram:000736ce  cmp r18,r10
ram:000736d0  bnc 0x000736fc
ram:000736d2  movea 0x107,r0,r18
ram:000736d6  cmp r18,r10
ram:000736d8  bnc 0x000736de
ram:000736da  jr 0x00073a16
ram:000736de  LAB_ram_000736de: bne 0x000736e4
ram:000736e0  jr 0x0007397a
ram:000736e4  LAB_ram_000736e4: movea 0x10d,r0,r18
ram:000736e8  cmp r18,r10
ram:000736ea  bne 0x000736f0
ram:000736ec  jr 0x00073af2
ram:000736f0  LAB_ram_000736f0: movea 0x111,r0,r18
ram:000736f4  cmp r18,r10
ram:000736f6  be 0x00073792
ram:000736f8  jr 0x00073b00
ram:000736fc  LAB_ram_000736fc: movea 0x113,r0,r18
ram:00073700  cmp r18,r10
ram:00073702  bc 0x000737aa
ram:00073704  be 0x000737c2
ram:00073706  movea 0x115,r0,r18
ram:0007370a  cmp r18,r10
ram:0007370c  bnc 0x00073712
ram:0007370e  jr 0x000738f0
ram:00073712  LAB_ram_00073712: bne 0x00073718
ram:00073714  jr 0x00073902
ram:00073718  LAB_ram_00073718: jr 0x00073b00
ram:0007371c  LAB_ram_0007371c: jarl 0x000089ea,lp
ram:00073720  mov r10,r8
ram:00073722  movea 0x19,r0,r6
ram:00073726  movea 0x64,r0,r7
ram:0007372a  jarl 0x0003a7de,lp
ram:0007372e  jarl 0x00073590,lp
ram:00073732  mov r10,r6
ram:00073734  jarl 0x00074faa,lp
ram:00073738  movhi 0x100,r0,r19
ram:0007373c  ld.bu 0x23b0[r19],r19
ram:00073740  add 0x1,r19
ram:00073742  movhi 0x100,r0,r1
ram:00073746  st.b r19,0x23b0[r1]
ram:0007374a  movhi 0x100,r0,r19
ram:0007374e  ld.bu 0x23b0[r19],r19
ram:00073752  zxb r19
ram:00073754  movhi 0x100,r0,r1
ram:00073758  st.b r19,0x23b0[r1]
ram:0007375c  movhi 0x100,r0,r10
ram:00073760  ld.bu 0x23b0[r10],r10
ram:00073764  mov 0xa,r16
ram:00073766  movhi 0x100,r0,r15
ram:0007376a  ld.bu 0x23b0[r15],r15
ram:0007376e  divh r16,r15,r17
ram:00073772  cmp r0,r17
ram:00073774  be 0x0007377a
ram:00073776  jr 0x00073b12
ram:0007377a  LAB_ram_0007377a: jarl 0x00073590,lp
ram:0007377e  mov r10,r6
ram:00073780  jarl 0x000752b8,lp
ram:00073784  mov 0x0,r19
ram:00073786  movhi 0x100,r0,r1
ram:0007378a  st.b r19,0x23b0[r1]
ram:0007378e  jr 0x00073b12
ram:00073792  LAB_ram_00073792: jarl 0x000719da,lp
ram:00073796  mov r10,r6
ram:00073798  mov 0x0,r7
ram:0007379a  movhi 0x1,r0,r8
ram:0007379e  movea 0x1000,r0,r9
ram:000737a2  jarl 0x00071816,lp
ram:000737a6  jr 0x00073b12
ram:000737aa  LAB_ram_000737aa: jarl 0x00071a74,lp
ram:000737ae  mov r10,r6
ram:000737b0  mov 0x0,r7
ram:000737b2  movhi 0x1,r0,r8
ram:000737b6  movea 0x400,r0,r9
ram:000737ba  jarl 0x00071816,lp
ram:000737be  jr 0x00073b12
ram:000737c2  LAB_ram_000737c2: jarl 0x00071b04,lp
ram:000737c6  mov r10,r6
ram:000737c8  mov 0x0,r7
ram:000737ca  movhi 0x1,r0,r8
ram:000737ce  movea 0x400,r0,r9
ram:000737d2  jarl 0x00071816,lp
ram:000737d6  jr 0x00073b12
ram:000737da  LAB_ram_000737da: jarl 0x00073590,lp
ram:000737de  mov r10,r6
ram:000737e0  jarl 0x00074faa,lp
ram:000737e4  jarl 0x00073590,lp
ram:000737e8  mov r10,r6
ram:000737ea  jarl 0x000752b8,lp
ram:000737ee  jr 0x00073b12
ram:000737f2  LAB_ram_000737f2: jarl 0x00073590,lp
ram:000737f6  mov r10,r6
ram:000737f8  mov r29,r8
ram:000737fa  mov r28,r14
ram:000737fc  mov r14,r13
ram:000737fe  mov r13,r9
ram:00073800  movea 0x4e,r0,r7
ram:00073804  jarl 0x000917ce,lp
ram:00073808  jr 0x00073b12
ram:0007380c  LAB_ram_0007380c: jarl 0x00073590,lp
ram:00073810  mov r10,r6
ram:00073812  mov r29,r8
ram:00073814  mov r28,r12
ram:00073816  mov r12,r11
ram:00073818  mov r11,r9
ram:0007381a  movea 0x70,r0,r7
ram:0007381e  jarl 0x000917ce,lp
ram:00073822  jr 0x00073b12
ram:00073826  LAB_ram_00073826: mov r29,r10
ram:00073828  ld.w 0x0[r10],r10
ram:0007382c  cmp 0x4,r10
ram:0007382e  bne 0x0007384a
ram:00073830  jarl 0x00073590,lp
ram:00073834  mov r10,r6
ram:00073836  mov r29,r8
ram:00073838  mov r28,r17
ram:0007383a  mov r17,r16
ram:0007383c  mov r16,r9
ram:0007383e  movea 0x26,r0,r7
ram:00073842  jarl 0x000917ce,lp
ram:00073846  jr 0x00073b12
ram:0007384a  LAB_ram_0007384a: jarl 0x00073590,lp
ram:0007384e  mov r10,r6
ram:00073850  jarl 0x00074318,lp
ram:00073854  jr 0x00073b12
ram:00073858  LAB_ram_00073858: jarl 0x00073590,lp
ram:0007385c  mov r10,r6
ram:0007385e  mov r29,r8
ram:00073860  mov r28,r15
ram:00073862  mov r15,r14
ram:00073864  mov r14,r9
ram:00073866  movea 0x5f,r0,r7
ram:0007386a  jarl 0x000917ce,lp
ram:0007386e  jr 0x00073b12
ram:00073872  LAB_ram_00073872: jarl 0x00073590,lp
ram:00073876  mov r10,r6
ram:00073878  jarl 0x0007405a,lp
ram:0007387c  jr 0x00073b12
ram:00073880  LAB_ram_00073880: jarl 0x00073590,lp
ram:00073884  ld.bu 0x0[r29],r11
ram:00073888  movhi 0x1,r10,r18
ram:0007388c  movea -0x722c,r18,r18
ram:00073890  st.b r11,0x0[r18]
ram:00073894  movhi 0x1,r10,r18
ram:00073898  movea -0x7228,r18,r18
ram:0007389c  st.w r0,0x0[r18]
ram:000738a0  jr 0x00073b12
ram:000738a4  LAB_ram_000738a4: jarl 0x00073590,lp
ram:000738a8  ld.w 0x1e30[r10],r10
ram:000738ac  mov 0x1,r13
ram:000738ae  st.b r13,0x1c[r10]
ram:000738b2  jarl 0x00073590,lp
ram:000738b6  ld.w 0x2c4[r10],r6
ram:000738ba  mov 0x1,r7
ram:000738bc  jarl 0x00076e5c,lp
ram:000738c0  jr 0x00073b12
ram:000738c4  LAB_ram_000738c4: jarl 0x00073590,lp
ram:000738c8  ld.w 0x1e30[r10],r10
ram:000738cc  st.b r0,0x1c[r10]
ram:000738d0  jarl 0x00073590,lp
ram:000738d4  ld.w 0x2c4[r10],r6
ram:000738d8  mov 0x0,r7
ram:000738da  jarl 0x00076e4a,lp
ram:000738de  jarl 0x00073590,lp
ram:000738e2  ld.w 0x2c4[r10],r6
ram:000738e6  mov 0x0,r7
ram:000738e8  jarl 0x00076e5c,lp
ram:000738ec  jr 0x00073b12
ram:000738f0  LAB_ram_000738f0: jarl 0x00073590,lp
ram:000738f4  ld.w 0x2c4[r10],r6
ram:000738f8  mov 0x1,r7
ram:000738fa  jarl 0x00076efa,lp
ram:000738fe  jr 0x00073b12
ram:00073902  LAB_ram_00073902: jarl 0x00073590,lp
ram:00073906  ld.w 0x2c4[r10],r6
ram:0007390a  mov 0x0,r7
ram:0007390c  jarl 0x00076efa,lp
ram:00073910  jr 0x00073b12
ram:00073914  LAB_ram_00073914: jarl 0x00073590,lp
ram:00073918  mov r10,r6
ram:0007391a  jarl 0x000752b8,lp
ram:0007391e  jarl 0x00073590,lp
ram:00073922  mov r10,r6
ram:00073924  movea 0x96,r0,r7
ram:00073928  jarl 0x00090398,lp
ram:0007392c  jarl 0x00073590,lp
ram:00073930  ld.w 0x2c4[r10],r6
ram:00073934  mov 0x1,r7
ram:00073936  jarl 0x00076e4a,lp
ram:0007393a  jr 0x00073b12
ram:0007393e  LAB_ram_0007393e: jarl 0x00073590,lp
ram:00073942  mov r10,r6
ram:00073944  jarl 0x000752b8,lp
ram:00073948  jarl 0x00073590,lp
ram:0007394c  mov r10,r6
ram:0007394e  movea 0x96,r0,r7
ram:00073952  jarl 0x00090398,lp
ram:00073956  jr 0x00073b12
ram:0007395a  LAB_ram_0007395a: jarl 0x00073590,lp
ram:0007395e  mov r10,r6
ram:00073960  jarl 0x000752b8,lp
ram:00073964  jarl 0x00073590,lp
ram:00073968  mov r10,r6
ram:0007396a  movea 0x96,r0,r7
ram:0007396e  mov 0x9,r8
ram:00073970  mov 0x0,r9
ram:00073972  jarl 0x00090304,lp
ram:00073976  jr 0x00073b12
ram:0007397a  LAB_ram_0007397a: mov r28,r12
ram:0007397c  cmp r0,r12
ram:0007397e  be 0x000739c6
ram:00073980  ld.bu 0x0[r29],r11
ram:00073984  cmp r0,r11
ram:00073986  bne 0x000739c6
ram:00073988  jarl 0x00073590,lp
ram:0007398c  mov 0x1,r11
ram:0007398e  st.b r11,0x808[r10]
ram:00073992  jarl 0x00073590,lp
ram:00073996  movea 0x80,r0,r11
ram:0007399a  st.b r11,0x80a[r10]
ram:0007399e  jarl 0x00073590,lp
ram:000739a2  mov r10,r6
ram:000739a4  mov 0x9,r7
ram:000739a6  movea 0x80,r0,r8
ram:000739aa  mov 0x2,r9
ram:000739ac  jarl 0x000905c4,lp
ram:000739b0  cmp r0,r10
ram:000739b2  bne 0x000739c6
ram:000739b4  mov 0xf,r6
ram:000739b6  mov 0x1,r7
ram:000739b8  jarl 0x0002ea78,lp
ram:000739bc  mov 0xd4698,r6
ram:000739c2  jarl 0x0002eac0,lp
ram:000739c6  LAB_ram_000739c6: jarl 0x00073590,lp
ram:000739ca  ld.bu 0x360[r10],r10
ram:000739ce  cmp r0,r10
ram:000739d0  be 0x000739fa
ram:000739d2  jarl 0x00073590,lp
ram:000739d6  mov r10,r6
ram:000739d8  mov 0x9,r7
ram:000739da  movea 0xa2,r0,r8
ram:000739de  mov 0x2,r9
ram:000739e0  jarl 0x000905c4,lp
ram:000739e4  cmp r0,r10
ram:000739e6  bne 0x000739fa
ram:000739e8  mov 0xf,r6
ram:000739ea  mov 0x1,r7
ram:000739ec  jarl 0x0002ea78,lp
ram:000739f0  mov 0xd46e8,r6
ram:000739f6  jarl 0x0002eac0,lp
ram:000739fa  LAB_ram_000739fa: jarl 0x00073590,lp
ram:000739fe  mov r10,r6
ram:00073a00  jarl 0x000752b8,lp
ram:00073a04  jarl 0x00073590,lp
ram:00073a08  mov r10,r6
ram:00073a0a  movea 0x91,r0,r7
ram:00073a0e  jarl 0x00090398,lp
ram:00073a12  jr 0x00073b12
ram:00073a16  LAB_ram_00073a16: jarl 0x00073590,lp
ram:00073a1a  mov r10,r6
ram:00073a1c  jarl 0x000752b8,lp
ram:00073a20  jarl 0x00073590,lp
ram:00073a24  ld.bu 0x0[r29],r11
ram:00073a28  cmp r0,r11
ram:00073a2a  setfh r11
ram:00073a2e  st.b r11,0x363[r10]
ram:00073a32  jarl 0x00073590,lp
ram:00073a36  mov r10,r29
ram:00073a38  mov 0x9,r6
ram:00073a3a  jarl 0x0006f440,lp
ram:00073a3e  st.b r10,0x360[r29]
ram:00073a42  jarl 0x00073590,lp
ram:00073a46  st.b r0,0x361[r10]
ram:00073a4a  jarl 0x00073590,lp
ram:00073a4e  st.b r0,0x362[r10]
ram:00073a52  jarl 0x00073590,lp
ram:00073a56  ld.bu 0x360[r10],r10
ram:00073a5a  cmp r0,r10
ram:00073a5c  be 0x00073aa6
ram:00073a5e  jarl 0x00073590,lp
ram:00073a62  movea 0xa3,r0,r11
ram:00073a66  st.b r11,0x80a[r10]
ram:00073a6a  jarl 0x00073590,lp
ram:00073a6e  mov r10,r6
ram:00073a70  mov 0x9,r7
ram:00073a72  movea 0xa3,r0,r8
ram:00073a76  mov 0x2,r9
ram:00073a78  jarl 0x000905c4,lp
ram:00073a7c  cmp r0,r10
ram:00073a7e  bne 0x00073b12
ram:00073a80  jarl 0x00073590,lp
ram:00073a84  mov r10,r6
ram:00073a86  movea 0x91,r0,r7
ram:00073a8a  mov 0x9,r8
ram:00073a8c  mov 0x0,r9
ram:00073a8e  jarl 0x00090304,lp
ram:00073a92  mov 0xf,r6
ram:00073a94  mov 0x1,r7
ram:00073a96  jarl 0x0002ea78,lp
ram:00073a9a  mov 0xd4738,r6
ram:00073aa0  jarl 0x0002eac0,lp
ram:00073aa4  br 0x00073b12
ram:00073aa6  LAB_ram_00073aa6: jarl 0x00073590,lp
ram:00073aaa  mov r10,r6
ram:00073aac  movea 0x91,r0,r7
ram:00073ab0  mov 0x9,r8
ram:00073ab2  mov 0x0,r9
ram:00073ab4  jarl 0x00090304,lp
ram:00073ab8  br 0x00073b12
ram:00073aba  LAB_ram_00073aba: jarl 0x00073590,lp
ram:00073abe  mov r10,r6
ram:00073ac0  mov r29,r8
ram:00073ac2  mov r28,r10
ram:00073ac4  mov r10,r17
ram:00073ac6  mov r17,r9
ram:00073ac8  movea 0xfc,r0,r7
ram:00073acc  jarl 0x000917ce,lp
ram:00073ad0  br 0x00073b12
ram:00073ad2  LAB_ram_00073ad2: jarl 0x00073590,lp
ram:00073ad6  ld.w 0x2c4[r10],r6
ram:00073ada  mov r29,r7
ram:00073adc  jarl 0x00076d22,lp
ram:00073ae0  br 0x00073b12
ram:00073ae2  LAB_ram_00073ae2: jarl 0x00073590,lp
ram:00073ae6  ld.w 0x2c4[r10],r6
ram:00073aea  mov r29,r7
ram:00073aec  jarl 0x00076d82,lp
ram:00073af0  br 0x00073b12
ram:00073af2  LAB_ram_00073af2: jarl 0x00073590,lp
ram:00073af6  mov r10,r6
ram:00073af8  mov r29,r7
ram:00073afa  jarl 0x00075714,lp
ram:00073afe  br 0x00073b12
ram:00073b00  LAB_ram_00073b00: mov 0xf,r6
ram:00073b02  mov 0x1,r7
ram:00073b04  jarl 0x0002ea78,lp
ram:00073b08  mov 0xd467c,r6
ram:00073b0e  jarl 0x0002eac0,lp
ram:00073b12  LAB_ram_00073b12: ld.w 0x8[sp],lp
ram:00073b16  ld.w 0x0[sp],r29
ram:00073b1a  ld.w 0x4[sp],r28
ram:00073b1e  add 0xc,sp
ram:00073b20  jmp [lp]
*/
