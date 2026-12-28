// FUN_ram_00089d9a @ ram:00089d9a  (1590 bytes)

void FUN_ram_00089d9a(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bStack_19;
  
  FUN_ram_00085494();
  FUN_ram_00039df2(0x19,0,8);
  *(undefined1 *)(param_1 + 0x5ac) = 1;
  *(undefined1 *)(param_1 + 0x1060) = 0;
  *(undefined4 *)(param_1 + 0x1064) = 1;
  *(undefined1 *)(param_1 + 0x1069) = 0;
  *(undefined4 *)(param_1 + 0x106c) = 2;
  *(undefined1 *)(param_1 + 0x5ae) = 1;
  iVar1 = eeprom_read(0xa1,param_1 + 0x1076,5);
  if (iVar1 == 2) {
    *(bool *)(param_1 + 0x5ad) = (*(byte *)(param_1 + 0x1076) & 1) != 0;
    *(undefined4 *)(param_1 + 0xa00) = 0;
    *(undefined4 *)(param_1 + 0xa04) = 0;
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0x1070) = 0;
    *(undefined1 *)(param_1 + 0x1071) = 0;
    *(undefined1 *)(param_1 + 0x1072) = 0;
    *(undefined1 *)(param_1 + 0x1073) = 0;
    *(undefined1 *)(param_1 + 0x1074) = 0;
    *(undefined1 *)(param_1 + 0x1075) = 0;
    uVar6 = 0;
    do {
      *(undefined1 *)(uVar6 * 0x18 + param_1 + 0x5b0) = 0;
      *(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5bc) = 0;
      *(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b8) = 0;
      *(undefined1 *)(uVar6 * 0x18 + param_1 + 0x5c0) = 0;
      *(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5c4) = 0;
      *(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b4) = 0;
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < 0x2e);
    *(int *)(param_1 + 0x5bc) = param_1 + 0xa1c;
    *(int *)(param_1 + 0x5d4) = param_1 + 0xa3c;
    *(int *)(param_1 + 0x604) = param_1 + 0xa7c;
    *(int *)(param_1 + 0x634) = param_1 + 0xac4;
    *(int *)(param_1 + 0x64c) = param_1 + 0xae8;
    *(int *)(param_1 + 0x664) = param_1 + 0xb0c;
    *(int *)(param_1 + 0x67c) = param_1 + 0xb2c;
    *(int *)(param_1 + 0x694) = param_1 + 0xb50;
    *(int *)(param_1 + 0x6ac) = param_1 + 0xb74;
    *(int *)(param_1 + 0x6c4) = param_1 + 0xb98;
    *(int *)(param_1 + 0x6dc) = param_1 + 0xbbc;
    *(int *)(param_1 + 0x6f4) = param_1 + 0xbe0;
    *(int *)(param_1 + 0x70c) = param_1 + 0xc04;
    *(int *)(param_1 + 0x724) = param_1 + 0xc28;
    *(int *)(param_1 + 0x73c) = param_1 + 0xc4c;
    *(int *)(param_1 + 0x754) = param_1 + 0xc70;
    *(int *)(param_1 + 0x76c) = param_1 + 0xc94;
    *(int *)(param_1 + 0x784) = param_1 + 0xcb8;
    *(int *)(param_1 + 0x79c) = param_1 + 0xcdc;
    *(int *)(param_1 + 0x7b4) = param_1 + 0xd00;
    *(int *)(param_1 + 0x7cc) = param_1 + 0xd24;
    *(int *)(param_1 + 0x7e4) = param_1 + 0xd48;
    *(int *)(param_1 + 0x7fc) = param_1 + 0xd6c;
    *(int *)(param_1 + 0x814) = param_1 + 0xd90;
    *(int *)(param_1 + 0x82c) = param_1 + 0xdb4;
    *(int *)(param_1 + 0x844) = param_1 + 0xdd8;
    *(int *)(param_1 + 0x85c) = param_1 + 0xdfc;
    *(int *)(param_1 + 0x874) = param_1 + 0xe20;
    *(int *)(param_1 + 0x88c) = param_1 + 0xe44;
    *(int *)(param_1 + 0x8a4) = param_1 + 0xe68;
    *(int *)(param_1 + 0x8bc) = param_1 + 0xe8c;
    *(int *)(param_1 + 0x8d4) = param_1 + 0xeb0;
    *(int *)(param_1 + 0x8ec) = param_1 + 0xed4;
    *(int *)(param_1 + 0x904) = param_1 + 0xef8;
    *(int *)(param_1 + 0x91c) = param_1 + 0xf18;
    *(int *)(param_1 + 0x934) = param_1 + 0xf38;
    *(int *)(param_1 + 0x94c) = param_1 + 0xf58;
    *(int *)(param_1 + 0x964) = param_1 + 0xf78;
    *(int *)(param_1 + 0x97c) = param_1 + 0xf98;
    *(int *)(param_1 + 0x994) = param_1 + 0xfb8;
    *(int *)(param_1 + 0x9ac) = param_1 + 0xfd8;
    *(int *)(param_1 + 0x9c4) = param_1 + 0xff8;
    *(int *)(param_1 + 0x9dc) = param_1 + 0x1018;
    *(int *)(param_1 + 0x9f4) = param_1 + 0x1038;
    uVar6 = 0;
    do {
      if (*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) != 0) {
        *(undefined1 *)(uVar6 * 0x18 + param_1 + 0x5b0) = 0;
        uVar2 = uVar6 + 1 & 0xff;
        if (((uVar2 < 0x24) || (0x27 < uVar2)) && ((uVar2 < 0x29 || (0x2c < uVar2)))) {
          if ((uVar2 == 0x2d) || (uVar2 == 0x2e)) {
            *(uint *)(uVar6 * 0x18 + param_1 + 0x5b8) = uVar3 * 0x1c + param_1 + 0x56c;
            uVar3 = uVar3 + 1 & 0xff;
            FUN_ram_00086edc(*(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b8),uVar2 != 0x2d,uVar2);
          }
          else {
            *(uint *)(uVar6 * 0x18 + param_1 + 0x5b8) = uVar5 * 0x18 + param_1 + 300;
            uVar5 = uVar5 + 1 & 0xff;
            FUN_ram_00086b1c(*(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b8),uVar2);
          }
        }
        else {
          *(uint *)(uVar6 * 0x18 + param_1 + 0x5b8) = uVar4 * 0x1c + param_1 + 0x48c;
          uVar4 = uVar4 + 1 & 0xff;
          uVar7 = 0;
          if ((uVar2 == 0x25) || (uVar2 == 0x2a)) {
            uVar7 = 1;
          }
          else if ((uVar2 == 0x26) || (uVar2 == 0x2b)) {
            uVar7 = 2;
          }
          else if ((uVar2 == 0x27) || (uVar2 == 0x2c)) {
            uVar7 = 3;
          }
          FUN_ram_00086d98(*(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b8),uVar7,uVar2);
        }
        iVar1 = *(int *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 0x1c);
        (**(code **)(iVar1 + 0x14))
                  ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar6 * 0x18 + param_1 + 0x5bc));
        *(undefined *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 1) = (&DAT_ram_000d9818)[uVar6];
        *(undefined *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 2) = (&DAT_ram_000d9848)[uVar6];
      }
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < 0x2e);
    *(undefined4 *)(param_1 + 0x5a4) = 0;
    *(undefined4 *)(param_1 + 0x5a8) = 0;
    *(undefined4 *)(param_1 + 0xa0c) = 0;
    *(undefined4 *)(param_1 + 0xa14) = 0;
    FUN_ram_0003a7de(0x19,500,8);
  }
  else {
    FUN_ram_0002ea78(0x10,1);
    log_printf("EEPROM read failed\n ");
  }
  iVar1 = eeprom_read(0x97,&bStack_19,1);
  if (iVar1 == 2) {
    *(bool *)(param_1 + 0x5ae) = (bStack_19 & 8) != 0;
  }
  return;
}


/* ---- disassembly ----
ram:00089d9a  addi -0x1c,sp,sp
ram:00089d9e  st.w lp,0x18[sp]
ram:00089da2  st.w r25,0x14[sp]
ram:00089da6  st.w r26,0x10[sp]
ram:00089daa  st.w r27,0xc[sp]
ram:00089dae  st.w r28,0x8[sp]
ram:00089db2  st.w r29,0x4[sp]
ram:00089db6  mov r6,r29
ram:00089db8  jarl 0x00085494,lp
ram:00089dbc  movea 0x19,r0,r6
ram:00089dc0  mov 0x0,r7
ram:00089dc2  mov 0x8,r8
ram:00089dc4  jarl 0x00039df2,lp
ram:00089dc8  mov 0x1,r17
ram:00089dca  st.b r17,0x5ac[r29]
ram:00089dce  st.b r0,0x1060[r29]
ram:00089dd2  mov 0x1,r16
ram:00089dd4  st.w r16,0x1064[r29]
ram:00089dd8  st.b r0,0x1069[r29]
ram:00089ddc  mov 0x2,r15
ram:00089dde  st.w r15,0x106c[r29]
ram:00089de2  mov 0x1,r14
ram:00089de4  st.b r14,0x5ae[r29]
ram:00089de8  movea 0x1076,r29,r7
ram:00089dec  movea 0xa1,r0,r6
ram:00089df0  mov 0x5,r8
ram:00089df2  jarl 0x0006aab0,lp
ram:00089df6  cmp 0x2,r10
ram:00089df8  be 0x00089dfe
ram:00089dfa  jr 0x0008a376
ram:00089dfe  LAB_ram_00089dfe: ld.bu 0x1076[r29],r12
ram:00089e02  andi 0x1,r12,r13
ram:00089e06  cmp r0,r13
ram:00089e08  be 0x00089e0e
ram:00089e0a  mov 0x1,r10
ram:00089e0c  br 0x00089e10
ram:00089e0e  LAB_ram_00089e0e: mov 0x0,r10
ram:00089e10  LAB_ram_00089e10: st.b r10,0x5ad[r29]
ram:00089e14  st.w r0,0xa00[r29]
ram:00089e18  st.w r0,0xa04[r29]
ram:00089e1c  mov 0x0,r27
ram:00089e1e  mov 0x0,r26
ram:00089e20  mov 0x0,r25
ram:00089e22  st.b r0,0x1070[r29]
ram:00089e26  st.b r0,0x1071[r29]
ram:00089e2a  st.b r0,0x1072[r29]
ram:00089e2e  st.b r0,0x1073[r29]
ram:00089e32  st.b r0,0x1074[r29]
ram:00089e36  st.b r0,0x1075[r29]
ram:00089e3a  mov 0x0,r28
ram:00089e3c  LAB_ram_00089e3c: mulhi 0x18,r28,r11
ram:00089e40  movea 0x5b0,r29,r17
ram:00089e44  mov r11,r10
ram:00089e46  add r17,r10
ram:00089e48  st.b r0,0x0[r10]
ram:00089e4c  mulhi 0x18,r28,r16
ram:00089e50  movea 0x5b0,r29,r14
ram:00089e54  mov r16,r15
ram:00089e56  add r14,r15
ram:00089e58  st.w r0,0xc[r15]
ram:00089e5c  mulhi 0x18,r28,r13
ram:00089e60  movea 0x5b0,r29,r11
ram:00089e64  mov r13,r12
ram:00089e66  add r11,r12
ram:00089e68  st.w r0,0x8[r12]
ram:00089e6c  mulhi 0x18,r28,r10
ram:00089e70  movea 0x5b0,r29,r16
ram:00089e74  mov r10,r17
ram:00089e76  add r16,r17
ram:00089e78  st.b r0,0x10[r17]
ram:00089e7c  mulhi 0x18,r28,r15
ram:00089e80  movea 0x5b0,r29,r13
ram:00089e84  mov r15,r14
ram:00089e86  add r13,r14
ram:00089e88  st.w r0,0x14[r14]
ram:00089e8c  mulhi 0x18,r28,r12
ram:00089e90  movea 0x5b0,r29,r10
ram:00089e94  mov r12,r11
ram:00089e96  add r10,r11
ram:00089e98  st.w r0,0x4[r11]
ram:00089e9c  add 0x1,r28
ram:00089e9e  zxb r28
ram:00089ea0  mov r28,r17
ram:00089ea2  addi -0x2e,r17,r0
ram:00089ea6  bnc 0x00089e3c
ram:00089ea8  movea 0xa1c,r29,r16
ram:00089eac  st.w r16,0x5bc[r29]
ram:00089eb0  movea 0x5b0,r29,r14
ram:00089eb4  addi 0x18,r14,r15
ram:00089eb8  movea 0xa3c,r29,r13
ram:00089ebc  st.w r13,0xc[r15]
ram:00089ec0  movea 0x5b0,r29,r11
ram:00089ec4  addi 0x48,r11,r12
ram:00089ec8  movea 0xa7c,r29,r10
ram:00089ecc  st.w r10,0xc[r12]
ram:00089ed0  movea 0x5b0,r29,r16
ram:00089ed4  addi 0x78,r16,r17
ram:00089ed8  movea 0xac4,r29,r15
ram:00089edc  st.w r15,0xc[r17]
ram:00089ee0  movea 0x5b0,r29,r13
ram:00089ee4  addi 0x90,r13,r14
ram:00089ee8  movea 0xae8,r29,r12
ram:00089eec  st.w r12,0xc[r14]
ram:00089ef0  movea 0x5b0,r29,r10
ram:00089ef4  addi 0xa8,r10,r11
ram:00089ef8  movea 0xb0c,r29,r17
ram:00089efc  st.w r17,0xc[r11]
ram:00089f00  movea 0x5b0,r29,r15
ram:00089f04  addi 0xc0,r15,r16
ram:00089f08  movea 0xb2c,r29,r14
ram:00089f0c  st.w r14,0xc[r16]
ram:00089f10  movea 0x5b0,r29,r12
ram:00089f14  addi 0xd8,r12,r13
ram:00089f18  movea 0xb50,r29,r11
ram:00089f1c  st.w r11,0xc[r13]
ram:00089f20  movea 0x5b0,r29,r17
ram:00089f24  addi 0xf0,r17,r10
ram:00089f28  movea 0xb74,r29,r16
ram:00089f2c  st.w r16,0xc[r10]
ram:00089f30  movea 0x5b0,r29,r14
ram:00089f34  addi 0x108,r14,r15
ram:00089f38  movea 0xb98,r29,r13
ram:00089f3c  st.w r13,0xc[r15]
ram:00089f40  movea 0x5b0,r29,r11
ram:00089f44  addi 0x120,r11,r12
ram:00089f48  movea 0xbbc,r29,r10
ram:00089f4c  st.w r10,0xc[r12]
ram:00089f50  movea 0x5b0,r29,r16
ram:00089f54  addi 0x138,r16,r17
ram:00089f58  movea 0xbe0,r29,r15
ram:00089f5c  st.w r15,0xc[r17]
ram:00089f60  movea 0x5b0,r29,r13
ram:00089f64  addi 0x150,r13,r14
ram:00089f68  movea 0xc04,r29,r12
ram:00089f6c  st.w r12,0xc[r14]
ram:00089f70  movea 0x5b0,r29,r10
ram:00089f74  addi 0x168,r10,r11
ram:00089f78  movea 0xc28,r29,r17
ram:00089f7c  st.w r17,0xc[r11]
ram:00089f80  movea 0x5b0,r29,r15
ram:00089f84  addi 0x180,r15,r16
ram:00089f88  movea 0xc4c,r29,r14
ram:00089f8c  st.w r14,0xc[r16]
ram:00089f90  movea 0x5b0,r29,r12
ram:00089f94  addi 0x198,r12,r13
ram:00089f98  movea 0xc70,r29,r11
ram:00089f9c  st.w r11,0xc[r13]
ram:00089fa0  movea 0x5b0,r29,r17
ram:00089fa4  addi 0x1b0,r17,r10
ram:00089fa8  movea 0xc94,r29,r16
ram:00089fac  st.w r16,0xc[r10]
ram:00089fb0  movea 0x5b0,r29,r14
ram:00089fb4  addi 0x1c8,r14,r15
ram:00089fb8  movea 0xcb8,r29,r13
ram:00089fbc  st.w r13,0xc[r15]
ram:00089fc0  movea 0x5b0,r29,r11
ram:00089fc4  addi 0x1e0,r11,r12
ram:00089fc8  movea 0xcdc,r29,r10
ram:00089fcc  st.w r10,0xc[r12]
ram:00089fd0  movea 0x5b0,r29,r16
ram:00089fd4  addi 0x1f8,r16,r17
ram:00089fd8  movea 0xd00,r29,r15
ram:00089fdc  st.w r15,0xc[r17]
ram:00089fe0  movea 0x5b0,r29,r13
ram:00089fe4  addi 0x210,r13,r14
ram:00089fe8  movea 0xd24,r29,r12
ram:00089fec  st.w r12,0xc[r14]
ram:00089ff0  movea 0x5b0,r29,r10
ram:00089ff4  addi 0x228,r10,r11
ram:00089ff8  movea 0xd48,r29,r17
ram:00089ffc  st.w r17,0xc[r11]
ram:0008a000  movea 0x5b0,r29,r15
ram:0008a004  addi 0x240,r15,r16
ram:0008a008  movea 0xd6c,r29,r14
ram:0008a00c  st.w r14,0xc[r16]
ram:0008a010  movea 0x5b0,r29,r12
ram:0008a014  addi 0x258,r12,r13
ram:0008a018  movea 0xd90,r29,r11
ram:0008a01c  st.w r11,0xc[r13]
ram:0008a020  movea 0x5b0,r29,r17
ram:0008a024  addi 0x270,r17,r10
ram:0008a028  movea 0xdb4,r29,r16
ram:0008a02c  st.w r16,0xc[r10]
ram:0008a030  movea 0x5b0,r29,r14
ram:0008a034  addi 0x288,r14,r15
ram:0008a038  movea 0xdd8,r29,r13
ram:0008a03c  st.w r13,0xc[r15]
ram:0008a040  movea 0x5b0,r29,r11
ram:0008a044  addi 0x2a0,r11,r12
ram:0008a048  movea 0xdfc,r29,r10
ram:0008a04c  st.w r10,0xc[r12]
ram:0008a050  movea 0x5b0,r29,r16
ram:0008a054  addi 0x2b8,r16,r17
ram:0008a058  movea 0xe20,r29,r15
ram:0008a05c  st.w r15,0xc[r17]
ram:0008a060  movea 0x5b0,r29,r13
ram:0008a064  addi 0x2d0,r13,r14
ram:0008a068  movea 0xe44,r29,r12
ram:0008a06c  st.w r12,0xc[r14]
ram:0008a070  movea 0x5b0,r29,r10
ram:0008a074  addi 0x2e8,r10,r11
ram:0008a078  movea 0xe68,r29,r17
ram:0008a07c  st.w r17,0xc[r11]
ram:0008a080  movea 0x5b0,r29,r15
ram:0008a084  addi 0x300,r15,r16
ram:0008a088  movea 0xe8c,r29,r14
ram:0008a08c  st.w r14,0xc[r16]
ram:0008a090  movea 0x5b0,r29,r12
ram:0008a094  addi 0x318,r12,r13
ram:0008a098  movea 0xeb0,r29,r11
ram:0008a09c  st.w r11,0xc[r13]
ram:0008a0a0  movea 0x5b0,r29,r17
ram:0008a0a4  addi 0x330,r17,r10
ram:0008a0a8  movea 0xed4,r29,r16
ram:0008a0ac  st.w r16,0xc[r10]
ram:0008a0b0  movea 0x5b0,r29,r14
ram:0008a0b4  addi 0x348,r14,r15
ram:0008a0b8  movea 0xef8,r29,r13
ram:0008a0bc  st.w r13,0xc[r15]
ram:0008a0c0  movea 0x5b0,r29,r11
ram:0008a0c4  addi 0x360,r11,r12
ram:0008a0c8  movea 0xf18,r29,r10
ram:0008a0cc  st.w r10,0xc[r12]
ram:0008a0d0  movea 0x5b0,r29,r16
ram:0008a0d4  addi 0x378,r16,r17
ram:0008a0d8  movea 0xf38,r29,r15
ram:0008a0dc  st.w r15,0xc[r17]
ram:0008a0e0  movea 0x5b0,r29,r13
ram:0008a0e4  addi 0x390,r13,r14
ram:0008a0e8  movea 0xf58,r29,r12
ram:0008a0ec  st.w r12,0xc[r14]
ram:0008a0f0  movea 0x5b0,r29,r10
ram:0008a0f4  addi 0x3a8,r10,r11
ram:0008a0f8  movea 0xf78,r29,r17
ram:0008a0fc  st.w r17,0xc[r11]
ram:0008a100  movea 0x5b0,r29,r15
ram:0008a104  addi 0x3c0,r15,r16
ram:0008a108  movea 0xf98,r29,r14
ram:0008a10c  st.w r14,0xc[r16]
ram:0008a110  movea 0x5b0,r29,r12
ram:0008a114  addi 0x3d8,r12,r13
ram:0008a118  movea 0xfb8,r29,r11
ram:0008a11c  st.w r11,0xc[r13]
ram:0008a120  movea 0x5b0,r29,r17
ram:0008a124  addi 0x3f0,r17,r10
ram:0008a128  movea 0xfd8,r29,r16
ram:0008a12c  st.w r16,0xc[r10]
ram:0008a130  movea 0x5b0,r29,r14
ram:0008a134  addi 0x408,r14,r15
ram:0008a138  movea 0xff8,r29,r13
ram:0008a13c  st.w r13,0xc[r15]
ram:0008a140  movea 0x5b0,r29,r11
ram:0008a144  addi 0x420,r11,r12
ram:0008a148  movea 0x1018,r29,r10
ram:0008a14c  st.w r10,0xc[r12]
ram:0008a150  movea 0x5b0,r29,r16
ram:0008a154  addi 0x438,r16,r17
ram:0008a158  movea 0x1038,r29,r15
ram:0008a15c  st.w r15,0xc[r17]
ram:0008a160  mov 0x0,r28
ram:0008a162  LAB_ram_0008a162: mulhi 0x18,r28,r14
ram:0008a166  movea 0x5b0,r29,r12
ram:0008a16a  mov r14,r13
ram:0008a16c  add r12,r13
ram:0008a16e  ld.w 0xc[r13],r11
ram:0008a172  cmp r0,r11
ram:0008a174  bne 0x0008a17a
ram:0008a176  jr 0x0008a346
ram:0008a17a  LAB_ram_0008a17a: mulhi 0x18,r28,r10
ram:0008a17e  movea 0x5b0,r29,r16
ram:0008a182  mov r10,r17
ram:0008a184  add r16,r17
ram:0008a186  st.b r0,0x0[r17]
ram:0008a18a  mov r28,r15
ram:0008a18c  addi 0x1,r15,r14
ram:0008a190  mov r14,r13
ram:0008a192  zxb r13
ram:0008a194  mov r13,r9
ram:0008a196  mov r9,r12
ram:0008a198  addi -0x24,r12,r0
ram:0008a19c  bnc 0x0008a1a6
ram:0008a19e  mov r9,r11
ram:0008a1a0  addi -0x28,r11,r0
ram:0008a1a4  bnc 0x0008a1b6
ram:0008a1a6  LAB_ram_0008a1a6: mov r9,r10
ram:0008a1a8  addi -0x29,r10,r0
ram:0008a1ac  bnc 0x0008a230
ram:0008a1ae  mov r9,r17
ram:0008a1b0  addi -0x2d,r17,r0
ram:0008a1b4  bc 0x0008a230
ram:0008a1b6  LAB_ram_0008a1b6: mulhi 0x18,r28,r16
ram:0008a1ba  movea 0x5b0,r29,r14
ram:0008a1be  mov r16,r15
ram:0008a1c0  add r14,r15
ram:0008a1c2  mulhi 0x1c,r26,r13
ram:0008a1c6  movea 0x48c,r29,r11
ram:0008a1ca  mov r13,r12
ram:0008a1cc  add r11,r12
ram:0008a1ce  st.w r12,0x8[r15]
ram:0008a1d2  add 0x1,r26
ram:0008a1d4  zxb r26
ram:0008a1d6  mov 0x0,lp
ram:0008a1d8  mov r9,r10
ram:0008a1da  addi -0x25,r10,r0
ram:0008a1de  be 0x0008a1e8
ram:0008a1e0  mov r9,r17
ram:0008a1e2  addi -0x2a,r17,r0
ram:0008a1e6  bne 0x0008a1ec
ram:0008a1e8  LAB_ram_0008a1e8: mov 0x1,lp
ram:0008a1ea  br 0x0008a212
ram:0008a1ec  LAB_ram_0008a1ec: mov r9,r16
ram:0008a1ee  addi -0x26,r16,r0
ram:0008a1f2  be 0x0008a1fc
ram:0008a1f4  mov r9,r15
ram:0008a1f6  addi -0x2b,r15,r0
ram:0008a1fa  bne 0x0008a200
ram:0008a1fc  LAB_ram_0008a1fc: mov 0x2,lp
ram:0008a1fe  br 0x0008a212
ram:0008a200  LAB_ram_0008a200: mov r9,r14
ram:0008a202  addi -0x27,r14,r0
ram:0008a206  be 0x0008a210
ram:0008a208  mov r9,r13
ram:0008a20a  addi -0x2c,r13,r0
ram:0008a20e  bne 0x0008a212
ram:0008a210  LAB_ram_0008a210: mov 0x3,lp
ram:0008a212  LAB_ram_0008a212: mulhi 0x18,r28,r12
ram:0008a216  movea 0x5b0,r29,r10
ram:0008a21a  mov r12,r11
ram:0008a21c  add r10,r11
ram:0008a21e  ld.w 0x8[r11],r10
ram:0008a222  mov r10,r6
ram:0008a224  mov lp,r7
ram:0008a226  mov r9,r17
ram:0008a228  mov r17,r8
ram:0008a22a  jarl 0x00086d98,lp
ram:0008a22e  br 0x0008a2c4
ram:0008a230  LAB_ram_0008a230: mov r9,r16
ram:0008a232  addi -0x2d,r16,r0
ram:0008a236  be 0x0008a240
ram:0008a238  mov r9,r15
ram:0008a23a  addi -0x2e,r15,r0
ram:0008a23e  bne 0x0008a28c
ram:0008a240  LAB_ram_0008a240: mulhi 0x18,r28,r14
ram:0008a244  movea 0x5b0,r29,r12
ram:0008a248  mov r14,r13
ram:0008a24a  add r12,r13
ram:0008a24c  mulhi 0x1c,r25,r11
ram:0008a250  movea 0x56c,r29,r17
ram:0008a254  mov r11,r10
ram:0008a256  add r17,r10
ram:0008a258  st.w r10,0x8[r13]
ram:0008a25c  add 0x1,r25
ram:0008a25e  zxb r25
ram:0008a260  mov r9,r16
ram:0008a262  addi -0x2d,r16,r0
ram:0008a266  bne 0x0008a26c
ram:0008a268  mov 0x0,r10
ram:0008a26a  br 0x0008a26e
ram:0008a26c  LAB_ram_0008a26c: mov 0x1,r10
ram:0008a26e  LAB_ram_0008a26e: mulhi 0x18,r28,r15
ram:0008a272  movea 0x5b0,r29,r13
ram:0008a276  mov r15,r14
ram:0008a278  add r13,r14
ram:0008a27a  ld.w 0x8[r14],r11
ram:0008a27e  mov r11,r6
ram:0008a280  mov r10,r7
ram:0008a282  mov r9,r12
ram:0008a284  mov r12,r8
ram:0008a286  jarl 0x00086edc,lp
ram:0008a28a  br 0x0008a2c4
ram:0008a28c  LAB_ram_0008a28c: mulhi 0x18,r28,r11
ram:0008a290  movea 0x5b0,r29,r17
ram:0008a294  mov r11,r10
ram:0008a296  add r17,r10
ram:0008a298  mulhi 0x18,r27,r16
ram:0008a29c  movea 0x12c,r29,r14
ram:0008a2a0  mov r16,r15
ram:0008a2a2  add r14,r15
ram:0008a2a4  st.w r15,0x8[r10]
ram:0008a2a8  add 0x1,r27
ram:0008a2aa  zxb r27
ram:0008a2ac  mulhi 0x18,r28,r13
ram:0008a2b0  movea 0x5b0,r29,r11
ram:0008a2b4  mov r13,r12
ram:0008a2b6  add r11,r12
ram:0008a2b8  ld.w 0x8[r12],r6
ram:0008a2bc  mov r9,r10
ram:0008a2be  mov r10,r7
ram:0008a2c0  jarl 0x00086b1c,lp
ram:0008a2c4  LAB_ram_0008a2c4: mulhi 0x18,r28,r17
ram:0008a2c8  movea 0x5b0,r29,r15
ram:0008a2cc  mov r17,r16
ram:0008a2ce  add r15,r16
ram:0008a2d0  ld.w 0xc[r16],r14
ram:0008a2d4  ld.w 0x1c[r14],r14
ram:0008a2d8  addi 0x10,r14,r14
ram:0008a2dc  mulhi 0x18,r28,r13
ram:0008a2e0  movea 0x5b0,r29,r11
ram:0008a2e4  mov r13,r12
ram:0008a2e6  add r11,r12
ram:0008a2e8  ld.h 0x0[r14],r17
ram:0008a2ec  ld.w 0xc[r12],r16
ram:0008a2f0  mov r17,r10
ram:0008a2f2  add r16,r10
ram:0008a2f4  mov r10,r6
ram:0008a2f6  ld.w 0x4[r14],r15
ram:0008a2fa  mov 0x8a302,lp
ram:0008a300  jmp [r15]
ram:0008a302  mulhi 0x18,r28,r14
ram:0008a306  movea 0x5b0,r29,r12
ram:0008a30a  mov r14,r13
ram:0008a30c  add r12,r13
ram:0008a30e  ld.w 0xc[r13],r12
ram:0008a312  mov 0xd9818,r10
ram:0008a318  mov r28,r11
ram:0008a31a  add r10,r11
ram:0008a31c  ld.bu 0x0[r11],r10
ram:0008a320  st.b r10,0x1[r12]
ram:0008a324  mulhi 0x18,r28,r17
ram:0008a328  movea 0x5b0,r29,r15
ram:0008a32c  mov r17,r16
ram:0008a32e  add r15,r16
ram:0008a330  ld.w 0xc[r16],r10
ram:0008a334  mov 0xd9848,r13
ram:0008a33a  mov r28,r14
ram:0008a33c  add r13,r14
ram:0008a33e  ld.bu 0x0[r14],r11
ram:0008a342  st.b r11,0x2[r10]
ram:0008a346  LAB_ram_0008a346: add 0x1,r28
ram:0008a348  zxb r28
ram:0008a34a  mov r28,r12
ram:0008a34c  addi -0x2e,r12,r0
ram:0008a350  bc 0x0008a356
ram:0008a352  jr 0x0008a162
ram:0008a356  LAB_ram_0008a356: st.w r0,0x5a4[r29]
ram:0008a35a  st.w r0,0x5a8[r29]
ram:0008a35e  st.w r0,0xa0c[r29]
ram:0008a362  st.w r0,0xa14[r29]
ram:0008a366  movea 0x19,r0,r6
ram:0008a36a  movea 0x1f4,r0,r7
ram:0008a36e  mov 0x8,r8
ram:0008a370  jarl 0x0003a7de,lp
ram:0008a374  br 0x0008a38a
ram:0008a376  LAB_ram_0008a376: movea 0x10,r0,r6
ram:0008a37a  mov 0x1,r7
ram:0008a37c  jarl 0x0002ea78,lp
ram:0008a380  mov 0xd9930,r6
ram:0008a386  jarl 0x0002eac0,lp
ram:0008a38a  LAB_ram_0008a38a: movea 0x97,r0,r6
ram:0008a38e  movea 0x3,sp,r7
ram:0008a392  mov 0x1,r8
ram:0008a394  jarl 0x0006aab0,lp
ram:0008a398  cmp 0x2,r10
ram:0008a39a  bne 0x0008a3b2
ram:0008a39c  ld.bu 0x3[sp],r10
ram:0008a3a0  andi 0x8,r10,r11
ram:0008a3a4  cmp r0,r11
ram:0008a3a6  be 0x0008a3ac
ram:0008a3a8  mov 0x1,r10
ram:0008a3aa  br 0x0008a3ae
ram:0008a3ac  LAB_ram_0008a3ac: mov 0x0,r10
ram:0008a3ae  LAB_ram_0008a3ae: st.b r10,0x5ae[r29]
ram:0008a3b2  LAB_ram_0008a3b2: ld.w 0x18[sp],lp
ram:0008a3b6  ld.w 0x4[sp],r29
ram:0008a3ba  ld.w 0x8[sp],r28
ram:0008a3be  ld.w 0xc[sp],r27
ram:0008a3c2  ld.w 0x10[sp],r26
ram:0008a3c6  ld.w 0x14[sp],r25
ram:0008a3ca  addi 0x1c,sp,sp
ram:0008a3ce  jmp [lp]
*/
