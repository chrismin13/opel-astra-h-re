// FUN_ram_0006da54 @ ram:0006da54  (2002 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0006da54(ushort param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uStack_21;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  byte local_18;
  byte local_17;
  undefined1 local_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  local_18 = DAT_ram_000d2be9;
  local_17 = DAT_ram_000d2bea;
  local_16 = DAT_ram_000d2beb;
  uStack_15 = DAT_ram_000d2bec;
  uStack_14 = DAT_ram_000d2bed;
  uStack_13 = DAT_ram_000d2bee;
  local_20 = DAT_ram_000d2bf1;
  local_1f = DAT_ram_000d2bf2;
  local_1e = DAT_ram_000d2bf3;
  local_1d = DAT_ram_000d2bf4;
  local_1c = DAT_ram_000d2bf5;
  local_1b = DAT_ram_000d2bf6;
  if (7 < param_1) {
    if (param_1 < 0x12) {
      if (param_1 == 8) {
        iVar3 = FUN_ram_0006adf4();
        local_20 = 0xb0;
        local_1f = 8;
        if (iVar3 == 0) {
          local_1c = 0;
          local_1b = 0;
        }
        else {
          local_1c = (undefined1)((uint)iVar3 >> 8);
          local_1b = (undefined1)iVar3;
        }
        local_1d = 0;
        local_1e = 0;
        cs_post_message(0xd0,&local_20,6);
        return;
      }
      if (param_1 == 0xb) {
        uVar6 = 0;
        uVar5 = 0;
        local_20 = *param_2 & 0xf | 0xb0;
        local_1f = param_2[1];
        uVar7 = 0;
        do {
          uVar4 = FUN_ram_0001e3a4(uVar7);
          uVar6 = uVar6 | ((int)(uVar4 & 0x10) >> 4) << (uVar7 & 0x1f) & 0xffffU;
          uVar5 = uVar5 | ((int)(uVar4 & 2) >> 1) << (uVar7 & 0x1f) & 0xffffU;
          uVar7 = uVar7 + 1 & 0xff;
        } while (uVar7 < 0x10);
        local_1e = (byte)(uVar6 >> 8);
        local_1d = (byte)uVar6;
        local_1c = (undefined1)(uVar5 >> 8);
        local_1b = (undefined1)uVar5;
        cs_post_message(0xd0,&local_20,6);
        return;
      }
      if (param_1 == 0xc) {
        DAT_ram_01029dab = 1;
        FUN_ram_0001e680();
        FUN_ram_0003f246(1);
        return;
      }
      if (param_1 == 0x11) {
        FUN_ram_0006e226();
        return;
      }
    }
    else {
      if (param_1 == 0x12) {
        local_20 = *param_2 & 0xf | 0xb0;
        local_1f = param_2[1];
        uVar2 = FUN_ram_0002339c(param_2[2]);
        local_1e = (byte)((ushort)uVar2 >> 8);
        local_1d = (byte)uVar2;
        cs_post_message(0xd0,&local_20,6);
        return;
      }
      if (0x3a < param_1) {
        if (param_1 == 0x3b) {
          iVar3 = FUN_ram_0006e2e0(param_2[2],&uStack_21);
          if (iVar3 == 1) {
            local_20 = *param_2 & 0xf | 0xb0;
            local_1f = param_2[1];
            local_1e = uStack_21;
            cs_post_message(0xd0,&local_20,6);
            return;
          }
          local_18 = *param_2 & 0xf | 0x10;
          local_17 = param_2[1];
          local_16 = 2;
          cs_post_message(0xd0,&local_18,6);
          return;
        }
        if (param_1 < 0x3d) {
          if (param_2[2] < 2) {
            if (param_2[2] == 0) {
              FUN_ram_000a5240(2);
              FUN_ram_0002ed06(DAT_ram_010454f8,8);
              log_printf("Heater turned off by command\n");
            }
            else {
              FUN_ram_000a50fe(2,1);
              FUN_ram_0002ed06(DAT_ram_010454f8,8);
              log_printf("Heater turned on\n");
              if (param_2[3] != 0) {
                FUN_ram_0003aa74(0xf4,(uint)param_2[3] * 1000,2);
                FUN_ram_0002ed06(DAT_ram_010454f8,8);
                log_printf("Heater turned on with timeout: %d\n",param_2[3]);
              }
            }
            local_20 = *param_2 & 0xf | 0xb0;
            local_1f = param_2[1];
            local_1e = param_2[2];
            local_1d = param_2[3];
            cs_post_message(0xd0,&local_20,6);
            return;
          }
          FUN_ram_0002ed06(DAT_ram_010454f8,8);
          log_printf("Heater command with wrong data\n");
          local_18 = *param_2 & 0xf | 0x10;
          local_17 = param_2[1];
          local_16 = 3;
          cs_post_message(0xd0,&local_18,6);
          return;
        }
        if (param_1 == 0x3d) {
          uVar1 = 1;
          local_20 = *param_2 & 0xf | 0xb0;
          local_1f = param_2[1];
          uVar5 = (uint)param_2[2];
          if (1 < uVar5) {
            if (uVar5 == 3) {
              uVar1 = 2;
            }
            else if (2 < uVar5 - 5) {
              local_20 = *param_2 & 0xf | 0x10;
              local_1e = '\x01';
            }
          }
          if (local_1e != '\x01') {
            cs_post_message(200,param_2 + 2,uVar1);
          }
          cs_post_message(0xd0,&local_20,6);
          return;
        }
      }
    }
    local_18 = *param_2 & 0xf | 0x10;
    local_17 = param_2[1];
    local_16 = 1;
    cs_post_message(0xd0,&local_18,6);
    return;
  }
  if (3 < param_1) {
    if (param_1 < 5) {
      _DAT_ram_01029da4 = 4;
      FUN_ram_0006ab86();
      return;
    }
    if (param_1 == 5) {
      local_20 = *param_2 & 0xf | 0xb0;
      local_1f = param_2[1];
      iVar3 = FUN_ram_0006abac();
      local_1e = iVar3 == 0;
      cs_post_message(0xd0,&local_20,6);
      return;
    }
    if (param_1 < 7) {
      FUN_ram_000a8242();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((DAT_ram_01029dac & 1) != 0) {
      uVar2 = FUN_ram_000a4ab8();
      local_20 = 0xb0;
      local_1f = 7;
      local_1e = (byte)((ushort)uVar2 >> 8);
      local_1d = (byte)uVar2;
      cs_post_message(0xd0,&local_20,6);
      return;
    }
    DAT_ram_01029dac = DAT_ram_01029dac | 2;
    return;
  }
  if (param_1 == 0) {
    cs_post_message(0xf0,param_2,6);
    cs_post_message(0xd0,param_2,6);
    FUN_ram_000a5240(2);
    FUN_ram_0003ac94(0xf4,2);
    return;
  }
  if (param_1 == 1) {
    FUN_ram_000a71f6();
    return;
  }
  if (param_1 < 3) {
    _DAT_ram_01029da4 = 2;
    FUN_ram_0006ab1a();
    return;
  }
  if (param_2[2] == 1) {
    DAT_ram_01029daa = 1;
    FUN_ram_0006ab62();
    return;
  }
  _DAT_ram_01029da4 = 3;
  FUN_ram_0006ab3e();
  return;
}


/* ---- disassembly ----
ram:0006da54  addi -0x24,sp,sp
ram:0006da58  st.w lp,0x20[sp]
ram:0006da5c  st.w r27,0x1c[sp]
ram:0006da60  st.w r28,0x18[sp]
ram:0006da64  st.w r29,0x14[sp]
ram:0006da68  zxh r6
ram:0006da6a  mov r7,r29
ram:0006da6c  mov 0xd2be9,r17
ram:0006da72  movea 0xc,sp,r16
ram:0006da76  ld.b 0x0[r17],r15
ram:0006da7a  st.b r15,0x0[r16]
ram:0006da7e  ld.b 0x1[r17],r14
ram:0006da82  st.b r14,0x1[r16]
ram:0006da86  ld.b 0x2[r17],r13
ram:0006da8a  st.b r13,0x2[r16]
ram:0006da8e  ld.b 0x3[r17],r12
ram:0006da92  st.b r12,0x3[r16]
ram:0006da96  ld.b 0x4[r17],r11
ram:0006da9a  st.b r11,0x4[r16]
ram:0006da9e  ld.b 0x5[r17],r10
ram:0006daa2  st.b r10,0x5[r16]
ram:0006daa6  mov 0xd2bf1,r17
ram:0006daac  movea 0x4,sp,r16
ram:0006dab0  ld.b 0x0[r17],r15
ram:0006dab4  st.b r15,0x0[r16]
ram:0006dab8  ld.b 0x1[r17],r14
ram:0006dabc  st.b r14,0x1[r16]
ram:0006dac0  ld.b 0x2[r17],r13
ram:0006dac4  st.b r13,0x2[r16]
ram:0006dac8  ld.b 0x3[r17],r12
ram:0006dacc  st.b r12,0x3[r16]
ram:0006dad0  ld.b 0x4[r17],r11
ram:0006dad4  st.b r11,0x4[r16]
ram:0006dad8  ld.b 0x5[r17],r10
ram:0006dadc  st.b r10,0x5[r16]
ram:0006dae0  mov r6,r10
ram:0006dae2  cmp 0x8,r10
ram:0006dae4  bnc 0x0006db08
ram:0006dae6  cmp 0x4,r10
ram:0006dae8  bnc 0x0006daf6
ram:0006daea  cmp 0x1,r10
ram:0006daec  bc 0x0006db6c
ram:0006daee  be 0x0006db98
ram:0006daf0  cmp 0x3,r10
ram:0006daf2  bc 0x0006dba0
ram:0006daf4  br 0x0006dbb2
ram:0006daf6  LAB_ram_0006daf6: cmp 0x5,r10
ram:0006daf8  bc 0x0006dbe2
ram:0006dafa  be 0x0006dbf4
ram:0006dafc  cmp 0x7,r10
ram:0006dafe  bnc 0x0006db04
ram:0006db00  jr 0x0006dc44
ram:0006db04  LAB_ram_0006db04: jr 0x0006dc56
ram:0006db08  LAB_ram_0006db08: movea 0x12,r0,r18
ram:0006db0c  cmp r18,r10
ram:0006db0e  bnc 0x0006db38
ram:0006db10  cmp 0x8,r10
ram:0006db12  bne 0x0006db18
ram:0006db14  jr 0x0006dcd2
ram:0006db18  LAB_ram_0006db18: cmp 0xb,r10
ram:0006db1a  bne 0x0006db20
ram:0006db1c  jr 0x0006dd80
ram:0006db20  LAB_ram_0006db20: cmp 0xc,r10
ram:0006db22  bne 0x0006db28
ram:0006db24  jr 0x0006de72
ram:0006db28  LAB_ram_0006db28: movea 0x11,r0,r18
ram:0006db2c  cmp r18,r10
ram:0006db2e  bne 0x0006db34
ram:0006db30  jr 0x0006de8a
ram:0006db34  LAB_ram_0006db34: jr 0x0006e1c6
ram:0006db38  LAB_ram_0006db38: movea 0x12,r0,r18
ram:0006db3c  cmp r18,r10
ram:0006db3e  bne 0x0006db44
ram:0006db40  jr 0x0006de92
ram:0006db44  LAB_ram_0006db44: movea 0x3b,r0,r18
ram:0006db48  cmp r18,r10
ram:0006db4a  bnc 0x0006db50
ram:0006db4c  jr 0x0006e1c6
ram:0006db50  LAB_ram_0006db50: bne 0x0006db56
ram:0006db52  jr 0x0006df0c
ram:0006db56  LAB_ram_0006db56: movea 0x3d,r0,r18
ram:0006db5a  cmp r18,r10
ram:0006db5c  bnc 0x0006db62
ram:0006db5e  jr 0x0006dfba
ram:0006db62  LAB_ram_0006db62: bne 0x0006db68
ram:0006db64  jr 0x0006e11e
ram:0006db68  LAB_ram_0006db68: jr 0x0006e1c6
ram:0006db6c  LAB_ram_0006db6c: mov r29,r7
ram:0006db6e  movea 0xf0,r0,r6
ram:0006db72  mov 0x6,r8
ram:0006db74  jarl 0x0003a4e6,lp
ram:0006db78  mov r29,r7
ram:0006db7a  movea 0xd0,r0,r6
ram:0006db7e  mov 0x6,r8
ram:0006db80  jarl 0x0003a4e6,lp
ram:0006db84  mov 0x2,r6
ram:0006db86  jarl 0x000a5240,lp
ram:0006db8a  movea 0xf4,r0,r6
ram:0006db8e  mov 0x2,r7
ram:0006db90  jarl 0x0003ac94,lp
ram:0006db94  jr 0x0006e210
ram:0006db98  LAB_ram_0006db98: jarl 0x000a71f6,lp
ram:0006db9c  jr 0x0006e210
ram:0006dba0  LAB_ram_0006dba0: mov 0x2,r17
ram:0006dba2  movhi 0x103,r0,r1
ram:0006dba6  st.w r17,-0x625c[r1]
ram:0006dbaa  jarl 0x0006ab1a,lp
ram:0006dbae  jr 0x0006e210
ram:0006dbb2  LAB_ram_0006dbb2: addi 0x2,r29,r16
ram:0006dbb6  ld.bu 0x0[r16],r15
ram:0006dbba  cmp 0x1,r15
ram:0006dbbc  bne 0x0006dbd0
ram:0006dbbe  mov 0x1,r14
ram:0006dbc0  movhi 0x103,r0,r1
ram:0006dbc4  st.b r14,-0x6256[r1]
ram:0006dbc8  jarl 0x0006ab62,lp
ram:0006dbcc  jr 0x0006e210
ram:0006dbd0  LAB_ram_0006dbd0: mov 0x3,r13
ram:0006dbd2  movhi 0x103,r0,r1
ram:0006dbd6  st.w r13,-0x625c[r1]
ram:0006dbda  jarl 0x0006ab3e,lp
ram:0006dbde  jr 0x0006e210
ram:0006dbe2  LAB_ram_0006dbe2: mov 0x4,r12
ram:0006dbe4  movhi 0x103,r0,r1
ram:0006dbe8  st.w r12,-0x625c[r1]
ram:0006dbec  jarl 0x0006ab86,lp
ram:0006dbf0  jr 0x0006e210
ram:0006dbf4  LAB_ram_0006dbf4: ld.bu 0x0[r29],r11
ram:0006dbf8  andi 0xf,r11,r10
ram:0006dbfc  ori 0xb0,r10,r17
ram:0006dc00  mov r17,r16
ram:0006dc02  zxb r16
ram:0006dc04  st.b r16,0x4[sp]
ram:0006dc08  movea 0x4,sp,r14
ram:0006dc0c  addi 0x1,r14,r15
ram:0006dc10  addi 0x1,r29,r13
ram:0006dc14  ld.bu 0x0[r13],r12
ram:0006dc18  st.b r12,0x0[r15]
ram:0006dc1c  movea 0x4,sp,r10
ram:0006dc20  addi 0x2,r10,r29
ram:0006dc24  jarl 0x0006abac,lp
ram:0006dc28  cmp r0,r10
ram:0006dc2a  setfe r10
ram:0006dc2e  st.b r10,0x0[r29]
ram:0006dc32  movea 0xd0,r0,r6
ram:0006dc36  movea 0x4,sp,r7
ram:0006dc3a  mov 0x6,r8
ram:0006dc3c  jarl 0x0003a4e6,lp
ram:0006dc40  jr 0x0006e210
ram:0006dc44  LAB_ram_0006dc44: jarl 0x000a8242,lp
ram:0006dc48  clr1 0x1,-0xbd8[r0]
ram:0006dc4c  clr1 0x1,-0xbb8[r0]
ram:0006dc50  clr1 0x1,-0xbf8[r0]
ram:0006dc54  LAB_ram_0006dc54: br 0x0006dc54
ram:0006dc56  LAB_ram_0006dc56: movhi 0x103,r0,r10
ram:0006dc5a  ld.bu -0x6254[r10],r10
ram:0006dc5e  andi 0x1,r10,r11
ram:0006dc62  cmp r0,r11
ram:0006dc64  be 0x0006dcc4
ram:0006dc66  jarl 0x000a4ab8,lp
ram:0006dc6a  mov r10,r9
ram:0006dc6c  movea 0xb0,r0,r17
ram:0006dc70  st.b r17,0x4[sp]
ram:0006dc74  movea 0x4,sp,r15
ram:0006dc78  addi 0x1,r15,r16
ram:0006dc7c  mov 0x7,r14
ram:0006dc7e  st.b r14,0x0[r16]
ram:0006dc82  movea 0x4,sp,r12
ram:0006dc86  addi 0x2,r12,r13
ram:0006dc8a  mov r9,r11
ram:0006dc8c  mov r11,r10
ram:0006dc8e  sar 0x8,r10
ram:0006dc90  andi 0xff,r10,r17
ram:0006dc94  mov r17,r16
ram:0006dc96  zxb r16
ram:0006dc98  st.b r16,0x0[r13]
ram:0006dc9c  movea 0x4,sp,r14
ram:0006dca0  addi 0x3,r14,r15
ram:0006dca4  mov r9,r13
ram:0006dca6  andi 0xff,r13,r12
ram:0006dcaa  mov r12,r11
ram:0006dcac  zxb r11
ram:0006dcae  st.b r11,0x0[r15]
ram:0006dcb2  movea 0xd0,r0,r6
ram:0006dcb6  movea 0x4,sp,r7
ram:0006dcba  mov 0x6,r8
ram:0006dcbc  jarl 0x0003a4e6,lp
ram:0006dcc0  jr 0x0006e210
ram:0006dcc4  LAB_ram_0006dcc4: mov 0x1029dac,r10
ram:0006dcca  set1 0x1,0x0[r10]
ram:0006dcce  jr 0x0006e210
ram:0006dcd2  LAB_ram_0006dcd2: jarl 0x0006adf4,lp
ram:0006dcd6  mov r10,r9
ram:0006dcd8  movea 0xb0,r0,r17
ram:0006dcdc  st.b r17,0x4[sp]
ram:0006dce0  movea 0x4,sp,r15
ram:0006dce4  addi 0x1,r15,r16
ram:0006dce8  mov 0x8,r14
ram:0006dcea  st.b r14,0x0[r16]
ram:0006dcee  mov r9,r13
ram:0006dcf0  cmp r0,r13
ram:0006dcf2  be 0x0006dd3e
ram:0006dcf4  movea 0x4,sp,r11
ram:0006dcf8  addi 0x2,r11,r12
ram:0006dcfc  st.b r0,0x0[r12]
ram:0006dd00  movea 0x4,sp,r17
ram:0006dd04  addi 0x3,r17,r10
ram:0006dd08  st.b r0,0x0[r10]
ram:0006dd0c  movea 0x4,sp,r15
ram:0006dd10  addi 0x4,r15,r16
ram:0006dd14  mov r9,r14
ram:0006dd16  mov r14,r13
ram:0006dd18  sar 0x8,r13
ram:0006dd1a  andi 0xff,r13,r12
ram:0006dd1e  mov r12,r11
ram:0006dd20  zxb r11
ram:0006dd22  st.b r11,0x0[r16]
ram:0006dd26  movea 0x4,sp,r17
ram:0006dd2a  addi 0x5,r17,r10
ram:0006dd2e  mov r9,r16
ram:0006dd30  andi 0xff,r16,r15
ram:0006dd34  mov r15,r14
ram:0006dd36  zxb r14
ram:0006dd38  st.b r14,0x0[r10]
ram:0006dd3c  br 0x0006dd6e
ram:0006dd3e  LAB_ram_0006dd3e: movea 0x4,sp,r12
ram:0006dd42  addi 0x2,r12,r13
ram:0006dd46  st.b r0,0x0[r13]
ram:0006dd4a  movea 0x4,sp,r10
ram:0006dd4e  addi 0x3,r10,r11
ram:0006dd52  st.b r0,0x0[r11]
ram:0006dd56  movea 0x4,sp,r16
ram:0006dd5a  addi 0x4,r16,r17
ram:0006dd5e  st.b r0,0x0[r17]
ram:0006dd62  movea 0x4,sp,r14
ram:0006dd66  addi 0x5,r14,r15
ram:0006dd6a  st.b r0,0x0[r15]
ram:0006dd6e  LAB_ram_0006dd6e: movea 0xd0,r0,r6
ram:0006dd72  movea 0x4,sp,r7
ram:0006dd76  mov 0x6,r8
ram:0006dd78  jarl 0x0003a4e6,lp
ram:0006dd7c  jr 0x0006e210
ram:0006dd80  LAB_ram_0006dd80: mov 0x0,r28
ram:0006dd82  mov 0x0,r27
ram:0006dd84  ld.bu 0x0[r29],r13
ram:0006dd88  andi 0xf,r13,r12
ram:0006dd8c  ori 0xb0,r12,r11
ram:0006dd90  mov r11,r10
ram:0006dd92  zxb r10
ram:0006dd94  st.b r10,0x4[sp]
ram:0006dd98  movea 0x4,sp,r16
ram:0006dd9c  addi 0x1,r16,r17
ram:0006dda0  addi 0x1,r29,r15
ram:0006dda4  ld.bu 0x0[r15],r14
ram:0006dda8  st.b r14,0x0[r17]
ram:0006ddac  mov 0x0,r29
ram:0006ddae  LAB_ram_0006ddae: mov r29,r13
ram:0006ddb0  mov r13,r6
ram:0006ddb2  jarl 0x0001e3a4,lp
ram:0006ddb6  mov r10,r9
ram:0006ddb8  mov r9,r12
ram:0006ddba  andi 0x10,r12,r11
ram:0006ddbe  mov r11,r10
ram:0006ddc0  sar 0x4,r10
ram:0006ddc2  mov r29,r17
ram:0006ddc4  mov r10,r16
ram:0006ddc6  shl r17,r16
ram:0006ddca  mov r16,r15
ram:0006ddcc  zxh r15
ram:0006ddce  mov r15,r14
ram:0006ddd0  mov r14,r13
ram:0006ddd2  or r13,r28
ram:0006ddd4  zxh r28
ram:0006ddd6  mov r9,r12
ram:0006ddd8  andi 0x2,r12,r11
ram:0006dddc  mov r11,r10
ram:0006ddde  sar 0x1,r10
ram:0006dde0  mov r29,r17
ram:0006dde2  mov r10,r16
ram:0006dde4  shl r17,r16
ram:0006dde8  mov r16,r15
ram:0006ddea  zxh r15
ram:0006ddec  mov r15,r14
ram:0006ddee  mov r14,r13
ram:0006ddf0  or r13,r27
ram:0006ddf2  zxh r27
ram:0006ddf4  add 0x1,r29
ram:0006ddf6  zxb r29
ram:0006ddf8  mov r29,r12
ram:0006ddfa  addi -0x10,r12,r0
ram:0006ddfe  bnc 0x0006ddae
ram:0006de00  movea 0x4,sp,r10
ram:0006de04  addi 0x2,r10,r11
ram:0006de08  mov r28,r17
ram:0006de0a  mov r17,r16
ram:0006de0c  sar 0x8,r16
ram:0006de0e  andi 0xff,r16,r15
ram:0006de12  mov r15,r14
ram:0006de14  zxb r14
ram:0006de16  st.b r14,0x0[r11]
ram:0006de1a  movea 0x4,sp,r12
ram:0006de1e  addi 0x3,r12,r13
ram:0006de22  mov r28,r11
ram:0006de24  andi 0xff,r11,r10
ram:0006de28  mov r10,r17
ram:0006de2a  zxb r17
ram:0006de2c  st.b r17,0x0[r13]
ram:0006de30  movea 0x4,sp,r15
ram:0006de34  addi 0x4,r15,r16
ram:0006de38  mov r27,r14
ram:0006de3a  mov r14,r13
ram:0006de3c  sar 0x8,r13
ram:0006de3e  andi 0xff,r13,r12
ram:0006de42  mov r12,r11
ram:0006de44  zxb r11
ram:0006de46  st.b r11,0x0[r16]
ram:0006de4a  movea 0x4,sp,r17
ram:0006de4e  addi 0x5,r17,r10
ram:0006de52  mov r27,r16
ram:0006de54  andi 0xff,r16,r15
ram:0006de58  mov r15,r14
ram:0006de5a  zxb r14
ram:0006de5c  st.b r14,0x0[r10]
ram:0006de60  movea 0xd0,r0,r6
ram:0006de64  movea 0x4,sp,r7
ram:0006de68  mov 0x6,r8
ram:0006de6a  jarl 0x0003a4e6,lp
ram:0006de6e  jr 0x0006e210
ram:0006de72  LAB_ram_0006de72: mov 0x1,r13
ram:0006de74  movhi 0x103,r0,r1
ram:0006de78  st.b r13,-0x6255[r1]
ram:0006de7c  jarl 0x0001e680,lp
ram:0006de80  mov 0x1,r6
ram:0006de82  jarl 0x0003f246,lp
ram:0006de86  jr 0x0006e210
ram:0006de8a  LAB_ram_0006de8a: jarl 0x0006e226,lp
ram:0006de8e  jr 0x0006e210
ram:0006de92  LAB_ram_0006de92: ld.bu 0x0[r29],r12
ram:0006de96  andi 0xf,r12,r11
ram:0006de9a  ori 0xb0,r11,r10
ram:0006de9e  mov r10,r17
ram:0006dea0  zxb r17
ram:0006dea2  st.b r17,0x4[sp]
ram:0006dea6  movea 0x4,sp,r15
ram:0006deaa  addi 0x1,r15,r16
ram:0006deae  addi 0x1,r29,r14
ram:0006deb2  ld.bu 0x0[r14],r13
ram:0006deb6  st.b r13,0x0[r16]
ram:0006deba  addi 0x2,r29,r12
ram:0006debe  ld.bu 0x0[r12],r11
ram:0006dec2  mov r11,r6
ram:0006dec4  jarl 0x0002339c,lp
ram:0006dec8  mov r10,r9
ram:0006deca  movea 0x4,sp,r17
ram:0006dece  addi 0x2,r17,r10
ram:0006ded2  mov r9,r16
ram:0006ded4  mov r16,r15
ram:0006ded6  sar 0x8,r15
ram:0006ded8  andi 0xff,r15,r14
ram:0006dedc  mov r14,r13
ram:0006dede  zxb r13
ram:0006dee0  st.b r13,0x0[r10]
ram:0006dee4  movea 0x4,sp,r11
ram:0006dee8  addi 0x3,r11,r12
ram:0006deec  mov r9,r10
ram:0006deee  andi 0xff,r10,r17
ram:0006def2  mov r17,r16
ram:0006def4  zxb r16
ram:0006def6  st.b r16,0x0[r12]
ram:0006defa  movea 0xd0,r0,r6
ram:0006defe  movea 0x4,sp,r7
ram:0006df02  mov 0x6,r8
ram:0006df04  jarl 0x0003a4e6,lp
ram:0006df08  jr 0x0006e210
ram:0006df0c  LAB_ram_0006df0c: addi 0x2,r29,r15
ram:0006df10  ld.bu 0x0[r15],r14
ram:0006df14  mov r14,r6
ram:0006df16  movea 0x3,sp,r7
ram:0006df1a  jarl 0x0006e2e0,lp
ram:0006df1e  cmp 0x1,r10
ram:0006df20  bne 0x0006df6c
ram:0006df22  ld.bu 0x0[r29],r13
ram:0006df26  andi 0xf,r13,r12
ram:0006df2a  ori 0xb0,r12,r11
ram:0006df2e  mov r11,r10
ram:0006df30  zxb r10
ram:0006df32  st.b r10,0x4[sp]
ram:0006df36  movea 0x4,sp,r16
ram:0006df3a  addi 0x1,r16,r17
ram:0006df3e  addi 0x1,r29,r15
ram:0006df42  ld.bu 0x0[r15],r14
ram:0006df46  st.b r14,0x0[r17]
ram:0006df4a  movea 0x4,sp,r12
ram:0006df4e  addi 0x2,r12,r13
ram:0006df52  ld.bu 0x3[sp],r11
ram:0006df56  st.b r11,0x0[r13]
ram:0006df5a  movea 0xd0,r0,r6
ram:0006df5e  movea 0x4,sp,r7
ram:0006df62  mov 0x6,r8
ram:0006df64  jarl 0x0003a4e6,lp
ram:0006df68  jr 0x0006e210
ram:0006df6c  LAB_ram_0006df6c: movea 0x10,r0,r10
ram:0006df70  st.b r10,0xc[sp]
ram:0006df74  ld.bu 0x0[r29],r17
ram:0006df78  andi 0xf,r17,r16
ram:0006df7c  ld.bu 0xc[sp],r15
ram:0006df80  or r16,r15
ram:0006df82  st.b r15,0xc[sp]
ram:0006df86  movea 0xc,sp,r13
ram:0006df8a  addi 0x1,r13,r14
ram:0006df8e  addi 0x1,r29,r12
ram:0006df92  ld.bu 0x0[r12],r11
ram:0006df96  st.b r11,0x0[r14]
ram:0006df9a  movea 0xc,sp,r17
ram:0006df9e  addi 0x2,r17,r10
ram:0006dfa2  mov 0x2,r16
ram:0006dfa4  st.b r16,0x0[r10]
ram:0006dfa8  movea 0xd0,r0,r6
ram:0006dfac  movea 0xc,sp,r7
ram:0006dfb0  mov 0x6,r8
ram:0006dfb2  jarl 0x0003a4e6,lp
ram:0006dfb6  jr 0x0006e210
ram:0006dfba  LAB_ram_0006dfba: addi 0x2,r29,r15
ram:0006dfbe  ld.bu 0x0[r15],r14
ram:0006dfc2  cmp 0x1,r14
ram:0006dfc4  bh 0x0006e0ba
ram:0006dfc6  addi 0x2,r29,r13
ram:0006dfca  ld.bu 0x0[r13],r12
ram:0006dfce  cmp r0,r12
ram:0006dfd0  be 0x0006e03a
ram:0006dfd2  mov 0x2,r6
ram:0006dfd4  mov 0x1,r7
ram:0006dfd6  jarl 0x000a50fe,lp
ram:0006dfda  movhi 0x104,r0,r6
ram:0006dfde  ld.w 0x54f8[r6],r6
ram:0006dfe2  mov 0x8,r7
ram:0006dfe4  jarl 0x0002ed06,lp
ram:0006dfe8  mov 0xd2c19,r6
ram:0006dfee  jarl 0x0002ed62,lp
ram:0006dff2  addi 0x3,r29,r11
ram:0006dff6  ld.bu 0x0[r11],r10
ram:0006dffa  cmp r0,r10
ram:0006dffc  be 0x0006e058
ram:0006dffe  addi 0x3,r29,r17
ram:0006e002  ld.bu 0x0[r17],r15
ram:0006e006  mulhi 0x3e8,r15,r16
ram:0006e00a  mov r16,r7
ram:0006e00c  movea 0xf4,r0,r6
ram:0006e010  mov 0x2,r8
ram:0006e012  jarl 0x0003aa74,lp
ram:0006e016  movhi 0x104,r0,r6
ram:0006e01a  ld.w 0x54f8[r6],r6
ram:0006e01e  mov 0x8,r7
ram:0006e020  jarl 0x0002ed06,lp
ram:0006e024  addi 0x3,r29,r14
ram:0006e028  ld.bu 0x0[r14],r13
ram:0006e02c  mov r13,r7
ram:0006e02e  mov 0xd2c4d,r6
ram:0006e034  jarl 0x0002ed62,lp
ram:0006e038  br 0x0006e058
ram:0006e03a  LAB_ram_0006e03a: mov 0x2,r6
ram:0006e03c  jarl 0x000a5240,lp
ram:0006e040  movhi 0x104,r0,r6
ram:0006e044  ld.w 0x54f8[r6],r6
ram:0006e048  mov 0x8,r7
ram:0006e04a  jarl 0x0002ed06,lp
ram:0006e04e  mov 0xd2c2d,r6
ram:0006e054  jarl 0x0002ed62,lp
ram:0006e058  LAB_ram_0006e058: ld.bu 0x0[r29],r12
ram:0006e05c  andi 0xf,r12,r11
ram:0006e060  ori 0xb0,r11,r10
ram:0006e064  mov r10,r17
ram:0006e066  zxb r17
ram:0006e068  st.b r17,0x4[sp]
ram:0006e06c  movea 0x4,sp,r15
ram:0006e070  addi 0x1,r15,r16
ram:0006e074  addi 0x1,r29,r14
ram:0006e078  ld.bu 0x0[r14],r13
ram:0006e07c  st.b r13,0x0[r16]
ram:0006e080  movea 0x4,sp,r11
ram:0006e084  addi 0x2,r11,r12
ram:0006e088  addi 0x2,r29,r10
ram:0006e08c  ld.bu 0x0[r10],r17
ram:0006e090  st.b r17,0x0[r12]
ram:0006e094  movea 0x4,sp,r15
ram:0006e098  addi 0x3,r15,r16
ram:0006e09c  addi 0x3,r29,r14
ram:0006e0a0  ld.bu 0x0[r14],r13
ram:0006e0a4  st.b r13,0x0[r16]
ram:0006e0a8  movea 0xd0,r0,r6
ram:0006e0ac  movea 0x4,sp,r7
ram:0006e0b0  mov 0x6,r8
ram:0006e0b2  jarl 0x0003a4e6,lp
ram:0006e0b6  jr 0x0006e210
ram:0006e0ba  LAB_ram_0006e0ba: movhi 0x104,r0,r6
ram:0006e0be  ld.w 0x54f8[r6],r6
ram:0006e0c2  mov 0x8,r7
ram:0006e0c4  jarl 0x0002ed06,lp
ram:0006e0c8  mov 0xd2bf9,r6
ram:0006e0ce  jarl 0x0002ed62,lp
ram:0006e0d2  movea 0x10,r0,r12
ram:0006e0d6  st.b r12,0xc[sp]
ram:0006e0da  ld.bu 0x0[r29],r11
ram:0006e0de  andi 0xf,r11,r10
ram:0006e0e2  ld.bu 0xc[sp],r17
ram:0006e0e6  or r10,r17
ram:0006e0e8  st.b r17,0xc[sp]
ram:0006e0ec  movea 0xc,sp,r15
ram:0006e0f0  addi 0x1,r15,r16
ram:0006e0f4  addi 0x1,r29,r14
ram:0006e0f8  ld.bu 0x0[r14],r13
ram:0006e0fc  st.b r13,0x0[r16]
ram:0006e100  movea 0xc,sp,r11
ram:0006e104  addi 0x2,r11,r12
ram:0006e108  mov 0x3,r10
ram:0006e10a  st.b r10,0x0[r12]
ram:0006e10e  movea 0xd0,r0,r6
ram:0006e112  movea 0xc,sp,r7
ram:0006e116  mov 0x6,r8
ram:0006e118  jarl 0x0003a4e6,lp
ram:0006e11c  br 0x0006e210
ram:0006e11e  LAB_ram_0006e11e: mov 0x1,r9
ram:0006e120  movea 0xb0,r0,r17
ram:0006e124  st.b r17,0x4[sp]
ram:0006e128  ld.bu 0x0[r29],r16
ram:0006e12c  andi 0xf,r16,r15
ram:0006e130  mov r15,r14
ram:0006e132  zxb r14
ram:0006e134  mov r14,r13
ram:0006e136  mov r13,r12
ram:0006e138  ld.bu 0x4[sp],r11
ram:0006e13c  or r12,r11
ram:0006e13e  st.b r11,0x4[sp]
ram:0006e142  movea 0x4,sp,r17
ram:0006e146  addi 0x1,r17,r10
ram:0006e14a  addi 0x1,r29,r16
ram:0006e14e  ld.bu 0x0[r16],r15
ram:0006e152  st.b r15,0x0[r10]
ram:0006e156  addi 0x2,r29,r14
ram:0006e15a  ld.bu 0x0[r14],r10
ram:0006e15e  cmp 0x1,r10
ram:0006e160  bnh 0x0006e194
ram:0006e162  cmp 0x3,r10
ram:0006e164  be 0x0006e16e
ram:0006e166  add -0x5,r10
ram:0006e168  cmp 0x2,r10
ram:0006e16a  bnh 0x0006e194
ram:0006e16c  br 0x0006e172
ram:0006e16e  LAB_ram_0006e16e: mov 0x2,r9
ram:0006e170  br 0x0006e194
ram:0006e172  LAB_ram_0006e172: ld.bu 0x4[sp],r13
ram:0006e176  andi 0xf,r13,r13
ram:0006e17a  st.b r13,0x4[sp]
ram:0006e17e  movea 0x4,sp,r12
ram:0006e182  set1 0x4,0x0[r12]
ram:0006e186  movea 0x4,sp,r10
ram:0006e18a  addi 0x2,r10,r11
ram:0006e18e  mov 0x1,r17
ram:0006e190  st.b r17,0x0[r11]
ram:0006e194  LAB_ram_0006e194: movea 0x4,sp,r15
ram:0006e198  addi 0x2,r15,r16
ram:0006e19c  ld.bu 0x0[r16],r14
ram:0006e1a0  cmp 0x1,r14
ram:0006e1a2  be 0x0006e1b6
ram:0006e1a4  addi 0x2,r29,r13
ram:0006e1a8  mov r13,r7
ram:0006e1aa  mov r9,r12
ram:0006e1ac  mov r12,r8
ram:0006e1ae  movea 0xc8,r0,r6
ram:0006e1b2  jarl 0x0003a4e6,lp
ram:0006e1b6  LAB_ram_0006e1b6: movea 0xd0,r0,r6
ram:0006e1ba  movea 0x4,sp,r7
ram:0006e1be  mov 0x6,r8
ram:0006e1c0  jarl 0x0003a4e6,lp
ram:0006e1c4  br 0x0006e210
ram:0006e1c6  LAB_ram_0006e1c6: movea 0x10,r0,r11
ram:0006e1ca  st.b r11,0xc[sp]
ram:0006e1ce  ld.bu 0x0[r29],r10
ram:0006e1d2  andi 0xf,r10,r17
ram:0006e1d6  ld.bu 0xc[sp],r16
ram:0006e1da  or r17,r16
ram:0006e1dc  st.b r16,0xc[sp]
ram:0006e1e0  movea 0xc,sp,r14
ram:0006e1e4  addi 0x1,r14,r15
ram:0006e1e8  addi 0x1,r29,r13
ram:0006e1ec  ld.bu 0x0[r13],r12
ram:0006e1f0  st.b r12,0x0[r15]
ram:0006e1f4  movea 0xc,sp,r10
ram:0006e1f8  addi 0x2,r10,r11
ram:0006e1fc  mov 0x1,r17
ram:0006e1fe  st.b r17,0x0[r11]
ram:0006e202  movea 0xd0,r0,r6
ram:0006e206  movea 0xc,sp,r7
ram:0006e20a  mov 0x6,r8
ram:0006e20c  jarl 0x0003a4e6,lp
ram:0006e210  LAB_ram_0006e210: ld.w 0x20[sp],lp
ram:0006e214  ld.w 0x14[sp],r29
ram:0006e218  ld.w 0x18[sp],r28
ram:0006e21c  ld.w 0x1c[sp],r27
ram:0006e220  addi 0x24,sp,sp
ram:0006e224  jmp [lp]
*/
