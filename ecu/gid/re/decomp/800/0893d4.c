// FUN_ram_000893d4 @ ram:000893d4  (1590 bytes)

void FUN_ram_000893d4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bStack_19;
  
  FUN_ram_00084ace();
  FUN_ram_0003a088(0x19,0,8);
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
            FUN_ram_00086516(*(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b8),uVar2 != 0x2d,uVar2);
          }
          else {
            *(uint *)(uVar6 * 0x18 + param_1 + 0x5b8) = uVar5 * 0x18 + param_1 + 300;
            uVar5 = uVar5 + 1 & 0xff;
            FUN_ram_00086156(*(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b8),uVar2);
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
          FUN_ram_000863d2(*(undefined4 *)(uVar6 * 0x18 + param_1 + 0x5b8),uVar7,uVar2);
        }
        iVar1 = *(int *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 0x1c);
        (**(code **)(iVar1 + 0x14))
                  ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar6 * 0x18 + param_1 + 0x5bc));
        *(undefined *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 1) = (&DAT_ram_000d85a0)[uVar6];
        *(undefined *)(*(int *)(uVar6 * 0x18 + param_1 + 0x5bc) + 2) = (&DAT_ram_000d85d0)[uVar6];
      }
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < 0x2e);
    *(undefined4 *)(param_1 + 0x5a4) = 0;
    *(undefined4 *)(param_1 + 0x5a8) = 0;
    *(undefined4 *)(param_1 + 0xa0c) = 0;
    *(undefined4 *)(param_1 + 0xa14) = 0;
    FUN_ram_0003aa74(0x19,500,8);
  }
  else {
    FUN_ram_0002ed1a(0x10,1);
    log_printf("EEPROM read failed\n ");
  }
  iVar1 = eeprom_read(0x97,&bStack_19,1);
  if (iVar1 == 2) {
    *(bool *)(param_1 + 0x5ae) = (bStack_19 & 8) != 0;
  }
  return;
}


/* ---- disassembly ----
ram:000893d4  addi -0x1c,sp,sp
ram:000893d8  st.w lp,0x18[sp]
ram:000893dc  st.w r25,0x14[sp]
ram:000893e0  st.w r26,0x10[sp]
ram:000893e4  st.w r27,0xc[sp]
ram:000893e8  st.w r28,0x8[sp]
ram:000893ec  st.w r29,0x4[sp]
ram:000893f0  mov r6,r29
ram:000893f2  jarl 0x00084ace,lp
ram:000893f6  movea 0x19,r0,r6
ram:000893fa  mov 0x0,r7
ram:000893fc  mov 0x8,r8
ram:000893fe  jarl 0x0003a088,lp
ram:00089402  mov 0x1,r17
ram:00089404  st.b r17,0x5ac[r29]
ram:00089408  st.b r0,0x1060[r29]
ram:0008940c  mov 0x1,r16
ram:0008940e  st.w r16,0x1064[r29]
ram:00089412  st.b r0,0x1069[r29]
ram:00089416  mov 0x2,r15
ram:00089418  st.w r15,0x106c[r29]
ram:0008941c  mov 0x1,r14
ram:0008941e  st.b r14,0x5ae[r29]
ram:00089422  movea 0x1076,r29,r7
ram:00089426  movea 0xa1,r0,r6
ram:0008942a  mov 0x5,r8
ram:0008942c  jarl 0x0006aa30,lp
ram:00089430  cmp 0x2,r10
ram:00089432  be 0x00089438
ram:00089434  jr 0x000899b0
ram:00089438  LAB_ram_00089438: ld.bu 0x1076[r29],r12
ram:0008943c  andi 0x1,r12,r13
ram:00089440  cmp r0,r13
ram:00089442  be 0x00089448
ram:00089444  mov 0x1,r10
ram:00089446  br 0x0008944a
ram:00089448  LAB_ram_00089448: mov 0x0,r10
ram:0008944a  LAB_ram_0008944a: st.b r10,0x5ad[r29]
ram:0008944e  st.w r0,0xa00[r29]
ram:00089452  st.w r0,0xa04[r29]
ram:00089456  mov 0x0,r27
ram:00089458  mov 0x0,r26
ram:0008945a  mov 0x0,r25
ram:0008945c  st.b r0,0x1070[r29]
ram:00089460  st.b r0,0x1071[r29]
ram:00089464  st.b r0,0x1072[r29]
ram:00089468  st.b r0,0x1073[r29]
ram:0008946c  st.b r0,0x1074[r29]
ram:00089470  st.b r0,0x1075[r29]
ram:00089474  mov 0x0,r28
ram:00089476  LAB_ram_00089476: mulhi 0x18,r28,r11
ram:0008947a  movea 0x5b0,r29,r17
ram:0008947e  mov r11,r10
ram:00089480  add r17,r10
ram:00089482  st.b r0,0x0[r10]
ram:00089486  mulhi 0x18,r28,r16
ram:0008948a  movea 0x5b0,r29,r14
ram:0008948e  mov r16,r15
ram:00089490  add r14,r15
ram:00089492  st.w r0,0xc[r15]
ram:00089496  mulhi 0x18,r28,r13
ram:0008949a  movea 0x5b0,r29,r11
ram:0008949e  mov r13,r12
ram:000894a0  add r11,r12
ram:000894a2  st.w r0,0x8[r12]
ram:000894a6  mulhi 0x18,r28,r10
ram:000894aa  movea 0x5b0,r29,r16
ram:000894ae  mov r10,r17
ram:000894b0  add r16,r17
ram:000894b2  st.b r0,0x10[r17]
ram:000894b6  mulhi 0x18,r28,r15
ram:000894ba  movea 0x5b0,r29,r13
ram:000894be  mov r15,r14
ram:000894c0  add r13,r14
ram:000894c2  st.w r0,0x14[r14]
ram:000894c6  mulhi 0x18,r28,r12
ram:000894ca  movea 0x5b0,r29,r10
ram:000894ce  mov r12,r11
ram:000894d0  add r10,r11
ram:000894d2  st.w r0,0x4[r11]
ram:000894d6  add 0x1,r28
ram:000894d8  zxb r28
ram:000894da  mov r28,r17
ram:000894dc  addi -0x2e,r17,r0
ram:000894e0  bnc 0x00089476
ram:000894e2  movea 0xa1c,r29,r16
ram:000894e6  st.w r16,0x5bc[r29]
ram:000894ea  movea 0x5b0,r29,r14
ram:000894ee  addi 0x18,r14,r15
ram:000894f2  movea 0xa3c,r29,r13
ram:000894f6  st.w r13,0xc[r15]
ram:000894fa  movea 0x5b0,r29,r11
ram:000894fe  addi 0x48,r11,r12
ram:00089502  movea 0xa7c,r29,r10
ram:00089506  st.w r10,0xc[r12]
ram:0008950a  movea 0x5b0,r29,r16
ram:0008950e  addi 0x78,r16,r17
ram:00089512  movea 0xac4,r29,r15
ram:00089516  st.w r15,0xc[r17]
ram:0008951a  movea 0x5b0,r29,r13
ram:0008951e  addi 0x90,r13,r14
ram:00089522  movea 0xae8,r29,r12
ram:00089526  st.w r12,0xc[r14]
ram:0008952a  movea 0x5b0,r29,r10
ram:0008952e  addi 0xa8,r10,r11
ram:00089532  movea 0xb0c,r29,r17
ram:00089536  st.w r17,0xc[r11]
ram:0008953a  movea 0x5b0,r29,r15
ram:0008953e  addi 0xc0,r15,r16
ram:00089542  movea 0xb2c,r29,r14
ram:00089546  st.w r14,0xc[r16]
ram:0008954a  movea 0x5b0,r29,r12
ram:0008954e  addi 0xd8,r12,r13
ram:00089552  movea 0xb50,r29,r11
ram:00089556  st.w r11,0xc[r13]
ram:0008955a  movea 0x5b0,r29,r17
ram:0008955e  addi 0xf0,r17,r10
ram:00089562  movea 0xb74,r29,r16
ram:00089566  st.w r16,0xc[r10]
ram:0008956a  movea 0x5b0,r29,r14
ram:0008956e  addi 0x108,r14,r15
ram:00089572  movea 0xb98,r29,r13
ram:00089576  st.w r13,0xc[r15]
ram:0008957a  movea 0x5b0,r29,r11
ram:0008957e  addi 0x120,r11,r12
ram:00089582  movea 0xbbc,r29,r10
ram:00089586  st.w r10,0xc[r12]
ram:0008958a  movea 0x5b0,r29,r16
ram:0008958e  addi 0x138,r16,r17
ram:00089592  movea 0xbe0,r29,r15
ram:00089596  st.w r15,0xc[r17]
ram:0008959a  movea 0x5b0,r29,r13
ram:0008959e  addi 0x150,r13,r14
ram:000895a2  movea 0xc04,r29,r12
ram:000895a6  st.w r12,0xc[r14]
ram:000895aa  movea 0x5b0,r29,r10
ram:000895ae  addi 0x168,r10,r11
ram:000895b2  movea 0xc28,r29,r17
ram:000895b6  st.w r17,0xc[r11]
ram:000895ba  movea 0x5b0,r29,r15
ram:000895be  addi 0x180,r15,r16
ram:000895c2  movea 0xc4c,r29,r14
ram:000895c6  st.w r14,0xc[r16]
ram:000895ca  movea 0x5b0,r29,r12
ram:000895ce  addi 0x198,r12,r13
ram:000895d2  movea 0xc70,r29,r11
ram:000895d6  st.w r11,0xc[r13]
ram:000895da  movea 0x5b0,r29,r17
ram:000895de  addi 0x1b0,r17,r10
ram:000895e2  movea 0xc94,r29,r16
ram:000895e6  st.w r16,0xc[r10]
ram:000895ea  movea 0x5b0,r29,r14
ram:000895ee  addi 0x1c8,r14,r15
ram:000895f2  movea 0xcb8,r29,r13
ram:000895f6  st.w r13,0xc[r15]
ram:000895fa  movea 0x5b0,r29,r11
ram:000895fe  addi 0x1e0,r11,r12
ram:00089602  movea 0xcdc,r29,r10
ram:00089606  st.w r10,0xc[r12]
ram:0008960a  movea 0x5b0,r29,r16
ram:0008960e  addi 0x1f8,r16,r17
ram:00089612  movea 0xd00,r29,r15
ram:00089616  st.w r15,0xc[r17]
ram:0008961a  movea 0x5b0,r29,r13
ram:0008961e  addi 0x210,r13,r14
ram:00089622  movea 0xd24,r29,r12
ram:00089626  st.w r12,0xc[r14]
ram:0008962a  movea 0x5b0,r29,r10
ram:0008962e  addi 0x228,r10,r11
ram:00089632  movea 0xd48,r29,r17
ram:00089636  st.w r17,0xc[r11]
ram:0008963a  movea 0x5b0,r29,r15
ram:0008963e  addi 0x240,r15,r16
ram:00089642  movea 0xd6c,r29,r14
ram:00089646  st.w r14,0xc[r16]
ram:0008964a  movea 0x5b0,r29,r12
ram:0008964e  addi 0x258,r12,r13
ram:00089652  movea 0xd90,r29,r11
ram:00089656  st.w r11,0xc[r13]
ram:0008965a  movea 0x5b0,r29,r17
ram:0008965e  addi 0x270,r17,r10
ram:00089662  movea 0xdb4,r29,r16
ram:00089666  st.w r16,0xc[r10]
ram:0008966a  movea 0x5b0,r29,r14
ram:0008966e  addi 0x288,r14,r15
ram:00089672  movea 0xdd8,r29,r13
ram:00089676  st.w r13,0xc[r15]
ram:0008967a  movea 0x5b0,r29,r11
ram:0008967e  addi 0x2a0,r11,r12
ram:00089682  movea 0xdfc,r29,r10
ram:00089686  st.w r10,0xc[r12]
ram:0008968a  movea 0x5b0,r29,r16
ram:0008968e  addi 0x2b8,r16,r17
ram:00089692  movea 0xe20,r29,r15
ram:00089696  st.w r15,0xc[r17]
ram:0008969a  movea 0x5b0,r29,r13
ram:0008969e  addi 0x2d0,r13,r14
ram:000896a2  movea 0xe44,r29,r12
ram:000896a6  st.w r12,0xc[r14]
ram:000896aa  movea 0x5b0,r29,r10
ram:000896ae  addi 0x2e8,r10,r11
ram:000896b2  movea 0xe68,r29,r17
ram:000896b6  st.w r17,0xc[r11]
ram:000896ba  movea 0x5b0,r29,r15
ram:000896be  addi 0x300,r15,r16
ram:000896c2  movea 0xe8c,r29,r14
ram:000896c6  st.w r14,0xc[r16]
ram:000896ca  movea 0x5b0,r29,r12
ram:000896ce  addi 0x318,r12,r13
ram:000896d2  movea 0xeb0,r29,r11
ram:000896d6  st.w r11,0xc[r13]
ram:000896da  movea 0x5b0,r29,r17
ram:000896de  addi 0x330,r17,r10
ram:000896e2  movea 0xed4,r29,r16
ram:000896e6  st.w r16,0xc[r10]
ram:000896ea  movea 0x5b0,r29,r14
ram:000896ee  addi 0x348,r14,r15
ram:000896f2  movea 0xef8,r29,r13
ram:000896f6  st.w r13,0xc[r15]
ram:000896fa  movea 0x5b0,r29,r11
ram:000896fe  addi 0x360,r11,r12
ram:00089702  movea 0xf18,r29,r10
ram:00089706  st.w r10,0xc[r12]
ram:0008970a  movea 0x5b0,r29,r16
ram:0008970e  addi 0x378,r16,r17
ram:00089712  movea 0xf38,r29,r15
ram:00089716  st.w r15,0xc[r17]
ram:0008971a  movea 0x5b0,r29,r13
ram:0008971e  addi 0x390,r13,r14
ram:00089722  movea 0xf58,r29,r12
ram:00089726  st.w r12,0xc[r14]
ram:0008972a  movea 0x5b0,r29,r10
ram:0008972e  addi 0x3a8,r10,r11
ram:00089732  movea 0xf78,r29,r17
ram:00089736  st.w r17,0xc[r11]
ram:0008973a  movea 0x5b0,r29,r15
ram:0008973e  addi 0x3c0,r15,r16
ram:00089742  movea 0xf98,r29,r14
ram:00089746  st.w r14,0xc[r16]
ram:0008974a  movea 0x5b0,r29,r12
ram:0008974e  addi 0x3d8,r12,r13
ram:00089752  movea 0xfb8,r29,r11
ram:00089756  st.w r11,0xc[r13]
ram:0008975a  movea 0x5b0,r29,r17
ram:0008975e  addi 0x3f0,r17,r10
ram:00089762  movea 0xfd8,r29,r16
ram:00089766  st.w r16,0xc[r10]
ram:0008976a  movea 0x5b0,r29,r14
ram:0008976e  addi 0x408,r14,r15
ram:00089772  movea 0xff8,r29,r13
ram:00089776  st.w r13,0xc[r15]
ram:0008977a  movea 0x5b0,r29,r11
ram:0008977e  addi 0x420,r11,r12
ram:00089782  movea 0x1018,r29,r10
ram:00089786  st.w r10,0xc[r12]
ram:0008978a  movea 0x5b0,r29,r16
ram:0008978e  addi 0x438,r16,r17
ram:00089792  movea 0x1038,r29,r15
ram:00089796  st.w r15,0xc[r17]
ram:0008979a  mov 0x0,r28
ram:0008979c  LAB_ram_0008979c: mulhi 0x18,r28,r14
ram:000897a0  movea 0x5b0,r29,r12
ram:000897a4  mov r14,r13
ram:000897a6  add r12,r13
ram:000897a8  ld.w 0xc[r13],r11
ram:000897ac  cmp r0,r11
ram:000897ae  bne 0x000897b4
ram:000897b0  jr 0x00089980
ram:000897b4  LAB_ram_000897b4: mulhi 0x18,r28,r10
ram:000897b8  movea 0x5b0,r29,r16
ram:000897bc  mov r10,r17
ram:000897be  add r16,r17
ram:000897c0  st.b r0,0x0[r17]
ram:000897c4  mov r28,r15
ram:000897c6  addi 0x1,r15,r14
ram:000897ca  mov r14,r13
ram:000897cc  zxb r13
ram:000897ce  mov r13,r9
ram:000897d0  mov r9,r12
ram:000897d2  addi -0x24,r12,r0
ram:000897d6  bnc 0x000897e0
ram:000897d8  mov r9,r11
ram:000897da  addi -0x28,r11,r0
ram:000897de  bnc 0x000897f0
ram:000897e0  LAB_ram_000897e0: mov r9,r10
ram:000897e2  addi -0x29,r10,r0
ram:000897e6  bnc 0x0008986a
ram:000897e8  mov r9,r17
ram:000897ea  addi -0x2d,r17,r0
ram:000897ee  bc 0x0008986a
ram:000897f0  LAB_ram_000897f0: mulhi 0x18,r28,r16
ram:000897f4  movea 0x5b0,r29,r14
ram:000897f8  mov r16,r15
ram:000897fa  add r14,r15
ram:000897fc  mulhi 0x1c,r26,r13
ram:00089800  movea 0x48c,r29,r11
ram:00089804  mov r13,r12
ram:00089806  add r11,r12
ram:00089808  st.w r12,0x8[r15]
ram:0008980c  add 0x1,r26
ram:0008980e  zxb r26
ram:00089810  mov 0x0,lp
ram:00089812  mov r9,r10
ram:00089814  addi -0x25,r10,r0
ram:00089818  be 0x00089822
ram:0008981a  mov r9,r17
ram:0008981c  addi -0x2a,r17,r0
ram:00089820  bne 0x00089826
ram:00089822  LAB_ram_00089822: mov 0x1,lp
ram:00089824  br 0x0008984c
ram:00089826  LAB_ram_00089826: mov r9,r16
ram:00089828  addi -0x26,r16,r0
ram:0008982c  be 0x00089836
ram:0008982e  mov r9,r15
ram:00089830  addi -0x2b,r15,r0
ram:00089834  bne 0x0008983a
ram:00089836  LAB_ram_00089836: mov 0x2,lp
ram:00089838  br 0x0008984c
ram:0008983a  LAB_ram_0008983a: mov r9,r14
ram:0008983c  addi -0x27,r14,r0
ram:00089840  be 0x0008984a
ram:00089842  mov r9,r13
ram:00089844  addi -0x2c,r13,r0
ram:00089848  bne 0x0008984c
ram:0008984a  LAB_ram_0008984a: mov 0x3,lp
ram:0008984c  LAB_ram_0008984c: mulhi 0x18,r28,r12
ram:00089850  movea 0x5b0,r29,r10
ram:00089854  mov r12,r11
ram:00089856  add r10,r11
ram:00089858  ld.w 0x8[r11],r10
ram:0008985c  mov r10,r6
ram:0008985e  mov lp,r7
ram:00089860  mov r9,r17
ram:00089862  mov r17,r8
ram:00089864  jarl 0x000863d2,lp
ram:00089868  br 0x000898fe
ram:0008986a  LAB_ram_0008986a: mov r9,r16
ram:0008986c  addi -0x2d,r16,r0
ram:00089870  be 0x0008987a
ram:00089872  mov r9,r15
ram:00089874  addi -0x2e,r15,r0
ram:00089878  bne 0x000898c6
ram:0008987a  LAB_ram_0008987a: mulhi 0x18,r28,r14
ram:0008987e  movea 0x5b0,r29,r12
ram:00089882  mov r14,r13
ram:00089884  add r12,r13
ram:00089886  mulhi 0x1c,r25,r11
ram:0008988a  movea 0x56c,r29,r17
ram:0008988e  mov r11,r10
ram:00089890  add r17,r10
ram:00089892  st.w r10,0x8[r13]
ram:00089896  add 0x1,r25
ram:00089898  zxb r25
ram:0008989a  mov r9,r16
ram:0008989c  addi -0x2d,r16,r0
ram:000898a0  bne 0x000898a6
ram:000898a2  mov 0x0,r10
ram:000898a4  br 0x000898a8
ram:000898a6  LAB_ram_000898a6: mov 0x1,r10
ram:000898a8  LAB_ram_000898a8: mulhi 0x18,r28,r15
ram:000898ac  movea 0x5b0,r29,r13
ram:000898b0  mov r15,r14
ram:000898b2  add r13,r14
ram:000898b4  ld.w 0x8[r14],r11
ram:000898b8  mov r11,r6
ram:000898ba  mov r10,r7
ram:000898bc  mov r9,r12
ram:000898be  mov r12,r8
ram:000898c0  jarl 0x00086516,lp
ram:000898c4  br 0x000898fe
ram:000898c6  LAB_ram_000898c6: mulhi 0x18,r28,r11
ram:000898ca  movea 0x5b0,r29,r17
ram:000898ce  mov r11,r10
ram:000898d0  add r17,r10
ram:000898d2  mulhi 0x18,r27,r16
ram:000898d6  movea 0x12c,r29,r14
ram:000898da  mov r16,r15
ram:000898dc  add r14,r15
ram:000898de  st.w r15,0x8[r10]
ram:000898e2  add 0x1,r27
ram:000898e4  zxb r27
ram:000898e6  mulhi 0x18,r28,r13
ram:000898ea  movea 0x5b0,r29,r11
ram:000898ee  mov r13,r12
ram:000898f0  add r11,r12
ram:000898f2  ld.w 0x8[r12],r6
ram:000898f6  mov r9,r10
ram:000898f8  mov r10,r7
ram:000898fa  jarl 0x00086156,lp
ram:000898fe  LAB_ram_000898fe: mulhi 0x18,r28,r17
ram:00089902  movea 0x5b0,r29,r15
ram:00089906  mov r17,r16
ram:00089908  add r15,r16
ram:0008990a  ld.w 0xc[r16],r14
ram:0008990e  ld.w 0x1c[r14],r14
ram:00089912  addi 0x10,r14,r14
ram:00089916  mulhi 0x18,r28,r13
ram:0008991a  movea 0x5b0,r29,r11
ram:0008991e  mov r13,r12
ram:00089920  add r11,r12
ram:00089922  ld.h 0x0[r14],r17
ram:00089926  ld.w 0xc[r12],r16
ram:0008992a  mov r17,r10
ram:0008992c  add r16,r10
ram:0008992e  mov r10,r6
ram:00089930  ld.w 0x4[r14],r15
ram:00089934  mov 0x8993c,lp
ram:0008993a  jmp [r15]
ram:0008993c  mulhi 0x18,r28,r14
ram:00089940  movea 0x5b0,r29,r12
ram:00089944  mov r14,r13
ram:00089946  add r12,r13
ram:00089948  ld.w 0xc[r13],r12
ram:0008994c  mov 0xd85a0,r10
ram:00089952  mov r28,r11
ram:00089954  add r10,r11
ram:00089956  ld.bu 0x0[r11],r10
ram:0008995a  st.b r10,0x1[r12]
ram:0008995e  mulhi 0x18,r28,r17
ram:00089962  movea 0x5b0,r29,r15
ram:00089966  mov r17,r16
ram:00089968  add r15,r16
ram:0008996a  ld.w 0xc[r16],r10
ram:0008996e  mov 0xd85d0,r13
ram:00089974  mov r28,r14
ram:00089976  add r13,r14
ram:00089978  ld.bu 0x0[r14],r11
ram:0008997c  st.b r11,0x2[r10]
ram:00089980  LAB_ram_00089980: add 0x1,r28
ram:00089982  zxb r28
ram:00089984  mov r28,r12
ram:00089986  addi -0x2e,r12,r0
ram:0008998a  bc 0x00089990
ram:0008998c  jr 0x0008979c
ram:00089990  LAB_ram_00089990: st.w r0,0x5a4[r29]
ram:00089994  st.w r0,0x5a8[r29]
ram:00089998  st.w r0,0xa0c[r29]
ram:0008999c  st.w r0,0xa14[r29]
ram:000899a0  movea 0x19,r0,r6
ram:000899a4  movea 0x1f4,r0,r7
ram:000899a8  mov 0x8,r8
ram:000899aa  jarl 0x0003aa74,lp
ram:000899ae  br 0x000899c4
ram:000899b0  LAB_ram_000899b0: movea 0x10,r0,r6
ram:000899b4  mov 0x1,r7
ram:000899b6  jarl 0x0002ed1a,lp
ram:000899ba  mov 0xd86b8,r6
ram:000899c0  jarl 0x0002ed62,lp
ram:000899c4  LAB_ram_000899c4: movea 0x97,r0,r6
ram:000899c8  movea 0x3,sp,r7
ram:000899cc  mov 0x1,r8
ram:000899ce  jarl 0x0006aa30,lp
ram:000899d2  cmp 0x2,r10
ram:000899d4  bne 0x000899ec
ram:000899d6  ld.bu 0x3[sp],r10
ram:000899da  andi 0x8,r10,r11
ram:000899de  cmp r0,r11
ram:000899e0  be 0x000899e6
ram:000899e2  mov 0x1,r10
ram:000899e4  br 0x000899e8
ram:000899e6  LAB_ram_000899e6: mov 0x0,r10
ram:000899e8  LAB_ram_000899e8: st.b r10,0x5ae[r29]
ram:000899ec  LAB_ram_000899ec: ld.w 0x18[sp],lp
ram:000899f0  ld.w 0x4[sp],r29
ram:000899f4  ld.w 0x8[sp],r28
ram:000899f8  ld.w 0xc[sp],r27
ram:000899fc  ld.w 0x10[sp],r26
ram:00089a00  ld.w 0x14[sp],r25
ram:00089a04  addi 0x1c,sp,sp
ram:00089a08  jmp [lp]
*/
