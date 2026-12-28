// FUN_ram_0006db10 @ ram:0006db10  (2002 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0006db10(ushort param_1,byte *param_2)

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
  
  local_18 = DAT_ram_000d3cf1;
  local_17 = DAT_ram_000d3cf2;
  local_16 = DAT_ram_000d3cf3;
  uStack_15 = DAT_ram_000d3cf4;
  uStack_14 = DAT_ram_000d3cf5;
  uStack_13 = DAT_ram_000d3cf6;
  local_20 = DAT_ram_000d3cf9;
  local_1f = DAT_ram_000d3cfa;
  local_1e = DAT_ram_000d3cfb;
  local_1d = DAT_ram_000d3cfc;
  local_1c = DAT_ram_000d3cfd;
  local_1b = DAT_ram_000d3cfe;
  if (7 < param_1) {
    if (param_1 < 0x12) {
      if (param_1 == 8) {
        iVar3 = FUN_ram_0006ae74();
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
        DAT_ram_01029ed7 = 1;
        FUN_ram_0001e680();
        FUN_ram_0003efb0(1);
        return;
      }
      if (param_1 == 0x11) {
        FUN_ram_0006e2e2();
        return;
      }
    }
    else {
      if (param_1 == 0x12) {
        local_20 = *param_2 & 0xf | 0xb0;
        local_1f = param_2[1];
        uVar2 = FUN_ram_000233ae(param_2[2]);
        local_1e = (byte)((ushort)uVar2 >> 8);
        local_1d = (byte)uVar2;
        cs_post_message(0xd0,&local_20,6);
        return;
      }
      if (0x3a < param_1) {
        if (param_1 == 0x3b) {
          iVar3 = FUN_ram_0006e39c(param_2[2],&uStack_21);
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
              FUN_ram_000a60b8(2);
              FUN_ram_0002ea64(DAT_ram_01045e24,8);
              log_printf("Heater turned off by command\n");
            }
            else {
              FUN_ram_000a5f76(2,1);
              FUN_ram_0002ea64(DAT_ram_01045e24,8);
              log_printf("Heater turned on\n");
              if (param_2[3] != 0) {
                FUN_ram_0003a7de(0xf4,(uint)param_2[3] * 1000,2);
                FUN_ram_0002ea64(DAT_ram_01045e24,8);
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
          FUN_ram_0002ea64(DAT_ram_01045e24,8);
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
      _DAT_ram_01029ed0 = 4;
      FUN_ram_0006ac06();
      return;
    }
    if (param_1 == 5) {
      local_20 = *param_2 & 0xf | 0xb0;
      local_1f = param_2[1];
      iVar3 = FUN_ram_0006ac2c();
      local_1e = iVar3 == 0;
      cs_post_message(0xd0,&local_20,6);
      return;
    }
    if (param_1 < 7) {
      FUN_ram_000a90ba();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((DAT_ram_01029ed8 & 1) != 0) {
      uVar2 = FUN_ram_000a5882();
      local_20 = 0xb0;
      local_1f = 7;
      local_1e = (byte)((ushort)uVar2 >> 8);
      local_1d = (byte)uVar2;
      cs_post_message(0xd0,&local_20,6);
      return;
    }
    DAT_ram_01029ed8 = DAT_ram_01029ed8 | 2;
    return;
  }
  if (param_1 == 0) {
    cs_post_message(0xf0,param_2,6);
    cs_post_message(0xd0,param_2,6);
    FUN_ram_000a60b8(2);
    FUN_ram_0003a9fe(0xf4,2);
    return;
  }
  if (param_1 == 1) {
    FUN_ram_000a806e();
    return;
  }
  if (param_1 < 3) {
    _DAT_ram_01029ed0 = 2;
    FUN_ram_0006ab9a();
    return;
  }
  if (param_2[2] == 1) {
    DAT_ram_01029ed6 = 1;
    FUN_ram_0006abe2();
    return;
  }
  _DAT_ram_01029ed0 = 3;
  FUN_ram_0006abbe();
  return;
}


/* ---- disassembly ----
ram:0006db10  addi -0x24,sp,sp
ram:0006db14  st.w lp,0x20[sp]
ram:0006db18  st.w r27,0x1c[sp]
ram:0006db1c  st.w r28,0x18[sp]
ram:0006db20  st.w r29,0x14[sp]
ram:0006db24  zxh r6
ram:0006db26  mov r7,r29
ram:0006db28  mov 0xd3cf1,r17
ram:0006db2e  movea 0xc,sp,r16
ram:0006db32  ld.b 0x0[r17],r15
ram:0006db36  st.b r15,0x0[r16]
ram:0006db3a  ld.b 0x1[r17],r14
ram:0006db3e  st.b r14,0x1[r16]
ram:0006db42  ld.b 0x2[r17],r13
ram:0006db46  st.b r13,0x2[r16]
ram:0006db4a  ld.b 0x3[r17],r12
ram:0006db4e  st.b r12,0x3[r16]
ram:0006db52  ld.b 0x4[r17],r11
ram:0006db56  st.b r11,0x4[r16]
ram:0006db5a  ld.b 0x5[r17],r10
ram:0006db5e  st.b r10,0x5[r16]
ram:0006db62  mov 0xd3cf9,r17
ram:0006db68  movea 0x4,sp,r16
ram:0006db6c  ld.b 0x0[r17],r15
ram:0006db70  st.b r15,0x0[r16]
ram:0006db74  ld.b 0x1[r17],r14
ram:0006db78  st.b r14,0x1[r16]
ram:0006db7c  ld.b 0x2[r17],r13
ram:0006db80  st.b r13,0x2[r16]
ram:0006db84  ld.b 0x3[r17],r12
ram:0006db88  st.b r12,0x3[r16]
ram:0006db8c  ld.b 0x4[r17],r11
ram:0006db90  st.b r11,0x4[r16]
ram:0006db94  ld.b 0x5[r17],r10
ram:0006db98  st.b r10,0x5[r16]
ram:0006db9c  mov r6,r10
ram:0006db9e  cmp 0x8,r10
ram:0006dba0  bnc 0x0006dbc4
ram:0006dba2  cmp 0x4,r10
ram:0006dba4  bnc 0x0006dbb2
ram:0006dba6  cmp 0x1,r10
ram:0006dba8  bc 0x0006dc28
ram:0006dbaa  be 0x0006dc54
ram:0006dbac  cmp 0x3,r10
ram:0006dbae  bc 0x0006dc5c
ram:0006dbb0  br 0x0006dc6e
ram:0006dbb2  LAB_ram_0006dbb2: cmp 0x5,r10
ram:0006dbb4  bc 0x0006dc9e
ram:0006dbb6  be 0x0006dcb0
ram:0006dbb8  cmp 0x7,r10
ram:0006dbba  bnc 0x0006dbc0
ram:0006dbbc  jr 0x0006dd00
ram:0006dbc0  LAB_ram_0006dbc0: jr 0x0006dd12
ram:0006dbc4  LAB_ram_0006dbc4: movea 0x12,r0,r18
ram:0006dbc8  cmp r18,r10
ram:0006dbca  bnc 0x0006dbf4
ram:0006dbcc  cmp 0x8,r10
ram:0006dbce  bne 0x0006dbd4
ram:0006dbd0  jr 0x0006dd8e
ram:0006dbd4  LAB_ram_0006dbd4: cmp 0xb,r10
ram:0006dbd6  bne 0x0006dbdc
ram:0006dbd8  jr 0x0006de3c
ram:0006dbdc  LAB_ram_0006dbdc: cmp 0xc,r10
ram:0006dbde  bne 0x0006dbe4
ram:0006dbe0  jr 0x0006df2e
ram:0006dbe4  LAB_ram_0006dbe4: movea 0x11,r0,r18
ram:0006dbe8  cmp r18,r10
ram:0006dbea  bne 0x0006dbf0
ram:0006dbec  jr 0x0006df46
ram:0006dbf0  LAB_ram_0006dbf0: jr 0x0006e282
ram:0006dbf4  LAB_ram_0006dbf4: movea 0x12,r0,r18
ram:0006dbf8  cmp r18,r10
ram:0006dbfa  bne 0x0006dc00
ram:0006dbfc  jr 0x0006df4e
ram:0006dc00  LAB_ram_0006dc00: movea 0x3b,r0,r18
ram:0006dc04  cmp r18,r10
ram:0006dc06  bnc 0x0006dc0c
ram:0006dc08  jr 0x0006e282
ram:0006dc0c  LAB_ram_0006dc0c: bne 0x0006dc12
ram:0006dc0e  jr 0x0006dfc8
ram:0006dc12  LAB_ram_0006dc12: movea 0x3d,r0,r18
ram:0006dc16  cmp r18,r10
ram:0006dc18  bnc 0x0006dc1e
ram:0006dc1a  jr 0x0006e076
ram:0006dc1e  LAB_ram_0006dc1e: bne 0x0006dc24
ram:0006dc20  jr 0x0006e1da
ram:0006dc24  LAB_ram_0006dc24: jr 0x0006e282
ram:0006dc28  LAB_ram_0006dc28: mov r29,r7
ram:0006dc2a  movea 0xf0,r0,r6
ram:0006dc2e  mov 0x6,r8
ram:0006dc30  jarl 0x0003a250,lp
ram:0006dc34  mov r29,r7
ram:0006dc36  movea 0xd0,r0,r6
ram:0006dc3a  mov 0x6,r8
ram:0006dc3c  jarl 0x0003a250,lp
ram:0006dc40  mov 0x2,r6
ram:0006dc42  jarl 0x000a60b8,lp
ram:0006dc46  movea 0xf4,r0,r6
ram:0006dc4a  mov 0x2,r7
ram:0006dc4c  jarl 0x0003a9fe,lp
ram:0006dc50  jr 0x0006e2cc
ram:0006dc54  LAB_ram_0006dc54: jarl 0x000a806e,lp
ram:0006dc58  jr 0x0006e2cc
ram:0006dc5c  LAB_ram_0006dc5c: mov 0x2,r17
ram:0006dc5e  movhi 0x103,r0,r1
ram:0006dc62  st.w r17,-0x6130[r1]
ram:0006dc66  jarl 0x0006ab9a,lp
ram:0006dc6a  jr 0x0006e2cc
ram:0006dc6e  LAB_ram_0006dc6e: addi 0x2,r29,r16
ram:0006dc72  ld.bu 0x0[r16],r15
ram:0006dc76  cmp 0x1,r15
ram:0006dc78  bne 0x0006dc8c
ram:0006dc7a  mov 0x1,r14
ram:0006dc7c  movhi 0x103,r0,r1
ram:0006dc80  st.b r14,-0x612a[r1]
ram:0006dc84  jarl 0x0006abe2,lp
ram:0006dc88  jr 0x0006e2cc
ram:0006dc8c  LAB_ram_0006dc8c: mov 0x3,r13
ram:0006dc8e  movhi 0x103,r0,r1
ram:0006dc92  st.w r13,-0x6130[r1]
ram:0006dc96  jarl 0x0006abbe,lp
ram:0006dc9a  jr 0x0006e2cc
ram:0006dc9e  LAB_ram_0006dc9e: mov 0x4,r12
ram:0006dca0  movhi 0x103,r0,r1
ram:0006dca4  st.w r12,-0x6130[r1]
ram:0006dca8  jarl 0x0006ac06,lp
ram:0006dcac  jr 0x0006e2cc
ram:0006dcb0  LAB_ram_0006dcb0: ld.bu 0x0[r29],r11
ram:0006dcb4  andi 0xf,r11,r10
ram:0006dcb8  ori 0xb0,r10,r17
ram:0006dcbc  mov r17,r16
ram:0006dcbe  zxb r16
ram:0006dcc0  st.b r16,0x4[sp]
ram:0006dcc4  movea 0x4,sp,r14
ram:0006dcc8  addi 0x1,r14,r15
ram:0006dccc  addi 0x1,r29,r13
ram:0006dcd0  ld.bu 0x0[r13],r12
ram:0006dcd4  st.b r12,0x0[r15]
ram:0006dcd8  movea 0x4,sp,r10
ram:0006dcdc  addi 0x2,r10,r29
ram:0006dce0  jarl 0x0006ac2c,lp
ram:0006dce4  cmp r0,r10
ram:0006dce6  setfe r10
ram:0006dcea  st.b r10,0x0[r29]
ram:0006dcee  movea 0xd0,r0,r6
ram:0006dcf2  movea 0x4,sp,r7
ram:0006dcf6  mov 0x6,r8
ram:0006dcf8  jarl 0x0003a250,lp
ram:0006dcfc  jr 0x0006e2cc
ram:0006dd00  LAB_ram_0006dd00: jarl 0x000a90ba,lp
ram:0006dd04  clr1 0x1,-0xbd8[r0]
ram:0006dd08  clr1 0x1,-0xbb8[r0]
ram:0006dd0c  clr1 0x1,-0xbf8[r0]
ram:0006dd10  LAB_ram_0006dd10: br 0x0006dd10
ram:0006dd12  LAB_ram_0006dd12: movhi 0x103,r0,r10
ram:0006dd16  ld.bu -0x6128[r10],r10
ram:0006dd1a  andi 0x1,r10,r11
ram:0006dd1e  cmp r0,r11
ram:0006dd20  be 0x0006dd80
ram:0006dd22  jarl 0x000a5882,lp
ram:0006dd26  mov r10,r9
ram:0006dd28  movea 0xb0,r0,r17
ram:0006dd2c  st.b r17,0x4[sp]
ram:0006dd30  movea 0x4,sp,r15
ram:0006dd34  addi 0x1,r15,r16
ram:0006dd38  mov 0x7,r14
ram:0006dd3a  st.b r14,0x0[r16]
ram:0006dd3e  movea 0x4,sp,r12
ram:0006dd42  addi 0x2,r12,r13
ram:0006dd46  mov r9,r11
ram:0006dd48  mov r11,r10
ram:0006dd4a  sar 0x8,r10
ram:0006dd4c  andi 0xff,r10,r17
ram:0006dd50  mov r17,r16
ram:0006dd52  zxb r16
ram:0006dd54  st.b r16,0x0[r13]
ram:0006dd58  movea 0x4,sp,r14
ram:0006dd5c  addi 0x3,r14,r15
ram:0006dd60  mov r9,r13
ram:0006dd62  andi 0xff,r13,r12
ram:0006dd66  mov r12,r11
ram:0006dd68  zxb r11
ram:0006dd6a  st.b r11,0x0[r15]
ram:0006dd6e  movea 0xd0,r0,r6
ram:0006dd72  movea 0x4,sp,r7
ram:0006dd76  mov 0x6,r8
ram:0006dd78  jarl 0x0003a250,lp
ram:0006dd7c  jr 0x0006e2cc
ram:0006dd80  LAB_ram_0006dd80: mov 0x1029ed8,r10
ram:0006dd86  set1 0x1,0x0[r10]
ram:0006dd8a  jr 0x0006e2cc
ram:0006dd8e  LAB_ram_0006dd8e: jarl 0x0006ae74,lp
ram:0006dd92  mov r10,r9
ram:0006dd94  movea 0xb0,r0,r17
ram:0006dd98  st.b r17,0x4[sp]
ram:0006dd9c  movea 0x4,sp,r15
ram:0006dda0  addi 0x1,r15,r16
ram:0006dda4  mov 0x8,r14
ram:0006dda6  st.b r14,0x0[r16]
ram:0006ddaa  mov r9,r13
ram:0006ddac  cmp r0,r13
ram:0006ddae  be 0x0006ddfa
ram:0006ddb0  movea 0x4,sp,r11
ram:0006ddb4  addi 0x2,r11,r12
ram:0006ddb8  st.b r0,0x0[r12]
ram:0006ddbc  movea 0x4,sp,r17
ram:0006ddc0  addi 0x3,r17,r10
ram:0006ddc4  st.b r0,0x0[r10]
ram:0006ddc8  movea 0x4,sp,r15
ram:0006ddcc  addi 0x4,r15,r16
ram:0006ddd0  mov r9,r14
ram:0006ddd2  mov r14,r13
ram:0006ddd4  sar 0x8,r13
ram:0006ddd6  andi 0xff,r13,r12
ram:0006ddda  mov r12,r11
ram:0006dddc  zxb r11
ram:0006ddde  st.b r11,0x0[r16]
ram:0006dde2  movea 0x4,sp,r17
ram:0006dde6  addi 0x5,r17,r10
ram:0006ddea  mov r9,r16
ram:0006ddec  andi 0xff,r16,r15
ram:0006ddf0  mov r15,r14
ram:0006ddf2  zxb r14
ram:0006ddf4  st.b r14,0x0[r10]
ram:0006ddf8  br 0x0006de2a
ram:0006ddfa  LAB_ram_0006ddfa: movea 0x4,sp,r12
ram:0006ddfe  addi 0x2,r12,r13
ram:0006de02  st.b r0,0x0[r13]
ram:0006de06  movea 0x4,sp,r10
ram:0006de0a  addi 0x3,r10,r11
ram:0006de0e  st.b r0,0x0[r11]
ram:0006de12  movea 0x4,sp,r16
ram:0006de16  addi 0x4,r16,r17
ram:0006de1a  st.b r0,0x0[r17]
ram:0006de1e  movea 0x4,sp,r14
ram:0006de22  addi 0x5,r14,r15
ram:0006de26  st.b r0,0x0[r15]
ram:0006de2a  LAB_ram_0006de2a: movea 0xd0,r0,r6
ram:0006de2e  movea 0x4,sp,r7
ram:0006de32  mov 0x6,r8
ram:0006de34  jarl 0x0003a250,lp
ram:0006de38  jr 0x0006e2cc
ram:0006de3c  LAB_ram_0006de3c: mov 0x0,r28
ram:0006de3e  mov 0x0,r27
ram:0006de40  ld.bu 0x0[r29],r13
ram:0006de44  andi 0xf,r13,r12
ram:0006de48  ori 0xb0,r12,r11
ram:0006de4c  mov r11,r10
ram:0006de4e  zxb r10
ram:0006de50  st.b r10,0x4[sp]
ram:0006de54  movea 0x4,sp,r16
ram:0006de58  addi 0x1,r16,r17
ram:0006de5c  addi 0x1,r29,r15
ram:0006de60  ld.bu 0x0[r15],r14
ram:0006de64  st.b r14,0x0[r17]
ram:0006de68  mov 0x0,r29
ram:0006de6a  LAB_ram_0006de6a: mov r29,r13
ram:0006de6c  mov r13,r6
ram:0006de6e  jarl 0x0001e3a4,lp
ram:0006de72  mov r10,r9
ram:0006de74  mov r9,r12
ram:0006de76  andi 0x10,r12,r11
ram:0006de7a  mov r11,r10
ram:0006de7c  sar 0x4,r10
ram:0006de7e  mov r29,r17
ram:0006de80  mov r10,r16
ram:0006de82  shl r17,r16
ram:0006de86  mov r16,r15
ram:0006de88  zxh r15
ram:0006de8a  mov r15,r14
ram:0006de8c  mov r14,r13
ram:0006de8e  or r13,r28
ram:0006de90  zxh r28
ram:0006de92  mov r9,r12
ram:0006de94  andi 0x2,r12,r11
ram:0006de98  mov r11,r10
ram:0006de9a  sar 0x1,r10
ram:0006de9c  mov r29,r17
ram:0006de9e  mov r10,r16
ram:0006dea0  shl r17,r16
ram:0006dea4  mov r16,r15
ram:0006dea6  zxh r15
ram:0006dea8  mov r15,r14
ram:0006deaa  mov r14,r13
ram:0006deac  or r13,r27
ram:0006deae  zxh r27
ram:0006deb0  add 0x1,r29
ram:0006deb2  zxb r29
ram:0006deb4  mov r29,r12
ram:0006deb6  addi -0x10,r12,r0
ram:0006deba  bnc 0x0006de6a
ram:0006debc  movea 0x4,sp,r10
ram:0006dec0  addi 0x2,r10,r11
ram:0006dec4  mov r28,r17
ram:0006dec6  mov r17,r16
ram:0006dec8  sar 0x8,r16
ram:0006deca  andi 0xff,r16,r15
ram:0006dece  mov r15,r14
ram:0006ded0  zxb r14
ram:0006ded2  st.b r14,0x0[r11]
ram:0006ded6  movea 0x4,sp,r12
ram:0006deda  addi 0x3,r12,r13
ram:0006dede  mov r28,r11
ram:0006dee0  andi 0xff,r11,r10
ram:0006dee4  mov r10,r17
ram:0006dee6  zxb r17
ram:0006dee8  st.b r17,0x0[r13]
ram:0006deec  movea 0x4,sp,r15
ram:0006def0  addi 0x4,r15,r16
ram:0006def4  mov r27,r14
ram:0006def6  mov r14,r13
ram:0006def8  sar 0x8,r13
ram:0006defa  andi 0xff,r13,r12
ram:0006defe  mov r12,r11
ram:0006df00  zxb r11
ram:0006df02  st.b r11,0x0[r16]
ram:0006df06  movea 0x4,sp,r17
ram:0006df0a  addi 0x5,r17,r10
ram:0006df0e  mov r27,r16
ram:0006df10  andi 0xff,r16,r15
ram:0006df14  mov r15,r14
ram:0006df16  zxb r14
ram:0006df18  st.b r14,0x0[r10]
ram:0006df1c  movea 0xd0,r0,r6
ram:0006df20  movea 0x4,sp,r7
ram:0006df24  mov 0x6,r8
ram:0006df26  jarl 0x0003a250,lp
ram:0006df2a  jr 0x0006e2cc
ram:0006df2e  LAB_ram_0006df2e: mov 0x1,r13
ram:0006df30  movhi 0x103,r0,r1
ram:0006df34  st.b r13,-0x6129[r1]
ram:0006df38  jarl 0x0001e680,lp
ram:0006df3c  mov 0x1,r6
ram:0006df3e  jarl 0x0003efb0,lp
ram:0006df42  jr 0x0006e2cc
ram:0006df46  LAB_ram_0006df46: jarl 0x0006e2e2,lp
ram:0006df4a  jr 0x0006e2cc
ram:0006df4e  LAB_ram_0006df4e: ld.bu 0x0[r29],r12
ram:0006df52  andi 0xf,r12,r11
ram:0006df56  ori 0xb0,r11,r10
ram:0006df5a  mov r10,r17
ram:0006df5c  zxb r17
ram:0006df5e  st.b r17,0x4[sp]
ram:0006df62  movea 0x4,sp,r15
ram:0006df66  addi 0x1,r15,r16
ram:0006df6a  addi 0x1,r29,r14
ram:0006df6e  ld.bu 0x0[r14],r13
ram:0006df72  st.b r13,0x0[r16]
ram:0006df76  addi 0x2,r29,r12
ram:0006df7a  ld.bu 0x0[r12],r11
ram:0006df7e  mov r11,r6
ram:0006df80  jarl 0x000233ae,lp
ram:0006df84  mov r10,r9
ram:0006df86  movea 0x4,sp,r17
ram:0006df8a  addi 0x2,r17,r10
ram:0006df8e  mov r9,r16
ram:0006df90  mov r16,r15
ram:0006df92  sar 0x8,r15
ram:0006df94  andi 0xff,r15,r14
ram:0006df98  mov r14,r13
ram:0006df9a  zxb r13
ram:0006df9c  st.b r13,0x0[r10]
ram:0006dfa0  movea 0x4,sp,r11
ram:0006dfa4  addi 0x3,r11,r12
ram:0006dfa8  mov r9,r10
ram:0006dfaa  andi 0xff,r10,r17
ram:0006dfae  mov r17,r16
ram:0006dfb0  zxb r16
ram:0006dfb2  st.b r16,0x0[r12]
ram:0006dfb6  movea 0xd0,r0,r6
ram:0006dfba  movea 0x4,sp,r7
ram:0006dfbe  mov 0x6,r8
ram:0006dfc0  jarl 0x0003a250,lp
ram:0006dfc4  jr 0x0006e2cc
ram:0006dfc8  LAB_ram_0006dfc8: addi 0x2,r29,r15
ram:0006dfcc  ld.bu 0x0[r15],r14
ram:0006dfd0  mov r14,r6
ram:0006dfd2  movea 0x3,sp,r7
ram:0006dfd6  jarl 0x0006e39c,lp
ram:0006dfda  cmp 0x1,r10
ram:0006dfdc  bne 0x0006e028
ram:0006dfde  ld.bu 0x0[r29],r13
ram:0006dfe2  andi 0xf,r13,r12
ram:0006dfe6  ori 0xb0,r12,r11
ram:0006dfea  mov r11,r10
ram:0006dfec  zxb r10
ram:0006dfee  st.b r10,0x4[sp]
ram:0006dff2  movea 0x4,sp,r16
ram:0006dff6  addi 0x1,r16,r17
ram:0006dffa  addi 0x1,r29,r15
ram:0006dffe  ld.bu 0x0[r15],r14
ram:0006e002  st.b r14,0x0[r17]
ram:0006e006  movea 0x4,sp,r12
ram:0006e00a  addi 0x2,r12,r13
ram:0006e00e  ld.bu 0x3[sp],r11
ram:0006e012  st.b r11,0x0[r13]
ram:0006e016  movea 0xd0,r0,r6
ram:0006e01a  movea 0x4,sp,r7
ram:0006e01e  mov 0x6,r8
ram:0006e020  jarl 0x0003a250,lp
ram:0006e024  jr 0x0006e2cc
ram:0006e028  LAB_ram_0006e028: movea 0x10,r0,r10
ram:0006e02c  st.b r10,0xc[sp]
ram:0006e030  ld.bu 0x0[r29],r17
ram:0006e034  andi 0xf,r17,r16
ram:0006e038  ld.bu 0xc[sp],r15
ram:0006e03c  or r16,r15
ram:0006e03e  st.b r15,0xc[sp]
ram:0006e042  movea 0xc,sp,r13
ram:0006e046  addi 0x1,r13,r14
ram:0006e04a  addi 0x1,r29,r12
ram:0006e04e  ld.bu 0x0[r12],r11
ram:0006e052  st.b r11,0x0[r14]
ram:0006e056  movea 0xc,sp,r17
ram:0006e05a  addi 0x2,r17,r10
ram:0006e05e  mov 0x2,r16
ram:0006e060  st.b r16,0x0[r10]
ram:0006e064  movea 0xd0,r0,r6
ram:0006e068  movea 0xc,sp,r7
ram:0006e06c  mov 0x6,r8
ram:0006e06e  jarl 0x0003a250,lp
ram:0006e072  jr 0x0006e2cc
ram:0006e076  LAB_ram_0006e076: addi 0x2,r29,r15
ram:0006e07a  ld.bu 0x0[r15],r14
ram:0006e07e  cmp 0x1,r14
ram:0006e080  bh 0x0006e176
ram:0006e082  addi 0x2,r29,r13
ram:0006e086  ld.bu 0x0[r13],r12
ram:0006e08a  cmp r0,r12
ram:0006e08c  be 0x0006e0f6
ram:0006e08e  mov 0x2,r6
ram:0006e090  mov 0x1,r7
ram:0006e092  jarl 0x000a5f76,lp
ram:0006e096  movhi 0x104,r0,r6
ram:0006e09a  ld.w 0x5e24[r6],r6
ram:0006e09e  mov 0x8,r7
ram:0006e0a0  jarl 0x0002ea64,lp
ram:0006e0a4  mov 0xd3d21,r6
ram:0006e0aa  jarl 0x0002eac0,lp
ram:0006e0ae  addi 0x3,r29,r11
ram:0006e0b2  ld.bu 0x0[r11],r10
ram:0006e0b6  cmp r0,r10
ram:0006e0b8  be 0x0006e114
ram:0006e0ba  addi 0x3,r29,r17
ram:0006e0be  ld.bu 0x0[r17],r15
ram:0006e0c2  mulhi 0x3e8,r15,r16
ram:0006e0c6  mov r16,r7
ram:0006e0c8  movea 0xf4,r0,r6
ram:0006e0cc  mov 0x2,r8
ram:0006e0ce  jarl 0x0003a7de,lp
ram:0006e0d2  movhi 0x104,r0,r6
ram:0006e0d6  ld.w 0x5e24[r6],r6
ram:0006e0da  mov 0x8,r7
ram:0006e0dc  jarl 0x0002ea64,lp
ram:0006e0e0  addi 0x3,r29,r14
ram:0006e0e4  ld.bu 0x0[r14],r13
ram:0006e0e8  mov r13,r7
ram:0006e0ea  mov 0xd3d55,r6
ram:0006e0f0  jarl 0x0002eac0,lp
ram:0006e0f4  br 0x0006e114
ram:0006e0f6  LAB_ram_0006e0f6: mov 0x2,r6
ram:0006e0f8  jarl 0x000a60b8,lp
ram:0006e0fc  movhi 0x104,r0,r6
ram:0006e100  ld.w 0x5e24[r6],r6
ram:0006e104  mov 0x8,r7
ram:0006e106  jarl 0x0002ea64,lp
ram:0006e10a  mov 0xd3d35,r6
ram:0006e110  jarl 0x0002eac0,lp
ram:0006e114  LAB_ram_0006e114: ld.bu 0x0[r29],r12
ram:0006e118  andi 0xf,r12,r11
ram:0006e11c  ori 0xb0,r11,r10
ram:0006e120  mov r10,r17
ram:0006e122  zxb r17
ram:0006e124  st.b r17,0x4[sp]
ram:0006e128  movea 0x4,sp,r15
ram:0006e12c  addi 0x1,r15,r16
ram:0006e130  addi 0x1,r29,r14
ram:0006e134  ld.bu 0x0[r14],r13
ram:0006e138  st.b r13,0x0[r16]
ram:0006e13c  movea 0x4,sp,r11
ram:0006e140  addi 0x2,r11,r12
ram:0006e144  addi 0x2,r29,r10
ram:0006e148  ld.bu 0x0[r10],r17
ram:0006e14c  st.b r17,0x0[r12]
ram:0006e150  movea 0x4,sp,r15
ram:0006e154  addi 0x3,r15,r16
ram:0006e158  addi 0x3,r29,r14
ram:0006e15c  ld.bu 0x0[r14],r13
ram:0006e160  st.b r13,0x0[r16]
ram:0006e164  movea 0xd0,r0,r6
ram:0006e168  movea 0x4,sp,r7
ram:0006e16c  mov 0x6,r8
ram:0006e16e  jarl 0x0003a250,lp
ram:0006e172  jr 0x0006e2cc
ram:0006e176  LAB_ram_0006e176: movhi 0x104,r0,r6
ram:0006e17a  ld.w 0x5e24[r6],r6
ram:0006e17e  mov 0x8,r7
ram:0006e180  jarl 0x0002ea64,lp
ram:0006e184  mov 0xd3d01,r6
ram:0006e18a  jarl 0x0002eac0,lp
ram:0006e18e  movea 0x10,r0,r12
ram:0006e192  st.b r12,0xc[sp]
ram:0006e196  ld.bu 0x0[r29],r11
ram:0006e19a  andi 0xf,r11,r10
ram:0006e19e  ld.bu 0xc[sp],r17
ram:0006e1a2  or r10,r17
ram:0006e1a4  st.b r17,0xc[sp]
ram:0006e1a8  movea 0xc,sp,r15
ram:0006e1ac  addi 0x1,r15,r16
ram:0006e1b0  addi 0x1,r29,r14
ram:0006e1b4  ld.bu 0x0[r14],r13
ram:0006e1b8  st.b r13,0x0[r16]
ram:0006e1bc  movea 0xc,sp,r11
ram:0006e1c0  addi 0x2,r11,r12
ram:0006e1c4  mov 0x3,r10
ram:0006e1c6  st.b r10,0x0[r12]
ram:0006e1ca  movea 0xd0,r0,r6
ram:0006e1ce  movea 0xc,sp,r7
ram:0006e1d2  mov 0x6,r8
ram:0006e1d4  jarl 0x0003a250,lp
ram:0006e1d8  br 0x0006e2cc
ram:0006e1da  LAB_ram_0006e1da: mov 0x1,r9
ram:0006e1dc  movea 0xb0,r0,r17
ram:0006e1e0  st.b r17,0x4[sp]
ram:0006e1e4  ld.bu 0x0[r29],r16
ram:0006e1e8  andi 0xf,r16,r15
ram:0006e1ec  mov r15,r14
ram:0006e1ee  zxb r14
ram:0006e1f0  mov r14,r13
ram:0006e1f2  mov r13,r12
ram:0006e1f4  ld.bu 0x4[sp],r11
ram:0006e1f8  or r12,r11
ram:0006e1fa  st.b r11,0x4[sp]
ram:0006e1fe  movea 0x4,sp,r17
ram:0006e202  addi 0x1,r17,r10
ram:0006e206  addi 0x1,r29,r16
ram:0006e20a  ld.bu 0x0[r16],r15
ram:0006e20e  st.b r15,0x0[r10]
ram:0006e212  addi 0x2,r29,r14
ram:0006e216  ld.bu 0x0[r14],r10
ram:0006e21a  cmp 0x1,r10
ram:0006e21c  bnh 0x0006e250
ram:0006e21e  cmp 0x3,r10
ram:0006e220  be 0x0006e22a
ram:0006e222  add -0x5,r10
ram:0006e224  cmp 0x2,r10
ram:0006e226  bnh 0x0006e250
ram:0006e228  br 0x0006e22e
ram:0006e22a  LAB_ram_0006e22a: mov 0x2,r9
ram:0006e22c  br 0x0006e250
ram:0006e22e  LAB_ram_0006e22e: ld.bu 0x4[sp],r13
ram:0006e232  andi 0xf,r13,r13
ram:0006e236  st.b r13,0x4[sp]
ram:0006e23a  movea 0x4,sp,r12
ram:0006e23e  set1 0x4,0x0[r12]
ram:0006e242  movea 0x4,sp,r10
ram:0006e246  addi 0x2,r10,r11
ram:0006e24a  mov 0x1,r17
ram:0006e24c  st.b r17,0x0[r11]
ram:0006e250  LAB_ram_0006e250: movea 0x4,sp,r15
ram:0006e254  addi 0x2,r15,r16
ram:0006e258  ld.bu 0x0[r16],r14
ram:0006e25c  cmp 0x1,r14
ram:0006e25e  be 0x0006e272
ram:0006e260  addi 0x2,r29,r13
ram:0006e264  mov r13,r7
ram:0006e266  mov r9,r12
ram:0006e268  mov r12,r8
ram:0006e26a  movea 0xc8,r0,r6
ram:0006e26e  jarl 0x0003a250,lp
ram:0006e272  LAB_ram_0006e272: movea 0xd0,r0,r6
ram:0006e276  movea 0x4,sp,r7
ram:0006e27a  mov 0x6,r8
ram:0006e27c  jarl 0x0003a250,lp
ram:0006e280  br 0x0006e2cc
ram:0006e282  LAB_ram_0006e282: movea 0x10,r0,r11
ram:0006e286  st.b r11,0xc[sp]
ram:0006e28a  ld.bu 0x0[r29],r10
ram:0006e28e  andi 0xf,r10,r17
ram:0006e292  ld.bu 0xc[sp],r16
ram:0006e296  or r17,r16
ram:0006e298  st.b r16,0xc[sp]
ram:0006e29c  movea 0xc,sp,r14
ram:0006e2a0  addi 0x1,r14,r15
ram:0006e2a4  addi 0x1,r29,r13
ram:0006e2a8  ld.bu 0x0[r13],r12
ram:0006e2ac  st.b r12,0x0[r15]
ram:0006e2b0  movea 0xc,sp,r10
ram:0006e2b4  addi 0x2,r10,r11
ram:0006e2b8  mov 0x1,r17
ram:0006e2ba  st.b r17,0x0[r11]
ram:0006e2be  movea 0xd0,r0,r6
ram:0006e2c2  movea 0xc,sp,r7
ram:0006e2c6  mov 0x6,r8
ram:0006e2c8  jarl 0x0003a250,lp
ram:0006e2cc  LAB_ram_0006e2cc: ld.w 0x20[sp],lp
ram:0006e2d0  ld.w 0x14[sp],r29
ram:0006e2d4  ld.w 0x18[sp],r28
ram:0006e2d8  ld.w 0x1c[sp],r27
ram:0006e2dc  addi 0x24,sp,sp
ram:0006e2e0  jmp [lp]
*/
