// FuBC_OnDataExchange @ ram:00072e16  (668 bytes)

/* 0x80 = open BC (from the main page), 0xA4 / 0xA5 = answers of the navigation to the fuel station
   search */

undefined4 FuBC_OnDataExchange(int param_1,int param_2,uint param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_3 == 0x80) {
    *(undefined4 *)(param_1 + 0x8ddc) = 1;
    *(uint *)(param_1 + 0x8de0) = (uint)CONCAT11(*param_4,param_4[1]);
    if ((*(int *)(param_1 + 0x8de0) == 4) && (param_2 == 0xc)) {
      iVar2 = FuBC_IsBcAllowed(param_1);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x8ddc) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x8ddc) = 0;
      }
      *(undefined1 *)(param_1 + 0x80a) = 0x81;
      iVar2 = CFuBase_RequestDataExchange(param_1,0xc,0x81,3);
      if (iVar2 == 0) {
        uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar1,1);
        log_printf("Could not RequestDataExchange\n");
      }
      uVar1 = 1;
    }
  }
  else if (0xa3 < param_3) {
    if (param_3 == 0xa4) {
      if (param_4[1] == '\0') {
        *(undefined4 *)(param_1 + 0xac9c) = 1;
        if ((param_2 == 9) && (param_4[2] == '\0')) {
          *(undefined1 *)(param_1 + 0x361) = 1;
        }
        iVar2 = FuBC_get();
        *(undefined1 *)(iVar2 + 0x80a) = 0xa1;
        uVar1 = FuBC_get();
        iVar2 = CFuBase_RequestDataExchange(uVar1,9,0xa1,2);
        if (iVar2 == 0) {
          uVar1 = FuBC_get();
          CFuBase_RequestPopup(uVar1,0x91,9,0);
          log_begin(0xf,1);
          log_printf("FUBC:OnDataExchange (REQ_FOR_DATA_START_CONT): RequestDataExchange failed\n");
        }
      }
      else if (param_4[1] == '\x01') {
        if ((param_2 == 9) && (param_4[2] == '\0')) {
          *(undefined4 *)(param_1 + 0xac9c) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0xac9c) = 0;
          uVar1 = FuBC_get();
          CFuBase_RequestPopup(uVar1,0x91,9,0);
        }
      }
      uVar1 = 1;
    }
    else if (param_3 < 0xa8) {
      if ((param_2 == 9) && (param_4[1] == '\x01')) {
        if (*(int *)(param_1 + 0xac9c) == 3) {
          swap_bytes16(param_1 + 0x364,param_4 + 4,(byte)param_4[3] >> 1);
          *(undefined2 *)((uint)((byte)param_4[3] >> 1) * 2 + param_1 + 0x364) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0xac9c) = 3;
          *(undefined1 *)(param_1 + 0x362) = 1;
          swap_bytes16(param_1 + 0x364,param_4 + 4,(byte)param_4[3] >> 1);
          *(undefined2 *)((uint)((byte)param_4[3] >> 1) * 2 + param_1 + 0x364) = 0;
          uVar1 = FuBC_get();
          CFuBase_RequestPopup(uVar1,0x91,9,0);
        }
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00072e16  add -0x10,sp
ram:00072e18  st.w lp,0xc[sp]
ram:00072e1c  st.w r27,0x8[sp]
ram:00072e20  st.w r28,0x4[sp]
ram:00072e24  st.w r29,0x0[sp]
ram:00072e28  mov r6,r28
ram:00072e2a  mov r7,r27
ram:00072e2c  mov r9,r29
ram:00072e2e  mov 0x0,r9
ram:00072e30  mov r8,r10
ram:00072e32  movea 0x80,r0,r18
ram:00072e36  cmp r18,r10
ram:00072e38  be 0x00072e58
ram:00072e3a  movea 0xa4,r0,r18
ram:00072e3e  cmp r18,r10
ram:00072e40  bnc 0x00072e46
ram:00072e42  jr 0x00073094
ram:00072e46  LAB_ram_00072e46: be 0x00072f04
ram:00072e48  movea 0xa7,r0,r18
ram:00072e4c  cmp r18,r10
ram:00072e4e  bh 0x00072e54
ram:00072e50  jr 0x00072fc2
ram:00072e54  LAB_ram_00072e54: jr 0x00073094
ram:00072e58  LAB_ram_00072e58: mov 0x1,r17
ram:00072e5a  movhi 0x1,r28,r18
ram:00072e5e  movea -0x7224,r18,r18
ram:00072e62  st.w r17,0x0[r18]
ram:00072e66  ld.bu 0x0[r29],r16
ram:00072e6a  mov r16,r15
ram:00072e6c  shl 0x8,r15
ram:00072e6e  addi 0x1,r29,r14
ram:00072e72  ld.bu 0x0[r14],r13
ram:00072e76  mov r13,r12
ram:00072e78  or r15,r12
ram:00072e7a  movhi 0x1,r28,r18
ram:00072e7e  movea -0x7220,r18,r18
ram:00072e82  st.w r12,0x0[r18]
ram:00072e86  movhi 0x1,r28,r18
ram:00072e8a  movea -0x7220,r18,r18
ram:00072e8e  ld.w 0x0[r18],r11
ram:00072e92  cmp 0x4,r11
ram:00072e94  be 0x00072e9a
ram:00072e96  jr 0x00073094
ram:00072e9a  LAB_ram_00072e9a: cmp 0xc,r27
ram:00072e9c  be 0x00072ea2
ram:00072e9e  jr 0x00073094
ram:00072ea2  LAB_ram_00072ea2: mov r28,r6
ram:00072ea4  jarl 0x00073320,lp
ram:00072ea8  cmp r0,r10
ram:00072eaa  be 0x00072eba
ram:00072eac  movhi 0x1,r28,r18
ram:00072eb0  movea -0x7224,r18,r18
ram:00072eb4  st.w r0,0x0[r18]
ram:00072eb8  br 0x00072ec8
ram:00072eba  LAB_ram_00072eba: mov 0x1,r10
ram:00072ebc  movhi 0x1,r28,r18
ram:00072ec0  movea -0x7224,r18,r18
ram:00072ec4  st.w r10,0x0[r18]
ram:00072ec8  LAB_ram_00072ec8: movea 0x81,r0,r17
ram:00072ecc  st.b r17,0x80a[r28]
ram:00072ed0  mov r28,r6
ram:00072ed2  mov r27,r7
ram:00072ed4  movea 0x81,r0,r8
ram:00072ed8  mov 0x3,r9
ram:00072eda  jarl 0x0008edb8,lp
ram:00072ede  mov r10,r11
ram:00072ee0  cmp r0,r11
ram:00072ee2  bne 0x00072efe
ram:00072ee4  ld.w 0x5c[r28],r6
ram:00072ee8  jarl 0x0002e140,lp
ram:00072eec  mov r10,r6
ram:00072eee  mov 0x1,r7
ram:00072ef0  jarl 0x0002e1d4,lp
ram:00072ef4  mov 0xd01ac,r6
ram:00072efa  jarl 0x0002e230,lp
ram:00072efe  LAB_ram_00072efe: mov 0x1,r9
ram:00072f00  jr 0x00073094
ram:00072f04  LAB_ram_00072f04: addi 0x1,r29,r16
ram:00072f08  ld.bu 0x0[r16],r10
ram:00072f0c  cmp 0x1,r10
ram:00072f0e  bc 0x00072f52
ram:00072f10  bne 0x00072fbe
ram:00072f12  cmp 0x9,r27
ram:00072f14  bne 0x00072f32
ram:00072f16  addi 0x2,r29,r15
ram:00072f1a  ld.bu 0x0[r15],r14
ram:00072f1e  cmp r0,r14
ram:00072f20  bne 0x00072f32
ram:00072f22  mov 0x2,r13
ram:00072f24  movhi 0x1,r28,r18
ram:00072f28  movea -0x5364,r18,r18
ram:00072f2c  st.w r13,0x0[r18]
ram:00072f30  br 0x00072fbe
ram:00072f32  LAB_ram_00072f32: movhi 0x1,r28,r18
ram:00072f36  movea -0x5364,r18,r18
ram:00072f3a  st.w r0,0x0[r18]
ram:00072f3e  jarl 0x00071dc2,lp
ram:00072f42  mov r10,r6
ram:00072f44  movea 0x91,r0,r7
ram:00072f48  mov 0x9,r8
ram:00072f4a  mov 0x0,r9
ram:00072f4c  jarl 0x0008eaf8,lp
ram:00072f50  br 0x00072fbe
ram:00072f52  LAB_ram_00072f52: mov 0x1,r12
ram:00072f54  movhi 0x1,r28,r18
ram:00072f58  movea -0x5364,r18,r18
ram:00072f5c  st.w r12,0x0[r18]
ram:00072f60  cmp 0x9,r27
ram:00072f62  bne 0x00072f76
ram:00072f64  addi 0x2,r29,r11
ram:00072f68  ld.bu 0x0[r11],r10
ram:00072f6c  cmp r0,r10
ram:00072f6e  bne 0x00072f76
ram:00072f70  mov 0x1,r17
ram:00072f72  st.b r17,0x361[r28]
ram:00072f76  LAB_ram_00072f76: jarl 0x00071dc2,lp
ram:00072f7a  movea 0xa1,r0,r11
ram:00072f7e  st.b r11,0x80a[r10]
ram:00072f82  jarl 0x00071dc2,lp
ram:00072f86  mov r10,r6
ram:00072f88  mov 0x9,r7
ram:00072f8a  movea 0xa1,r0,r8
ram:00072f8e  mov 0x2,r9
ram:00072f90  jarl 0x0008edb8,lp
ram:00072f94  mov r10,r11
ram:00072f96  cmp r0,r11
ram:00072f98  bne 0x00072fbe
ram:00072f9a  jarl 0x00071dc2,lp
ram:00072f9e  mov r10,r6
ram:00072fa0  movea 0x91,r0,r7
ram:00072fa4  mov 0x9,r8
ram:00072fa6  mov 0x0,r9
ram:00072fa8  jarl 0x0008eaf8,lp
ram:00072fac  mov 0xf,r6
ram:00072fae  mov 0x1,r7
ram:00072fb0  jarl 0x0002e1e8,lp
ram:00072fb4  mov 0xd01cc,r6
ram:00072fba  jarl 0x0002e230,lp
ram:00072fbe  LAB_ram_00072fbe: mov 0x1,r9
ram:00072fc0  br 0x00073094
ram:00072fc2  LAB_ram_00072fc2: cmp 0x9,r27
ram:00072fc4  bne 0x00073092
ram:00072fc6  addi 0x1,r29,r16
ram:00072fca  ld.bu 0x0[r16],r15
ram:00072fce  cmp 0x1,r15
ram:00072fd0  bne 0x00073092
ram:00072fd2  movhi 0x1,r28,r18
ram:00072fd6  movea -0x5364,r18,r18
ram:00072fda  ld.w 0x0[r18],r14
ram:00072fde  cmp 0x3,r14
ram:00072fe0  bne 0x00073028
ram:00072fe2  movea 0x364,r28,r6
ram:00072fe6  addi 0x4,r29,r13
ram:00072fea  mov r13,r7
ram:00072fec  addi 0x3,r29,r12
ram:00072ff0  ld.bu 0x0[r12],r10
ram:00072ff4  mov r10,r11
ram:00072ff6  shr 0x1,r11
ram:00072ff8  mov r11,r17
ram:00072ffa  mov r17,r16
ram:00072ffc  zxh r16
ram:00072ffe  mov r16,r15
ram:00073000  mov r15,r8
ram:00073002  jarl 0x000383ee,lp
ram:00073006  addi 0x3,r29,r14
ram:0007300a  ld.bu 0x0[r14],r12
ram:0007300e  mov r12,r13
ram:00073010  shr 0x1,r13
ram:00073012  mov r13,r11
ram:00073014  mov r11,r17
ram:00073016  shl 0x1,r17
ram:00073018  mov r17,r10
ram:0007301a  movea 0x364,r28,r15
ram:0007301e  mov r10,r16
ram:00073020  add r15,r16
ram:00073022  st.h r0,0x0[r16]
ram:00073026  br 0x00073092
ram:00073028  LAB_ram_00073028: mov 0x3,r14
ram:0007302a  movhi 0x1,r28,r18
ram:0007302e  movea -0x5364,r18,r18
ram:00073032  st.w r14,0x0[r18]
ram:00073036  mov 0x1,r13
ram:00073038  st.b r13,0x362[r28]
ram:0007303c  movea 0x364,r28,r6
ram:00073040  addi 0x4,r29,r12
ram:00073044  mov r12,r7
ram:00073046  addi 0x3,r29,r11
ram:0007304a  ld.bu 0x0[r11],r17
ram:0007304e  mov r17,r10
ram:00073050  shr 0x1,r10
ram:00073052  mov r10,r16
ram:00073054  mov r16,r15
ram:00073056  zxh r15
ram:00073058  mov r15,r14
ram:0007305a  mov r14,r8
ram:0007305c  jarl 0x000383ee,lp
ram:00073060  addi 0x3,r29,r13
ram:00073064  ld.bu 0x0[r13],r11
ram:00073068  mov r11,r12
ram:0007306a  shr 0x1,r12
ram:0007306c  mov r12,r10
ram:0007306e  mov r10,r16
ram:00073070  shl 0x1,r16
ram:00073072  mov r16,r17
ram:00073074  movea 0x364,r28,r14
ram:00073078  mov r17,r15
ram:0007307a  add r14,r15
ram:0007307c  st.h r0,0x0[r15]
ram:00073080  jarl 0x00071dc2,lp
ram:00073084  mov r10,r6
ram:00073086  movea 0x91,r0,r7
ram:0007308a  mov 0x9,r8
ram:0007308c  mov 0x0,r9
ram:0007308e  jarl 0x0008eaf8,lp
ram:00073092  LAB_ram_00073092: mov 0x1,r9
ram:00073094  LAB_ram_00073094: mov r9,r13
ram:00073096  mov r13,r11
ram:00073098  zxb r11
ram:0007309a  mov r11,r10
ram:0007309c  ld.w 0xc[sp],lp
ram:000730a0  ld.w 0x0[sp],r29
ram:000730a4  ld.w 0x4[sp],r28
ram:000730a8  ld.w 0x8[sp],r27
ram:000730ac  addi 0x10,sp,sp
ram:000730b0  jmp [lp]
*/
