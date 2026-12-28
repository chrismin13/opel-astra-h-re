// CFuCC_Init @ ram:00087ae0  (1590 bytes)

/* EEPROM 0xA1-0xA5 enable bits (0xA1 bit 0 = check control), 0x97 bit 3 tyres; links messages and
   monitors */

void CFuCC_Init(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bStack_19;
  
  CCcMonitor_LoadDebounceTimes();
  alarm_register(0x19,0,8);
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
            CCcMessageAxle_Setup
                      (*(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b8),uVar2 != 0x2d,uVar2);
          }
          else {
            *(uint *)(uVar6 * 0x18 + param_1 + 0x5b8) = uVar5 * 0x18 + param_1 + 300;
            uVar5 = uVar5 + 1 & 0xff;
            CCcMessage_Setup(*(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b8),uVar2);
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
          CCcMessageTyre_Setup(*(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b8),uVar7,uVar2);
        }
        iVar1 = *(int *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 0x1c);
        (**(code **)(iVar1 + 0x14))
                  ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar6 * 0x18 + param_1 + 0x5bc));
        *(undefined *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 1) = (&DAT_ram_000d3f34)[uVar6];
        *(undefined *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 2) = (&DAT_ram_000d3f64)[uVar6];
      }
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < 0x2e);
    *(undefined4 *)(param_1 + 0x5a4) = 0;
    *(undefined4 *)(param_1 + 0x5a8) = 0;
    *(undefined4 *)(param_1 + 0xa0c) = 0;
    *(undefined4 *)(param_1 + 0xa14) = 0;
    alarm_set(0x19,500,8);
  }
  else {
    log_begin(0x10,1);
    log_printf("EEPROM read failed\n ");
  }
  iVar1 = eeprom_read(0x97,&bStack_19,1);
  if (iVar1 == 2) {
    *(bool *)(param_1 + 0x5ae) = (bStack_19 & 8) != 0;
  }
  return;
}


/* ---- disassembly ----
ram:00087ae0  addi -0x1c,sp,sp
ram:00087ae4  st.w lp,0x18[sp]
ram:00087ae8  st.w r25,0x14[sp]
ram:00087aec  st.w r26,0x10[sp]
ram:00087af0  st.w r27,0xc[sp]
ram:00087af4  st.w r28,0x8[sp]
ram:00087af8  st.w r29,0x4[sp]
ram:00087afc  mov r6,r29
ram:00087afe  jarl 0x000831da,lp
ram:00087b02  movea 0x19,r0,r6
ram:00087b06  mov 0x0,r7
ram:00087b08  mov 0x8,r8
ram:00087b0a  jarl 0x00039632,lp
ram:00087b0e  mov 0x1,r17
ram:00087b10  st.b r17,0x5ac[r29]
ram:00087b14  st.b r0,0x1060[r29]
ram:00087b18  mov 0x1,r16
ram:00087b1a  st.w r16,0x1064[r29]
ram:00087b1e  st.b r0,0x1069[r29]
ram:00087b22  mov 0x2,r15
ram:00087b24  st.w r15,0x106c[r29]
ram:00087b28  mov 0x1,r14
ram:00087b2a  st.b r14,0x5ae[r29]
ram:00087b2e  movea 0x1076,r29,r7
ram:00087b32  movea 0xa1,r0,r6
ram:00087b36  mov 0x5,r8
ram:00087b38  jarl 0x00069348,lp
ram:00087b3c  cmp 0x2,r10
ram:00087b3e  be 0x00087b44
ram:00087b40  jr 0x000880bc
ram:00087b44  LAB_ram_00087b44: ld.bu 0x1076[r29],r12
ram:00087b48  andi 0x1,r12,r13
ram:00087b4c  cmp r0,r13
ram:00087b4e  be 0x00087b54
ram:00087b50  mov 0x1,r10
ram:00087b52  br 0x00087b56
ram:00087b54  LAB_ram_00087b54: mov 0x0,r10
ram:00087b56  LAB_ram_00087b56: st.b r10,0x5ad[r29]
ram:00087b5a  st.w r0,0xa00[r29]
ram:00087b5e  st.w r0,0xa04[r29]
ram:00087b62  mov 0x0,r27
ram:00087b64  mov 0x0,r26
ram:00087b66  mov 0x0,r25
ram:00087b68  st.b r0,0x1070[r29]
ram:00087b6c  st.b r0,0x1071[r29]
ram:00087b70  st.b r0,0x1072[r29]
ram:00087b74  st.b r0,0x1073[r29]
ram:00087b78  st.b r0,0x1074[r29]
ram:00087b7c  st.b r0,0x1075[r29]
ram:00087b80  mov 0x0,r28
ram:00087b82  LAB_ram_00087b82: mulhi 0x18,r28,r11
ram:00087b86  movea 0x5b0,r29,r17
ram:00087b8a  mov r11,r10
ram:00087b8c  add r17,r10
ram:00087b8e  st.b r0,0x0[r10]
ram:00087b92  mulhi 0x18,r28,r16
ram:00087b96  movea 0x5b0,r29,r14
ram:00087b9a  mov r16,r15
ram:00087b9c  add r14,r15
ram:00087b9e  st.w r0,0xc[r15]
ram:00087ba2  mulhi 0x18,r28,r13
ram:00087ba6  movea 0x5b0,r29,r11
ram:00087baa  mov r13,r12
ram:00087bac  add r11,r12
ram:00087bae  st.w r0,0x8[r12]
ram:00087bb2  mulhi 0x18,r28,r10
ram:00087bb6  movea 0x5b0,r29,r16
ram:00087bba  mov r10,r17
ram:00087bbc  add r16,r17
ram:00087bbe  st.b r0,0x10[r17]
ram:00087bc2  mulhi 0x18,r28,r15
ram:00087bc6  movea 0x5b0,r29,r13
ram:00087bca  mov r15,r14
ram:00087bcc  add r13,r14
ram:00087bce  st.w r0,0x14[r14]
ram:00087bd2  mulhi 0x18,r28,r12
ram:00087bd6  movea 0x5b0,r29,r10
ram:00087bda  mov r12,r11
ram:00087bdc  add r10,r11
ram:00087bde  st.w r0,0x4[r11]
ram:00087be2  add 0x1,r28
ram:00087be4  zxb r28
ram:00087be6  mov r28,r17
ram:00087be8  addi -0x2e,r17,r0
ram:00087bec  bnc 0x00087b82
ram:00087bee  movea 0xa1c,r29,r16
ram:00087bf2  st.w r16,0x5bc[r29]
ram:00087bf6  movea 0x5b0,r29,r14
ram:00087bfa  addi 0x18,r14,r15
ram:00087bfe  movea 0xa3c,r29,r13
ram:00087c02  st.w r13,0xc[r15]
ram:00087c06  movea 0x5b0,r29,r11
ram:00087c0a  addi 0x48,r11,r12
ram:00087c0e  movea 0xa7c,r29,r10
ram:00087c12  st.w r10,0xc[r12]
ram:00087c16  movea 0x5b0,r29,r16
ram:00087c1a  addi 0x78,r16,r17
ram:00087c1e  movea 0xac4,r29,r15
ram:00087c22  st.w r15,0xc[r17]
ram:00087c26  movea 0x5b0,r29,r13
ram:00087c2a  addi 0x90,r13,r14
ram:00087c2e  movea 0xae8,r29,r12
ram:00087c32  st.w r12,0xc[r14]
ram:00087c36  movea 0x5b0,r29,r10
ram:00087c3a  addi 0xa8,r10,r11
ram:00087c3e  movea 0xb0c,r29,r17
ram:00087c42  st.w r17,0xc[r11]
ram:00087c46  movea 0x5b0,r29,r15
ram:00087c4a  addi 0xc0,r15,r16
ram:00087c4e  movea 0xb2c,r29,r14
ram:00087c52  st.w r14,0xc[r16]
ram:00087c56  movea 0x5b0,r29,r12
ram:00087c5a  addi 0xd8,r12,r13
ram:00087c5e  movea 0xb50,r29,r11
ram:00087c62  st.w r11,0xc[r13]
ram:00087c66  movea 0x5b0,r29,r17
ram:00087c6a  addi 0xf0,r17,r10
ram:00087c6e  movea 0xb74,r29,r16
ram:00087c72  st.w r16,0xc[r10]
ram:00087c76  movea 0x5b0,r29,r14
ram:00087c7a  addi 0x108,r14,r15
ram:00087c7e  movea 0xb98,r29,r13
ram:00087c82  st.w r13,0xc[r15]
ram:00087c86  movea 0x5b0,r29,r11
ram:00087c8a  addi 0x120,r11,r12
ram:00087c8e  movea 0xbbc,r29,r10
ram:00087c92  st.w r10,0xc[r12]
ram:00087c96  movea 0x5b0,r29,r16
ram:00087c9a  addi 0x138,r16,r17
ram:00087c9e  movea 0xbe0,r29,r15
ram:00087ca2  st.w r15,0xc[r17]
ram:00087ca6  movea 0x5b0,r29,r13
ram:00087caa  addi 0x150,r13,r14
ram:00087cae  movea 0xc04,r29,r12
ram:00087cb2  st.w r12,0xc[r14]
ram:00087cb6  movea 0x5b0,r29,r10
ram:00087cba  addi 0x168,r10,r11
ram:00087cbe  movea 0xc28,r29,r17
ram:00087cc2  st.w r17,0xc[r11]
ram:00087cc6  movea 0x5b0,r29,r15
ram:00087cca  addi 0x180,r15,r16
ram:00087cce  movea 0xc4c,r29,r14
ram:00087cd2  st.w r14,0xc[r16]
ram:00087cd6  movea 0x5b0,r29,r12
ram:00087cda  addi 0x198,r12,r13
ram:00087cde  movea 0xc70,r29,r11
ram:00087ce2  st.w r11,0xc[r13]
ram:00087ce6  movea 0x5b0,r29,r17
ram:00087cea  addi 0x1b0,r17,r10
ram:00087cee  movea 0xc94,r29,r16
ram:00087cf2  st.w r16,0xc[r10]
ram:00087cf6  movea 0x5b0,r29,r14
ram:00087cfa  addi 0x1c8,r14,r15
ram:00087cfe  movea 0xcb8,r29,r13
ram:00087d02  st.w r13,0xc[r15]
ram:00087d06  movea 0x5b0,r29,r11
ram:00087d0a  addi 0x1e0,r11,r12
ram:00087d0e  movea 0xcdc,r29,r10
ram:00087d12  st.w r10,0xc[r12]
ram:00087d16  movea 0x5b0,r29,r16
ram:00087d1a  addi 0x1f8,r16,r17
ram:00087d1e  movea 0xd00,r29,r15
ram:00087d22  st.w r15,0xc[r17]
ram:00087d26  movea 0x5b0,r29,r13
ram:00087d2a  addi 0x210,r13,r14
ram:00087d2e  movea 0xd24,r29,r12
ram:00087d32  st.w r12,0xc[r14]
ram:00087d36  movea 0x5b0,r29,r10
ram:00087d3a  addi 0x228,r10,r11
ram:00087d3e  movea 0xd48,r29,r17
ram:00087d42  st.w r17,0xc[r11]
ram:00087d46  movea 0x5b0,r29,r15
ram:00087d4a  addi 0x240,r15,r16
ram:00087d4e  movea 0xd6c,r29,r14
ram:00087d52  st.w r14,0xc[r16]
ram:00087d56  movea 0x5b0,r29,r12
ram:00087d5a  addi 0x258,r12,r13
ram:00087d5e  movea 0xd90,r29,r11
ram:00087d62  st.w r11,0xc[r13]
ram:00087d66  movea 0x5b0,r29,r17
ram:00087d6a  addi 0x270,r17,r10
ram:00087d6e  movea 0xdb4,r29,r16
ram:00087d72  st.w r16,0xc[r10]
ram:00087d76  movea 0x5b0,r29,r14
ram:00087d7a  addi 0x288,r14,r15
ram:00087d7e  movea 0xdd8,r29,r13
ram:00087d82  st.w r13,0xc[r15]
ram:00087d86  movea 0x5b0,r29,r11
ram:00087d8a  addi 0x2a0,r11,r12
ram:00087d8e  movea 0xdfc,r29,r10
ram:00087d92  st.w r10,0xc[r12]
ram:00087d96  movea 0x5b0,r29,r16
ram:00087d9a  addi 0x2b8,r16,r17
ram:00087d9e  movea 0xe20,r29,r15
ram:00087da2  st.w r15,0xc[r17]
ram:00087da6  movea 0x5b0,r29,r13
ram:00087daa  addi 0x2d0,r13,r14
ram:00087dae  movea 0xe44,r29,r12
ram:00087db2  st.w r12,0xc[r14]
ram:00087db6  movea 0x5b0,r29,r10
ram:00087dba  addi 0x2e8,r10,r11
ram:00087dbe  movea 0xe68,r29,r17
ram:00087dc2  st.w r17,0xc[r11]
ram:00087dc6  movea 0x5b0,r29,r15
ram:00087dca  addi 0x300,r15,r16
ram:00087dce  movea 0xe8c,r29,r14
ram:00087dd2  st.w r14,0xc[r16]
ram:00087dd6  movea 0x5b0,r29,r12
ram:00087dda  addi 0x318,r12,r13
ram:00087dde  movea 0xeb0,r29,r11
ram:00087de2  st.w r11,0xc[r13]
ram:00087de6  movea 0x5b0,r29,r17
ram:00087dea  addi 0x330,r17,r10
ram:00087dee  movea 0xed4,r29,r16
ram:00087df2  st.w r16,0xc[r10]
ram:00087df6  movea 0x5b0,r29,r14
ram:00087dfa  addi 0x348,r14,r15
ram:00087dfe  movea 0xef8,r29,r13
ram:00087e02  st.w r13,0xc[r15]
ram:00087e06  movea 0x5b0,r29,r11
ram:00087e0a  addi 0x360,r11,r12
ram:00087e0e  movea 0xf18,r29,r10
ram:00087e12  st.w r10,0xc[r12]
ram:00087e16  movea 0x5b0,r29,r16
ram:00087e1a  addi 0x378,r16,r17
ram:00087e1e  movea 0xf38,r29,r15
ram:00087e22  st.w r15,0xc[r17]
ram:00087e26  movea 0x5b0,r29,r13
ram:00087e2a  addi 0x390,r13,r14
ram:00087e2e  movea 0xf58,r29,r12
ram:00087e32  st.w r12,0xc[r14]
ram:00087e36  movea 0x5b0,r29,r10
ram:00087e3a  addi 0x3a8,r10,r11
ram:00087e3e  movea 0xf78,r29,r17
ram:00087e42  st.w r17,0xc[r11]
ram:00087e46  movea 0x5b0,r29,r15
ram:00087e4a  addi 0x3c0,r15,r16
ram:00087e4e  movea 0xf98,r29,r14
ram:00087e52  st.w r14,0xc[r16]
ram:00087e56  movea 0x5b0,r29,r12
ram:00087e5a  addi 0x3d8,r12,r13
ram:00087e5e  movea 0xfb8,r29,r11
ram:00087e62  st.w r11,0xc[r13]
ram:00087e66  movea 0x5b0,r29,r17
ram:00087e6a  addi 0x3f0,r17,r10
ram:00087e6e  movea 0xfd8,r29,r16
ram:00087e72  st.w r16,0xc[r10]
ram:00087e76  movea 0x5b0,r29,r14
ram:00087e7a  addi 0x408,r14,r15
ram:00087e7e  movea 0xff8,r29,r13
ram:00087e82  st.w r13,0xc[r15]
ram:00087e86  movea 0x5b0,r29,r11
ram:00087e8a  addi 0x420,r11,r12
ram:00087e8e  movea 0x1018,r29,r10
ram:00087e92  st.w r10,0xc[r12]
ram:00087e96  movea 0x5b0,r29,r16
ram:00087e9a  addi 0x438,r16,r17
ram:00087e9e  movea 0x1038,r29,r15
ram:00087ea2  st.w r15,0xc[r17]
ram:00087ea6  mov 0x0,r28
ram:00087ea8  LAB_ram_00087ea8: mulhi 0x18,r28,r14
ram:00087eac  movea 0x5b0,r29,r12
ram:00087eb0  mov r14,r13
ram:00087eb2  add r12,r13
ram:00087eb4  ld.w 0xc[r13],r11
ram:00087eb8  cmp r0,r11
ram:00087eba  bne 0x00087ec0
ram:00087ebc  jr 0x0008808c
ram:00087ec0  LAB_ram_00087ec0: mulhi 0x18,r28,r10
ram:00087ec4  movea 0x5b0,r29,r16
ram:00087ec8  mov r10,r17
ram:00087eca  add r16,r17
ram:00087ecc  st.b r0,0x0[r17]
ram:00087ed0  mov r28,r15
ram:00087ed2  addi 0x1,r15,r14
ram:00087ed6  mov r14,r13
ram:00087ed8  zxb r13
ram:00087eda  mov r13,r9
ram:00087edc  mov r9,r12
ram:00087ede  addi -0x24,r12,r0
ram:00087ee2  bnc 0x00087eec
ram:00087ee4  mov r9,r11
ram:00087ee6  addi -0x28,r11,r0
ram:00087eea  bnc 0x00087efc
ram:00087eec  LAB_ram_00087eec: mov r9,r10
ram:00087eee  addi -0x29,r10,r0
ram:00087ef2  bnc 0x00087f76
ram:00087ef4  mov r9,r17
ram:00087ef6  addi -0x2d,r17,r0
ram:00087efa  bc 0x00087f76
ram:00087efc  LAB_ram_00087efc: mulhi 0x18,r28,r16
ram:00087f00  movea 0x5b0,r29,r14
ram:00087f04  mov r16,r15
ram:00087f06  add r14,r15
ram:00087f08  mulhi 0x1c,r26,r13
ram:00087f0c  movea 0x48c,r29,r11
ram:00087f10  mov r13,r12
ram:00087f12  add r11,r12
ram:00087f14  st.w r12,0x8[r15]
ram:00087f18  add 0x1,r26
ram:00087f1a  zxb r26
ram:00087f1c  mov 0x0,lp
ram:00087f1e  mov r9,r10
ram:00087f20  addi -0x25,r10,r0
ram:00087f24  be 0x00087f2e
ram:00087f26  mov r9,r17
ram:00087f28  addi -0x2a,r17,r0
ram:00087f2c  bne 0x00087f32
ram:00087f2e  LAB_ram_00087f2e: mov 0x1,lp
ram:00087f30  br 0x00087f58
ram:00087f32  LAB_ram_00087f32: mov r9,r16
ram:00087f34  addi -0x26,r16,r0
ram:00087f38  be 0x00087f42
ram:00087f3a  mov r9,r15
ram:00087f3c  addi -0x2b,r15,r0
ram:00087f40  bne 0x00087f46
ram:00087f42  LAB_ram_00087f42: mov 0x2,lp
ram:00087f44  br 0x00087f58
ram:00087f46  LAB_ram_00087f46: mov r9,r14
ram:00087f48  addi -0x27,r14,r0
ram:00087f4c  be 0x00087f56
ram:00087f4e  mov r9,r13
ram:00087f50  addi -0x2c,r13,r0
ram:00087f54  bne 0x00087f58
ram:00087f56  LAB_ram_00087f56: mov 0x3,lp
ram:00087f58  LAB_ram_00087f58: mulhi 0x18,r28,r12
ram:00087f5c  movea 0x5b0,r29,r10
ram:00087f60  mov r12,r11
ram:00087f62  add r10,r11
ram:00087f64  ld.w 0x8[r11],r10
ram:00087f68  mov r10,r6
ram:00087f6a  mov lp,r7
ram:00087f6c  mov r9,r17
ram:00087f6e  mov r17,r8
ram:00087f70  jarl 0x00084ade,lp
ram:00087f74  br 0x0008800a
ram:00087f76  LAB_ram_00087f76: mov r9,r16
ram:00087f78  addi -0x2d,r16,r0
ram:00087f7c  be 0x00087f86
ram:00087f7e  mov r9,r15
ram:00087f80  addi -0x2e,r15,r0
ram:00087f84  bne 0x00087fd2
ram:00087f86  LAB_ram_00087f86: mulhi 0x18,r28,r14
ram:00087f8a  movea 0x5b0,r29,r12
ram:00087f8e  mov r14,r13
ram:00087f90  add r12,r13
ram:00087f92  mulhi 0x1c,r25,r11
ram:00087f96  movea 0x56c,r29,r17
ram:00087f9a  mov r11,r10
ram:00087f9c  add r17,r10
ram:00087f9e  st.w r10,0x8[r13]
ram:00087fa2  add 0x1,r25
ram:00087fa4  zxb r25
ram:00087fa6  mov r9,r16
ram:00087fa8  addi -0x2d,r16,r0
ram:00087fac  bne 0x00087fb2
ram:00087fae  mov 0x0,r10
ram:00087fb0  br 0x00087fb4
ram:00087fb2  LAB_ram_00087fb2: mov 0x1,r10
ram:00087fb4  LAB_ram_00087fb4: mulhi 0x18,r28,r15
ram:00087fb8  movea 0x5b0,r29,r13
ram:00087fbc  mov r15,r14
ram:00087fbe  add r13,r14
ram:00087fc0  ld.w 0x8[r14],r11
ram:00087fc4  mov r11,r6
ram:00087fc6  mov r10,r7
ram:00087fc8  mov r9,r12
ram:00087fca  mov r12,r8
ram:00087fcc  jarl 0x00084c22,lp
ram:00087fd0  br 0x0008800a
ram:00087fd2  LAB_ram_00087fd2: mulhi 0x18,r28,r11
ram:00087fd6  movea 0x5b0,r29,r17
ram:00087fda  mov r11,r10
ram:00087fdc  add r17,r10
ram:00087fde  mulhi 0x18,r27,r16
ram:00087fe2  movea 0x12c,r29,r14
ram:00087fe6  mov r16,r15
ram:00087fe8  add r14,r15
ram:00087fea  st.w r15,0x8[r10]
ram:00087fee  add 0x1,r27
ram:00087ff0  zxb r27
ram:00087ff2  mulhi 0x18,r28,r13
ram:00087ff6  movea 0x5b0,r29,r11
ram:00087ffa  mov r13,r12
ram:00087ffc  add r11,r12
ram:00087ffe  ld.w 0x8[r12],r6
ram:00088002  mov r9,r10
ram:00088004  mov r10,r7
ram:00088006  jarl 0x00084862,lp
ram:0008800a  LAB_ram_0008800a: mulhi 0x18,r28,r17
ram:0008800e  movea 0x5b0,r29,r15
ram:00088012  mov r17,r16
ram:00088014  add r15,r16
ram:00088016  ld.w 0xc[r16],r14
ram:0008801a  ld.w 0x1c[r14],r14
ram:0008801e  addi 0x10,r14,r14
ram:00088022  mulhi 0x18,r28,r13
ram:00088026  movea 0x5b0,r29,r11
ram:0008802a  mov r13,r12
ram:0008802c  add r11,r12
ram:0008802e  ld.h 0x0[r14],r17
ram:00088032  ld.w 0xc[r12],r16
ram:00088036  mov r17,r10
ram:00088038  add r16,r10
ram:0008803a  mov r10,r6
ram:0008803c  ld.w 0x4[r14],r15
ram:00088040  mov 0x88048,lp
ram:00088046  jmp [r15]
ram:00088048  mulhi 0x18,r28,r14
ram:0008804c  movea 0x5b0,r29,r12
ram:00088050  mov r14,r13
ram:00088052  add r12,r13
ram:00088054  ld.w 0xc[r13],r12
ram:00088058  mov 0xd3f34,r10
ram:0008805e  mov r28,r11
ram:00088060  add r10,r11
ram:00088062  ld.bu 0x0[r11],r10
ram:00088066  st.b r10,0x1[r12]
ram:0008806a  mulhi 0x18,r28,r17
ram:0008806e  movea 0x5b0,r29,r15
ram:00088072  mov r17,r16
ram:00088074  add r15,r16
ram:00088076  ld.w 0xc[r16],r10
ram:0008807a  mov 0xd3f64,r13
ram:00088080  mov r28,r14
ram:00088082  add r13,r14
ram:00088084  ld.bu 0x0[r14],r11
ram:00088088  st.b r11,0x2[r10]
ram:0008808c  LAB_ram_0008808c: add 0x1,r28
ram:0008808e  zxb r28
ram:00088090  mov r28,r12
ram:00088092  addi -0x2e,r12,r0
ram:00088096  bc 0x0008809c
ram:00088098  jr 0x00087ea8
ram:0008809c  LAB_ram_0008809c: st.w r0,0x5a4[r29]
ram:000880a0  st.w r0,0x5a8[r29]
ram:000880a4  st.w r0,0xa0c[r29]
ram:000880a8  st.w r0,0xa14[r29]
ram:000880ac  movea 0x19,r0,r6
ram:000880b0  movea 0x1f4,r0,r7
ram:000880b4  mov 0x8,r8
ram:000880b6  jarl 0x0003a01e,lp
ram:000880ba  br 0x000880d0
ram:000880bc  LAB_ram_000880bc: movea 0x10,r0,r6
ram:000880c0  mov 0x1,r7
ram:000880c2  jarl 0x0002e1d6,lp
ram:000880c6  mov 0xd404c,r6
ram:000880cc  jarl 0x0002e21e,lp
ram:000880d0  LAB_ram_000880d0: movea 0x97,r0,r6
ram:000880d4  movea 0x3,sp,r7
ram:000880d8  mov 0x1,r8
ram:000880da  jarl 0x00069348,lp
ram:000880de  cmp 0x2,r10
ram:000880e0  bne 0x000880f8
ram:000880e2  ld.bu 0x3[sp],r10
ram:000880e6  andi 0x8,r10,r11
ram:000880ea  cmp r0,r11
ram:000880ec  be 0x000880f2
ram:000880ee  mov 0x1,r10
ram:000880f0  br 0x000880f4
ram:000880f2  LAB_ram_000880f2: mov 0x0,r10
ram:000880f4  LAB_ram_000880f4: st.b r10,0x5ae[r29]
ram:000880f8  LAB_ram_000880f8: ld.w 0x18[sp],lp
ram:000880fc  ld.w 0x4[sp],r29
ram:00088100  ld.w 0x8[sp],r28
ram:00088104  ld.w 0xc[sp],r27
ram:00088108  ld.w 0x10[sp],r26
ram:0008810c  ld.w 0x14[sp],r25
ram:00088110  addi 0x1c,sp,sp
ram:00088114  jmp [lp]
*/
