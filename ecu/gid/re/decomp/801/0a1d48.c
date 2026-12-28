// FUN_ram_000a1d48 @ ram:000a1d48  (980 bytes)

void FUN_ram_000a1d48(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uStack_11;
  undefined2 local_10;
  byte bStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  
  if (param_2 == 0) {
    if (*(char *)(*(int *)(param_1 + 4) + 2) == '\x01') {
      if (*(char *)(*(int *)(param_1 + 4) + 3) == '\x02') {
        if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x02') {
          FUN_ram_000a227e(0x41);
          bStack_e = *(byte *)(*(int *)(param_1 + 4) + 4);
          uStack_d = *(undefined1 *)(*(int *)(param_1 + 4) + 5);
          local_10 = CONCAT11(*(undefined1 *)(*(int *)(param_1 + 4) + 6),
                              *(undefined1 *)(*(int *)(param_1 + 4) + 7));
          uStack_c = *(undefined1 *)(*(int *)(param_1 + 4) + 8);
          uStack_b = *(undefined1 *)(*(int *)(param_1 + 4) + 9);
          uStack_a = *(undefined1 *)(*(int *)(param_1 + 4) + 10);
          FUN_ram_0003a3a2(0xe6,&local_10,8);
          *DAT_ram_01002454 = 0x46;
          DAT_ram_01002454[1] = 0;
          DAT_ram_01002454[2] = 1;
          DAT_ram_01002454[3] = 2;
          DAT_ram_01002454[4] = 0;
          DAT_ram_01002454[5] = 0;
          DAT_ram_01002458 = 6;
          FUN_ram_00022a5e(&DAT_ram_01071e0c,&DAT_ram_01002450);
          FUN_ram_000a2662(0x41,0);
        }
        else if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x03') {
          FUN_ram_000a227e(0x41);
          uStack_11 = *(undefined1 *)(*(int *)(param_1 + 4) + 5);
          FUN_ram_0003a3a2(0xe7,&uStack_11,1);
          FUN_ram_000a2662(0x41,0);
        }
        else {
          FUN_ram_000a235e(param_1,1);
        }
      }
      else {
        FUN_ram_000a235e(param_1,1);
      }
    }
    else if (*(char *)(*(int *)(param_1 + 4) + 2) == '\x03') {
      local_10 = CONCAT11(DAT_ram_000db9a5,DAT_ram_000db9a4);
      bStack_e = DAT_ram_000db9a6;
      uStack_d = DAT_ram_000db9a7;
      uStack_c = DAT_ram_000db9a8;
      cVar1 = *(char *)(*(int *)(param_1 + 4) + 3);
      if (cVar1 == '\0') {
        if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x02') {
          iVar2 = FUN_ram_000a269a(*(undefined1 *)(param_1 + 10));
          if (iVar2 == 0) {
            FUN_ram_000a2662(*(undefined1 *)(param_1 + 10),2);
            uStack_c = **(undefined1 **)(param_1 + 4);
            local_10 = CONCAT11((byte)((int)(uint)*(byte *)(*(int *)(param_1 + 4) + 5) >> 6) |
                                (*(byte *)(*(int *)(param_1 + 4) + 4) & 7) << 2,
                                (char)((int)(uint)*(byte *)(*(int *)(param_1 + 4) + 4) >> 3));
            bStack_e = *(byte *)(*(int *)(param_1 + 4) + 5) & 0x3f;
            FUN_ram_0003a3a2(0xd7,&local_10,5);
            FUN_ram_000a2216(*(undefined1 *)(param_1 + 10),200);
          }
          else {
            FUN_ram_000a235e(param_1,2);
          }
        }
        else {
          FUN_ram_000a235e(param_1,1);
        }
      }
      else if (cVar1 == '\x02') {
        if ((*(char *)(*(int *)(param_1 + 4) + 1) == '\0') ||
           (*(char *)(*(int *)(param_1 + 4) + 1) == '\x01')) {
          FUN_ram_000a227e(*(undefined1 *)(param_1 + 10));
          if (*(char *)(*(int *)(param_1 + 4) + 1) == '\0') {
            uStack_11 = 0xf;
          }
          else {
            uStack_11 = *(undefined1 *)(*(int *)(param_1 + 4) + 5);
          }
          FUN_ram_0003a3a2(0xdf,&uStack_11,1);
          FUN_ram_000a2662(*(undefined1 *)(param_1 + 10),0);
        }
        else {
          FUN_ram_000a235e(param_1,1);
        }
      }
      else if (cVar1 == '\x03') {
        if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x02') {
          iVar2 = FUN_ram_000a269a(*(undefined1 *)(param_1 + 10));
          if (iVar2 == 0) {
            FUN_ram_000a2662(*(undefined1 *)(param_1 + 10),4);
            uStack_c = **(undefined1 **)(param_1 + 4);
            uStack_d = *(undefined1 *)(*(int *)(param_1 + 4) + 4);
            FUN_ram_0003a3a2(0xdb,&local_10,5);
            FUN_ram_000a2216(*(undefined1 *)(param_1 + 10),200);
          }
          else {
            FUN_ram_000a235e(param_1,2);
          }
        }
        else {
          FUN_ram_000a235e(param_1,1);
        }
      }
      else {
        FUN_ram_000a235e(param_1,1);
      }
    }
    else {
      FUN_ram_000a235e(param_1,1);
    }
  }
  FUN_ram_00022a32(param_1);
  return;
}


/* ---- disassembly ----
ram:000a1d48  addi -0x14,sp,sp
ram:000a1d4c  st.w lp,0x10[sp]
ram:000a1d50  st.w r29,0xc[sp]
ram:000a1d54  mov r6,r29
ram:000a1d56  cmp r0,r7
ram:000a1d58  be 0x000a1d5e
ram:000a1d5a  jr 0x000a2108
ram:000a1d5e  LAB_ram_000a1d5e: ld.w 0x4[r29],r17
ram:000a1d62  add 0x2,r17
ram:000a1d64  ld.bu 0x0[r17],r16
ram:000a1d68  cmp 0x1,r16
ram:000a1d6a  be 0x000a1d70
ram:000a1d6c  jr 0x000a1eee
ram:000a1d70  LAB_ram_000a1d70: ld.w 0x4[r29],r15
ram:000a1d74  add 0x3,r15
ram:000a1d76  ld.bu 0x0[r15],r10
ram:000a1d7a  cmp 0x2,r10
ram:000a1d7c  be 0x000a1d82
ram:000a1d7e  jr 0x000a1ee2
ram:000a1d82  LAB_ram_000a1d82: ld.w 0x4[r29],r14
ram:000a1d86  add 0x1,r14
ram:000a1d88  ld.bu 0x0[r14],r13
ram:000a1d8c  cmp 0x2,r13
ram:000a1d8e  be 0x000a1d94
ram:000a1d90  jr 0x000a1e96
ram:000a1d94  LAB_ram_000a1d94: movea 0x41,r0,r6
ram:000a1d98  jarl 0x000a227e,lp
ram:000a1d9c  ld.w 0x4[r29],r12
ram:000a1da0  add 0x4,r12
ram:000a1da2  ld.bu 0x0[r12],r11
ram:000a1da6  st.b r11,0x6[sp]
ram:000a1daa  ld.w 0x4[r29],r10
ram:000a1dae  add 0x5,r10
ram:000a1db0  ld.bu 0x0[r10],r17
ram:000a1db4  st.b r17,0x7[sp]
ram:000a1db8  ld.w 0x4[r29],r16
ram:000a1dbc  add 0x6,r16
ram:000a1dbe  ld.bu 0x0[r16],r15
ram:000a1dc2  mov r15,r14
ram:000a1dc4  shl 0x8,r14
ram:000a1dc6  ld.w 0x4[r29],r13
ram:000a1dca  add 0x7,r13
ram:000a1dcc  ld.bu 0x0[r13],r12
ram:000a1dd0  mov r12,r11
ram:000a1dd2  or r14,r11
ram:000a1dd4  mov r11,r10
ram:000a1dd6  zxh r10
ram:000a1dd8  st.h r10,0x4[sp]
ram:000a1ddc  ld.w 0x4[r29],r17
ram:000a1de0  add 0x8,r17
ram:000a1de2  ld.bu 0x0[r17],r16
ram:000a1de6  st.b r16,0x8[sp]
ram:000a1dea  ld.w 0x4[r29],r15
ram:000a1dee  add 0x9,r15
ram:000a1df0  ld.bu 0x0[r15],r14
ram:000a1df4  st.b r14,0x9[sp]
ram:000a1df8  ld.w 0x4[r29],r13
ram:000a1dfc  add 0xa,r13
ram:000a1dfe  ld.bu 0x0[r13],r12
ram:000a1e02  st.b r12,0xa[sp]
ram:000a1e06  movea 0x4,sp,r7
ram:000a1e0a  movea 0xe6,r0,r6
ram:000a1e0e  mov 0x8,r8
ram:000a1e10  jarl 0x0003a3a2,lp
ram:000a1e14  movhi 0x100,r0,r11
ram:000a1e18  ld.w 0x2454[r11],r11
ram:000a1e1c  movea 0x46,r0,r10
ram:000a1e20  st.b r10,0x0[r11]
ram:000a1e24  movhi 0x100,r0,r17
ram:000a1e28  ld.w 0x2454[r17],r17
ram:000a1e2c  add 0x1,r17
ram:000a1e2e  st.b r0,0x0[r17]
ram:000a1e32  movhi 0x100,r0,r16
ram:000a1e36  ld.w 0x2454[r16],r16
ram:000a1e3a  add 0x2,r16
ram:000a1e3c  mov 0x1,r15
ram:000a1e3e  st.b r15,0x0[r16]
ram:000a1e42  movhi 0x100,r0,r14
ram:000a1e46  ld.w 0x2454[r14],r14
ram:000a1e4a  add 0x3,r14
ram:000a1e4c  mov 0x2,r13
ram:000a1e4e  st.b r13,0x0[r14]
ram:000a1e52  movhi 0x100,r0,r12
ram:000a1e56  ld.w 0x2454[r12],r12
ram:000a1e5a  add 0x4,r12
ram:000a1e5c  st.b r0,0x0[r12]
ram:000a1e60  movhi 0x100,r0,r11
ram:000a1e64  ld.w 0x2454[r11],r11
ram:000a1e68  add 0x5,r11
ram:000a1e6a  st.b r0,0x0[r11]
ram:000a1e6e  mov 0x6,r10
ram:000a1e70  movhi 0x100,r0,r1
ram:000a1e74  st.h r10,0x2458[r1]
ram:000a1e78  mov 0x1071e0c,r6
ram:000a1e7e  mov 0x1002450,r7
ram:000a1e84  jarl 0x00022a5e,lp
ram:000a1e88  movea 0x41,r0,r6
ram:000a1e8c  mov 0x0,r7
ram:000a1e8e  jarl 0x000a2662,lp
ram:000a1e92  jr 0x000a2108
ram:000a1e96  LAB_ram_000a1e96: ld.w 0x4[r29],r17
ram:000a1e9a  add 0x1,r17
ram:000a1e9c  ld.bu 0x0[r17],r16
ram:000a1ea0  cmp 0x3,r16
ram:000a1ea2  bne 0x000a1ed6
ram:000a1ea4  movea 0x41,r0,r6
ram:000a1ea8  jarl 0x000a227e,lp
ram:000a1eac  ld.w 0x4[r29],r15
ram:000a1eb0  add 0x5,r15
ram:000a1eb2  ld.bu 0x0[r15],r14
ram:000a1eb6  st.b r14,0x3[sp]
ram:000a1eba  movea 0xe7,r0,r6
ram:000a1ebe  movea 0x3,sp,r7
ram:000a1ec2  mov 0x1,r8
ram:000a1ec4  jarl 0x0003a3a2,lp
ram:000a1ec8  movea 0x41,r0,r6
ram:000a1ecc  mov 0x0,r7
ram:000a1ece  jarl 0x000a2662,lp
ram:000a1ed2  jr 0x000a2108
ram:000a1ed6  LAB_ram_000a1ed6: mov r29,r6
ram:000a1ed8  mov 0x1,r7
ram:000a1eda  jarl 0x000a235e,lp
ram:000a1ede  jr 0x000a2108
ram:000a1ee2  LAB_ram_000a1ee2: mov r29,r6
ram:000a1ee4  mov 0x1,r7
ram:000a1ee6  jarl 0x000a235e,lp
ram:000a1eea  jr 0x000a2108
ram:000a1eee  LAB_ram_000a1eee: ld.w 0x4[r29],r13
ram:000a1ef2  add 0x2,r13
ram:000a1ef4  ld.bu 0x0[r13],r12
ram:000a1ef8  cmp 0x3,r12
ram:000a1efa  be 0x000a1f00
ram:000a1efc  jr 0x000a2100
ram:000a1f00  LAB_ram_000a1f00: mov 0xdb9a4,r11
ram:000a1f06  movea 0x4,sp,r10
ram:000a1f0a  ld.b 0x0[r11],r17
ram:000a1f0e  st.b r17,0x0[r10]
ram:000a1f12  ld.b 0x1[r11],r16
ram:000a1f16  st.b r16,0x1[r10]
ram:000a1f1a  ld.b 0x2[r11],r15
ram:000a1f1e  st.b r15,0x2[r10]
ram:000a1f22  ld.b 0x3[r11],r14
ram:000a1f26  st.b r14,0x3[r10]
ram:000a1f2a  ld.b 0x4[r11],r13
ram:000a1f2e  st.b r13,0x4[r10]
ram:000a1f32  ld.w 0x4[r29],r12
ram:000a1f36  add 0x3,r12
ram:000a1f38  ld.bu 0x0[r12],r10
ram:000a1f3c  cmp r0,r10
ram:000a1f3e  be 0x000a1f50
ram:000a1f40  cmp 0x2,r10
ram:000a1f42  be 0x000a2012
ram:000a1f44  cmp 0x3,r10
ram:000a1f46  bne 0x000a1f4c
ram:000a1f48  jr 0x000a2082
ram:000a1f4c  LAB_ram_000a1f4c: jr 0x000a20f6
ram:000a1f50  LAB_ram_000a1f50: ld.w 0x4[r29],r11
ram:000a1f54  add 0x1,r11
ram:000a1f56  ld.bu 0x0[r11],r10
ram:000a1f5a  cmp 0x2,r10
ram:000a1f5c  bne 0x000a2008
ram:000a1f5e  ld.bu 0xa[r29],r17
ram:000a1f62  mov r17,r6
ram:000a1f64  jarl 0x000a269a,lp
ram:000a1f68  cmp r0,r10
ram:000a1f6a  bne 0x000a1ffc
ram:000a1f6c  ld.bu 0xa[r29],r16
ram:000a1f70  mov r16,r6
ram:000a1f72  mov 0x2,r7
ram:000a1f74  jarl 0x000a2662,lp
ram:000a1f78  ld.w 0x4[r29],r15
ram:000a1f7c  ld.bu 0x0[r15],r14
ram:000a1f80  st.b r14,0x8[sp]
ram:000a1f84  ld.w 0x4[r29],r13
ram:000a1f88  add 0x4,r13
ram:000a1f8a  ld.bu 0x0[r13],r12
ram:000a1f8e  mov r12,r11
ram:000a1f90  sar 0x3,r11
ram:000a1f92  mov r11,r10
ram:000a1f94  zxb r10
ram:000a1f96  st.b r10,0x4[sp]
ram:000a1f9a  ld.w 0x4[r29],r17
ram:000a1f9e  add 0x4,r17
ram:000a1fa0  ld.bu 0x0[r17],r16
ram:000a1fa4  andi 0x7,r16,r15
ram:000a1fa8  mov r15,r14
ram:000a1faa  shl 0x2,r14
ram:000a1fac  ld.w 0x4[r29],r13
ram:000a1fb0  add 0x5,r13
ram:000a1fb2  ld.bu 0x0[r13],r12
ram:000a1fb6  mov r12,r11
ram:000a1fb8  sar 0x6,r11
ram:000a1fba  mov r11,r10
ram:000a1fbc  or r14,r10
ram:000a1fbe  mov r10,r17
ram:000a1fc0  zxb r17
ram:000a1fc2  st.b r17,0x5[sp]
ram:000a1fc6  ld.w 0x4[r29],r16
ram:000a1fca  add 0x5,r16
ram:000a1fcc  ld.bu 0x0[r16],r15
ram:000a1fd0  andi 0x3f,r15,r14
ram:000a1fd4  mov r14,r13
ram:000a1fd6  zxb r13
ram:000a1fd8  st.b r13,0x6[sp]
ram:000a1fdc  movea 0x4,sp,r7
ram:000a1fe0  movea 0xd7,r0,r6
ram:000a1fe4  mov 0x5,r8
ram:000a1fe6  jarl 0x0003a3a2,lp
ram:000a1fea  ld.bu 0xa[r29],r12
ram:000a1fee  mov r12,r6
ram:000a1ff0  movea 0xc8,r0,r7
ram:000a1ff4  jarl 0x000a2216,lp
ram:000a1ff8  jr 0x000a2108
ram:000a1ffc  LAB_ram_000a1ffc: mov r29,r6
ram:000a1ffe  mov 0x2,r7
ram:000a2000  jarl 0x000a235e,lp
ram:000a2004  jr 0x000a2108
ram:000a2008  LAB_ram_000a2008: mov r29,r6
ram:000a200a  mov 0x1,r7
ram:000a200c  jarl 0x000a235e,lp
ram:000a2010  br 0x000a2108
ram:000a2012  LAB_ram_000a2012: ld.w 0x4[r29],r11
ram:000a2016  add 0x1,r11
ram:000a2018  ld.bu 0x0[r11],r10
ram:000a201c  cmp r0,r10
ram:000a201e  be 0x000a202e
ram:000a2020  ld.w 0x4[r29],r17
ram:000a2024  add 0x1,r17
ram:000a2026  ld.bu 0x0[r17],r16
ram:000a202a  cmp 0x1,r16
ram:000a202c  bne 0x000a2078
ram:000a202e  LAB_ram_000a202e: ld.bu 0xa[r29],r15
ram:000a2032  mov r15,r6
ram:000a2034  jarl 0x000a227e,lp
ram:000a2038  ld.w 0x4[r29],r14
ram:000a203c  add 0x1,r14
ram:000a203e  ld.bu 0x0[r14],r13
ram:000a2042  cmp r0,r13
ram:000a2044  bne 0x000a204e
ram:000a2046  mov 0xf,r12
ram:000a2048  st.b r12,0x3[sp]
ram:000a204c  br 0x000a205c
ram:000a204e  LAB_ram_000a204e: ld.w 0x4[r29],r11
ram:000a2052  add 0x5,r11
ram:000a2054  ld.bu 0x0[r11],r10
ram:000a2058  st.b r10,0x3[sp]
ram:000a205c  LAB_ram_000a205c: movea 0xdf,r0,r6
ram:000a2060  movea 0x3,sp,r7
ram:000a2064  mov 0x1,r8
ram:000a2066  jarl 0x0003a3a2,lp
ram:000a206a  ld.bu 0xa[r29],r17
ram:000a206e  mov r17,r6
ram:000a2070  mov 0x0,r7
ram:000a2072  jarl 0x000a2662,lp
ram:000a2076  br 0x000a2108
ram:000a2078  LAB_ram_000a2078: mov r29,r6
ram:000a207a  mov 0x1,r7
ram:000a207c  jarl 0x000a235e,lp
ram:000a2080  br 0x000a2108
ram:000a2082  LAB_ram_000a2082: ld.w 0x4[r29],r16
ram:000a2086  add 0x1,r16
ram:000a2088  ld.bu 0x0[r16],r15
ram:000a208c  cmp 0x2,r15
ram:000a208e  bne 0x000a20ec
ram:000a2090  ld.bu 0xa[r29],r14
ram:000a2094  mov r14,r6
ram:000a2096  jarl 0x000a269a,lp
ram:000a209a  cmp r0,r10
ram:000a209c  bne 0x000a20e2
ram:000a209e  ld.bu 0xa[r29],r13
ram:000a20a2  mov r13,r6
ram:000a20a4  mov 0x4,r7
ram:000a20a6  jarl 0x000a2662,lp
ram:000a20aa  ld.w 0x4[r29],r12
ram:000a20ae  ld.bu 0x0[r12],r11
ram:000a20b2  st.b r11,0x8[sp]
ram:000a20b6  ld.w 0x4[r29],r10
ram:000a20ba  add 0x4,r10
ram:000a20bc  ld.bu 0x0[r10],r17
ram:000a20c0  st.b r17,0x7[sp]
ram:000a20c4  movea 0x4,sp,r7
ram:000a20c8  movea 0xdb,r0,r6
ram:000a20cc  mov 0x5,r8
ram:000a20ce  jarl 0x0003a3a2,lp
ram:000a20d2  ld.bu 0xa[r29],r16
ram:000a20d6  mov r16,r6
ram:000a20d8  movea 0xc8,r0,r7
ram:000a20dc  jarl 0x000a2216,lp
ram:000a20e0  br 0x000a2108
ram:000a20e2  LAB_ram_000a20e2: mov r29,r6
ram:000a20e4  mov 0x2,r7
ram:000a20e6  jarl 0x000a235e,lp
ram:000a20ea  br 0x000a2108
ram:000a20ec  LAB_ram_000a20ec: mov r29,r6
ram:000a20ee  mov 0x1,r7
ram:000a20f0  jarl 0x000a235e,lp
ram:000a20f4  br 0x000a2108
ram:000a20f6  LAB_ram_000a20f6: mov r29,r6
ram:000a20f8  mov 0x1,r7
ram:000a20fa  jarl 0x000a235e,lp
ram:000a20fe  br 0x000a2108
ram:000a2100  LAB_ram_000a2100: mov r29,r6
ram:000a2102  mov 0x1,r7
ram:000a2104  jarl 0x000a235e,lp
ram:000a2108  LAB_ram_000a2108: mov r29,r6
ram:000a210a  jarl 0x00022a32,lp
ram:000a210e  ld.w 0x10[sp],lp
ram:000a2112  ld.w 0xc[sp],r29
ram:000a2116  addi 0x14,sp,sp
ram:000a211a  jmp [lp]
*/
