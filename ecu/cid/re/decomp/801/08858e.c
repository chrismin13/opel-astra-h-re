// CFuCC_Init @ ram:0008858e  (1590 bytes)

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
        *(undefined *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 1) = (&DAT_ram_000d50c4)[uVar6];
        *(undefined *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 2) = (&DAT_ram_000d50f4)[uVar6];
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
ram:0008858e  addi -0x1c,sp,sp
ram:00088592  st.w lp,0x18[sp]
ram:00088596  st.w r25,0x14[sp]
ram:0008859a  st.w r26,0x10[sp]
ram:0008859e  st.w r27,0xc[sp]
ram:000885a2  st.w r28,0x8[sp]
ram:000885a6  st.w r29,0x4[sp]
ram:000885aa  mov r6,r29
ram:000885ac  jarl 0x00083c88,lp
ram:000885b0  movea 0x19,r0,r6
ram:000885b4  mov 0x0,r7
ram:000885b6  mov 0x8,r8
ram:000885b8  jarl 0x00039650,lp
ram:000885bc  mov 0x1,r17
ram:000885be  st.b r17,0x5ac[r29]
ram:000885c2  st.b r0,0x1060[r29]
ram:000885c6  mov 0x1,r16
ram:000885c8  st.w r16,0x1064[r29]
ram:000885cc  st.b r0,0x1069[r29]
ram:000885d0  mov 0x2,r15
ram:000885d2  st.w r15,0x106c[r29]
ram:000885d6  mov 0x1,r14
ram:000885d8  st.b r14,0x5ae[r29]
ram:000885dc  movea 0x1076,r29,r7
ram:000885e0  movea 0xa1,r0,r6
ram:000885e4  mov 0x5,r8
ram:000885e6  jarl 0x000694b0,lp
ram:000885ea  cmp 0x2,r10
ram:000885ec  be 0x000885f2
ram:000885ee  jr 0x00088b6a
ram:000885f2  LAB_ram_000885f2: ld.bu 0x1076[r29],r12
ram:000885f6  andi 0x1,r12,r13
ram:000885fa  cmp r0,r13
ram:000885fc  be 0x00088602
ram:000885fe  mov 0x1,r10
ram:00088600  br 0x00088604
ram:00088602  LAB_ram_00088602: mov 0x0,r10
ram:00088604  LAB_ram_00088604: st.b r10,0x5ad[r29]
ram:00088608  st.w r0,0xa00[r29]
ram:0008860c  st.w r0,0xa04[r29]
ram:00088610  mov 0x0,r27
ram:00088612  mov 0x0,r26
ram:00088614  mov 0x0,r25
ram:00088616  st.b r0,0x1070[r29]
ram:0008861a  st.b r0,0x1071[r29]
ram:0008861e  st.b r0,0x1072[r29]
ram:00088622  st.b r0,0x1073[r29]
ram:00088626  st.b r0,0x1074[r29]
ram:0008862a  st.b r0,0x1075[r29]
ram:0008862e  mov 0x0,r28
ram:00088630  LAB_ram_00088630: mulhi 0x18,r28,r11
ram:00088634  movea 0x5b0,r29,r17
ram:00088638  mov r11,r10
ram:0008863a  add r17,r10
ram:0008863c  st.b r0,0x0[r10]
ram:00088640  mulhi 0x18,r28,r16
ram:00088644  movea 0x5b0,r29,r14
ram:00088648  mov r16,r15
ram:0008864a  add r14,r15
ram:0008864c  st.w r0,0xc[r15]
ram:00088650  mulhi 0x18,r28,r13
ram:00088654  movea 0x5b0,r29,r11
ram:00088658  mov r13,r12
ram:0008865a  add r11,r12
ram:0008865c  st.w r0,0x8[r12]
ram:00088660  mulhi 0x18,r28,r10
ram:00088664  movea 0x5b0,r29,r16
ram:00088668  mov r10,r17
ram:0008866a  add r16,r17
ram:0008866c  st.b r0,0x10[r17]
ram:00088670  mulhi 0x18,r28,r15
ram:00088674  movea 0x5b0,r29,r13
ram:00088678  mov r15,r14
ram:0008867a  add r13,r14
ram:0008867c  st.w r0,0x14[r14]
ram:00088680  mulhi 0x18,r28,r12
ram:00088684  movea 0x5b0,r29,r10
ram:00088688  mov r12,r11
ram:0008868a  add r10,r11
ram:0008868c  st.w r0,0x4[r11]
ram:00088690  add 0x1,r28
ram:00088692  zxb r28
ram:00088694  mov r28,r17
ram:00088696  addi -0x2e,r17,r0
ram:0008869a  bnc 0x00088630
ram:0008869c  movea 0xa1c,r29,r16
ram:000886a0  st.w r16,0x5bc[r29]
ram:000886a4  movea 0x5b0,r29,r14
ram:000886a8  addi 0x18,r14,r15
ram:000886ac  movea 0xa3c,r29,r13
ram:000886b0  st.w r13,0xc[r15]
ram:000886b4  movea 0x5b0,r29,r11
ram:000886b8  addi 0x48,r11,r12
ram:000886bc  movea 0xa7c,r29,r10
ram:000886c0  st.w r10,0xc[r12]
ram:000886c4  movea 0x5b0,r29,r16
ram:000886c8  addi 0x78,r16,r17
ram:000886cc  movea 0xac4,r29,r15
ram:000886d0  st.w r15,0xc[r17]
ram:000886d4  movea 0x5b0,r29,r13
ram:000886d8  addi 0x90,r13,r14
ram:000886dc  movea 0xae8,r29,r12
ram:000886e0  st.w r12,0xc[r14]
ram:000886e4  movea 0x5b0,r29,r10
ram:000886e8  addi 0xa8,r10,r11
ram:000886ec  movea 0xb0c,r29,r17
ram:000886f0  st.w r17,0xc[r11]
ram:000886f4  movea 0x5b0,r29,r15
ram:000886f8  addi 0xc0,r15,r16
ram:000886fc  movea 0xb2c,r29,r14
ram:00088700  st.w r14,0xc[r16]
ram:00088704  movea 0x5b0,r29,r12
ram:00088708  addi 0xd8,r12,r13
ram:0008870c  movea 0xb50,r29,r11
ram:00088710  st.w r11,0xc[r13]
ram:00088714  movea 0x5b0,r29,r17
ram:00088718  addi 0xf0,r17,r10
ram:0008871c  movea 0xb74,r29,r16
ram:00088720  st.w r16,0xc[r10]
ram:00088724  movea 0x5b0,r29,r14
ram:00088728  addi 0x108,r14,r15
ram:0008872c  movea 0xb98,r29,r13
ram:00088730  st.w r13,0xc[r15]
ram:00088734  movea 0x5b0,r29,r11
ram:00088738  addi 0x120,r11,r12
ram:0008873c  movea 0xbbc,r29,r10
ram:00088740  st.w r10,0xc[r12]
ram:00088744  movea 0x5b0,r29,r16
ram:00088748  addi 0x138,r16,r17
ram:0008874c  movea 0xbe0,r29,r15
ram:00088750  st.w r15,0xc[r17]
ram:00088754  movea 0x5b0,r29,r13
ram:00088758  addi 0x150,r13,r14
ram:0008875c  movea 0xc04,r29,r12
ram:00088760  st.w r12,0xc[r14]
ram:00088764  movea 0x5b0,r29,r10
ram:00088768  addi 0x168,r10,r11
ram:0008876c  movea 0xc28,r29,r17
ram:00088770  st.w r17,0xc[r11]
ram:00088774  movea 0x5b0,r29,r15
ram:00088778  addi 0x180,r15,r16
ram:0008877c  movea 0xc4c,r29,r14
ram:00088780  st.w r14,0xc[r16]
ram:00088784  movea 0x5b0,r29,r12
ram:00088788  addi 0x198,r12,r13
ram:0008878c  movea 0xc70,r29,r11
ram:00088790  st.w r11,0xc[r13]
ram:00088794  movea 0x5b0,r29,r17
ram:00088798  addi 0x1b0,r17,r10
ram:0008879c  movea 0xc94,r29,r16
ram:000887a0  st.w r16,0xc[r10]
ram:000887a4  movea 0x5b0,r29,r14
ram:000887a8  addi 0x1c8,r14,r15
ram:000887ac  movea 0xcb8,r29,r13
ram:000887b0  st.w r13,0xc[r15]
ram:000887b4  movea 0x5b0,r29,r11
ram:000887b8  addi 0x1e0,r11,r12
ram:000887bc  movea 0xcdc,r29,r10
ram:000887c0  st.w r10,0xc[r12]
ram:000887c4  movea 0x5b0,r29,r16
ram:000887c8  addi 0x1f8,r16,r17
ram:000887cc  movea 0xd00,r29,r15
ram:000887d0  st.w r15,0xc[r17]
ram:000887d4  movea 0x5b0,r29,r13
ram:000887d8  addi 0x210,r13,r14
ram:000887dc  movea 0xd24,r29,r12
ram:000887e0  st.w r12,0xc[r14]
ram:000887e4  movea 0x5b0,r29,r10
ram:000887e8  addi 0x228,r10,r11
ram:000887ec  movea 0xd48,r29,r17
ram:000887f0  st.w r17,0xc[r11]
ram:000887f4  movea 0x5b0,r29,r15
ram:000887f8  addi 0x240,r15,r16
ram:000887fc  movea 0xd6c,r29,r14
ram:00088800  st.w r14,0xc[r16]
ram:00088804  movea 0x5b0,r29,r12
ram:00088808  addi 0x258,r12,r13
ram:0008880c  movea 0xd90,r29,r11
ram:00088810  st.w r11,0xc[r13]
ram:00088814  movea 0x5b0,r29,r17
ram:00088818  addi 0x270,r17,r10
ram:0008881c  movea 0xdb4,r29,r16
ram:00088820  st.w r16,0xc[r10]
ram:00088824  movea 0x5b0,r29,r14
ram:00088828  addi 0x288,r14,r15
ram:0008882c  movea 0xdd8,r29,r13
ram:00088830  st.w r13,0xc[r15]
ram:00088834  movea 0x5b0,r29,r11
ram:00088838  addi 0x2a0,r11,r12
ram:0008883c  movea 0xdfc,r29,r10
ram:00088840  st.w r10,0xc[r12]
ram:00088844  movea 0x5b0,r29,r16
ram:00088848  addi 0x2b8,r16,r17
ram:0008884c  movea 0xe20,r29,r15
ram:00088850  st.w r15,0xc[r17]
ram:00088854  movea 0x5b0,r29,r13
ram:00088858  addi 0x2d0,r13,r14
ram:0008885c  movea 0xe44,r29,r12
ram:00088860  st.w r12,0xc[r14]
ram:00088864  movea 0x5b0,r29,r10
ram:00088868  addi 0x2e8,r10,r11
ram:0008886c  movea 0xe68,r29,r17
ram:00088870  st.w r17,0xc[r11]
ram:00088874  movea 0x5b0,r29,r15
ram:00088878  addi 0x300,r15,r16
ram:0008887c  movea 0xe8c,r29,r14
ram:00088880  st.w r14,0xc[r16]
ram:00088884  movea 0x5b0,r29,r12
ram:00088888  addi 0x318,r12,r13
ram:0008888c  movea 0xeb0,r29,r11
ram:00088890  st.w r11,0xc[r13]
ram:00088894  movea 0x5b0,r29,r17
ram:00088898  addi 0x330,r17,r10
ram:0008889c  movea 0xed4,r29,r16
ram:000888a0  st.w r16,0xc[r10]
ram:000888a4  movea 0x5b0,r29,r14
ram:000888a8  addi 0x348,r14,r15
ram:000888ac  movea 0xef8,r29,r13
ram:000888b0  st.w r13,0xc[r15]
ram:000888b4  movea 0x5b0,r29,r11
ram:000888b8  addi 0x360,r11,r12
ram:000888bc  movea 0xf18,r29,r10
ram:000888c0  st.w r10,0xc[r12]
ram:000888c4  movea 0x5b0,r29,r16
ram:000888c8  addi 0x378,r16,r17
ram:000888cc  movea 0xf38,r29,r15
ram:000888d0  st.w r15,0xc[r17]
ram:000888d4  movea 0x5b0,r29,r13
ram:000888d8  addi 0x390,r13,r14
ram:000888dc  movea 0xf58,r29,r12
ram:000888e0  st.w r12,0xc[r14]
ram:000888e4  movea 0x5b0,r29,r10
ram:000888e8  addi 0x3a8,r10,r11
ram:000888ec  movea 0xf78,r29,r17
ram:000888f0  st.w r17,0xc[r11]
ram:000888f4  movea 0x5b0,r29,r15
ram:000888f8  addi 0x3c0,r15,r16
ram:000888fc  movea 0xf98,r29,r14
ram:00088900  st.w r14,0xc[r16]
ram:00088904  movea 0x5b0,r29,r12
ram:00088908  addi 0x3d8,r12,r13
ram:0008890c  movea 0xfb8,r29,r11
ram:00088910  st.w r11,0xc[r13]
ram:00088914  movea 0x5b0,r29,r17
ram:00088918  addi 0x3f0,r17,r10
ram:0008891c  movea 0xfd8,r29,r16
ram:00088920  st.w r16,0xc[r10]
ram:00088924  movea 0x5b0,r29,r14
ram:00088928  addi 0x408,r14,r15
ram:0008892c  movea 0xff8,r29,r13
ram:00088930  st.w r13,0xc[r15]
ram:00088934  movea 0x5b0,r29,r11
ram:00088938  addi 0x420,r11,r12
ram:0008893c  movea 0x1018,r29,r10
ram:00088940  st.w r10,0xc[r12]
ram:00088944  movea 0x5b0,r29,r16
ram:00088948  addi 0x438,r16,r17
ram:0008894c  movea 0x1038,r29,r15
ram:00088950  st.w r15,0xc[r17]
ram:00088954  mov 0x0,r28
ram:00088956  LAB_ram_00088956: mulhi 0x18,r28,r14
ram:0008895a  movea 0x5b0,r29,r12
ram:0008895e  mov r14,r13
ram:00088960  add r12,r13
ram:00088962  ld.w 0xc[r13],r11
ram:00088966  cmp r0,r11
ram:00088968  bne 0x0008896e
ram:0008896a  jr 0x00088b3a
ram:0008896e  LAB_ram_0008896e: mulhi 0x18,r28,r10
ram:00088972  movea 0x5b0,r29,r16
ram:00088976  mov r10,r17
ram:00088978  add r16,r17
ram:0008897a  st.b r0,0x0[r17]
ram:0008897e  mov r28,r15
ram:00088980  addi 0x1,r15,r14
ram:00088984  mov r14,r13
ram:00088986  zxb r13
ram:00088988  mov r13,r9
ram:0008898a  mov r9,r12
ram:0008898c  addi -0x24,r12,r0
ram:00088990  bnc 0x0008899a
ram:00088992  mov r9,r11
ram:00088994  addi -0x28,r11,r0
ram:00088998  bnc 0x000889aa
ram:0008899a  LAB_ram_0008899a: mov r9,r10
ram:0008899c  addi -0x29,r10,r0
ram:000889a0  bnc 0x00088a24
ram:000889a2  mov r9,r17
ram:000889a4  addi -0x2d,r17,r0
ram:000889a8  bc 0x00088a24
ram:000889aa  LAB_ram_000889aa: mulhi 0x18,r28,r16
ram:000889ae  movea 0x5b0,r29,r14
ram:000889b2  mov r16,r15
ram:000889b4  add r14,r15
ram:000889b6  mulhi 0x1c,r26,r13
ram:000889ba  movea 0x48c,r29,r11
ram:000889be  mov r13,r12
ram:000889c0  add r11,r12
ram:000889c2  st.w r12,0x8[r15]
ram:000889c6  add 0x1,r26
ram:000889c8  zxb r26
ram:000889ca  mov 0x0,lp
ram:000889cc  mov r9,r10
ram:000889ce  addi -0x25,r10,r0
ram:000889d2  be 0x000889dc
ram:000889d4  mov r9,r17
ram:000889d6  addi -0x2a,r17,r0
ram:000889da  bne 0x000889e0
ram:000889dc  LAB_ram_000889dc: mov 0x1,lp
ram:000889de  br 0x00088a06
ram:000889e0  LAB_ram_000889e0: mov r9,r16
ram:000889e2  addi -0x26,r16,r0
ram:000889e6  be 0x000889f0
ram:000889e8  mov r9,r15
ram:000889ea  addi -0x2b,r15,r0
ram:000889ee  bne 0x000889f4
ram:000889f0  LAB_ram_000889f0: mov 0x2,lp
ram:000889f2  br 0x00088a06
ram:000889f4  LAB_ram_000889f4: mov r9,r14
ram:000889f6  addi -0x27,r14,r0
ram:000889fa  be 0x00088a04
ram:000889fc  mov r9,r13
ram:000889fe  addi -0x2c,r13,r0
ram:00088a02  bne 0x00088a06
ram:00088a04  LAB_ram_00088a04: mov 0x3,lp
ram:00088a06  LAB_ram_00088a06: mulhi 0x18,r28,r12
ram:00088a0a  movea 0x5b0,r29,r10
ram:00088a0e  mov r12,r11
ram:00088a10  add r10,r11
ram:00088a12  ld.w 0x8[r11],r10
ram:00088a16  mov r10,r6
ram:00088a18  mov lp,r7
ram:00088a1a  mov r9,r17
ram:00088a1c  mov r17,r8
ram:00088a1e  jarl 0x0008558c,lp
ram:00088a22  br 0x00088ab8
ram:00088a24  LAB_ram_00088a24: mov r9,r16
ram:00088a26  addi -0x2d,r16,r0
ram:00088a2a  be 0x00088a34
ram:00088a2c  mov r9,r15
ram:00088a2e  addi -0x2e,r15,r0
ram:00088a32  bne 0x00088a80
ram:00088a34  LAB_ram_00088a34: mulhi 0x18,r28,r14
ram:00088a38  movea 0x5b0,r29,r12
ram:00088a3c  mov r14,r13
ram:00088a3e  add r12,r13
ram:00088a40  mulhi 0x1c,r25,r11
ram:00088a44  movea 0x56c,r29,r17
ram:00088a48  mov r11,r10
ram:00088a4a  add r17,r10
ram:00088a4c  st.w r10,0x8[r13]
ram:00088a50  add 0x1,r25
ram:00088a52  zxb r25
ram:00088a54  mov r9,r16
ram:00088a56  addi -0x2d,r16,r0
ram:00088a5a  bne 0x00088a60
ram:00088a5c  mov 0x0,r10
ram:00088a5e  br 0x00088a62
ram:00088a60  LAB_ram_00088a60: mov 0x1,r10
ram:00088a62  LAB_ram_00088a62: mulhi 0x18,r28,r15
ram:00088a66  movea 0x5b0,r29,r13
ram:00088a6a  mov r15,r14
ram:00088a6c  add r13,r14
ram:00088a6e  ld.w 0x8[r14],r11
ram:00088a72  mov r11,r6
ram:00088a74  mov r10,r7
ram:00088a76  mov r9,r12
ram:00088a78  mov r12,r8
ram:00088a7a  jarl 0x000856d0,lp
ram:00088a7e  br 0x00088ab8
ram:00088a80  LAB_ram_00088a80: mulhi 0x18,r28,r11
ram:00088a84  movea 0x5b0,r29,r17
ram:00088a88  mov r11,r10
ram:00088a8a  add r17,r10
ram:00088a8c  mulhi 0x18,r27,r16
ram:00088a90  movea 0x12c,r29,r14
ram:00088a94  mov r16,r15
ram:00088a96  add r14,r15
ram:00088a98  st.w r15,0x8[r10]
ram:00088a9c  add 0x1,r27
ram:00088a9e  zxb r27
ram:00088aa0  mulhi 0x18,r28,r13
ram:00088aa4  movea 0x5b0,r29,r11
ram:00088aa8  mov r13,r12
ram:00088aaa  add r11,r12
ram:00088aac  ld.w 0x8[r12],r6
ram:00088ab0  mov r9,r10
ram:00088ab2  mov r10,r7
ram:00088ab4  jarl 0x00085310,lp
ram:00088ab8  LAB_ram_00088ab8: mulhi 0x18,r28,r17
ram:00088abc  movea 0x5b0,r29,r15
ram:00088ac0  mov r17,r16
ram:00088ac2  add r15,r16
ram:00088ac4  ld.w 0xc[r16],r14
ram:00088ac8  ld.w 0x1c[r14],r14
ram:00088acc  addi 0x10,r14,r14
ram:00088ad0  mulhi 0x18,r28,r13
ram:00088ad4  movea 0x5b0,r29,r11
ram:00088ad8  mov r13,r12
ram:00088ada  add r11,r12
ram:00088adc  ld.h 0x0[r14],r17
ram:00088ae0  ld.w 0xc[r12],r16
ram:00088ae4  mov r17,r10
ram:00088ae6  add r16,r10
ram:00088ae8  mov r10,r6
ram:00088aea  ld.w 0x4[r14],r15
ram:00088aee  mov 0x88af6,lp
ram:00088af4  jmp [r15]
ram:00088af6  mulhi 0x18,r28,r14
ram:00088afa  movea 0x5b0,r29,r12
ram:00088afe  mov r14,r13
ram:00088b00  add r12,r13
ram:00088b02  ld.w 0xc[r13],r12
ram:00088b06  mov 0xd50c4,r10
ram:00088b0c  mov r28,r11
ram:00088b0e  add r10,r11
ram:00088b10  ld.bu 0x0[r11],r10
ram:00088b14  st.b r10,0x1[r12]
ram:00088b18  mulhi 0x18,r28,r17
ram:00088b1c  movea 0x5b0,r29,r15
ram:00088b20  mov r17,r16
ram:00088b22  add r15,r16
ram:00088b24  ld.w 0xc[r16],r10
ram:00088b28  mov 0xd50f4,r13
ram:00088b2e  mov r28,r14
ram:00088b30  add r13,r14
ram:00088b32  ld.bu 0x0[r14],r11
ram:00088b36  st.b r11,0x2[r10]
ram:00088b3a  LAB_ram_00088b3a: add 0x1,r28
ram:00088b3c  zxb r28
ram:00088b3e  mov r28,r12
ram:00088b40  addi -0x2e,r12,r0
ram:00088b44  bc 0x00088b4a
ram:00088b46  jr 0x00088956
ram:00088b4a  LAB_ram_00088b4a: st.w r0,0x5a4[r29]
ram:00088b4e  st.w r0,0x5a8[r29]
ram:00088b52  st.w r0,0xa0c[r29]
ram:00088b56  st.w r0,0xa14[r29]
ram:00088b5a  movea 0x19,r0,r6
ram:00088b5e  movea 0x1f4,r0,r7
ram:00088b62  mov 0x8,r8
ram:00088b64  jarl 0x0003a03c,lp
ram:00088b68  br 0x00088b7e
ram:00088b6a  LAB_ram_00088b6a: movea 0x10,r0,r6
ram:00088b6e  mov 0x1,r7
ram:00088b70  jarl 0x0002e1e8,lp
ram:00088b74  mov 0xd51dc,r6
ram:00088b7a  jarl 0x0002e230,lp
ram:00088b7e  LAB_ram_00088b7e: movea 0x97,r0,r6
ram:00088b82  movea 0x3,sp,r7
ram:00088b86  mov 0x1,r8
ram:00088b88  jarl 0x000694b0,lp
ram:00088b8c  cmp 0x2,r10
ram:00088b8e  bne 0x00088ba6
ram:00088b90  ld.bu 0x3[sp],r10
ram:00088b94  andi 0x8,r10,r11
ram:00088b98  cmp r0,r11
ram:00088b9a  be 0x00088ba0
ram:00088b9c  mov 0x1,r10
ram:00088b9e  br 0x00088ba2
ram:00088ba0  LAB_ram_00088ba0: mov 0x0,r10
ram:00088ba2  LAB_ram_00088ba2: st.b r10,0x5ae[r29]
ram:00088ba6  LAB_ram_00088ba6: ld.w 0x18[sp],lp
ram:00088baa  ld.w 0x4[sp],r29
ram:00088bae  ld.w 0x8[sp],r28
ram:00088bb2  ld.w 0xc[sp],r27
ram:00088bb6  ld.w 0x10[sp],r26
ram:00088bba  ld.w 0x14[sp],r25
ram:00088bbe  addi 0x1c,sp,sp
ram:00088bc2  jmp [lp]
*/
