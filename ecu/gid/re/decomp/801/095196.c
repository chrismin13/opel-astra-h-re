// FUN_ram_00095196 @ ram:00095196  (822 bytes)

void FUN_ram_00095196(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 & 8) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  FUN_ram_0008bda4(param_1 + 0xc,uVar1);
  if ((*param_2 & 0x80) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  FUN_ram_0008bda4(param_1 + 0x124,uVar1);
  if ((param_2[1] & 2) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  FUN_ram_0008bda4(param_1 + 0x23c,uVar1);
  if ((*param_2 & 0x10) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  FUN_ram_0008bda4(param_1 + 0x354,uVar1);
  if ((*param_2 & 8) == 0) {
    FUN_ram_00097836(param_1 + 0x14dc,0);
  }
  else {
    FUN_ram_00097836(param_1 + 0x14dc,1);
  }
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuAmFm = %d.",((int)(char)*param_2 & 3U) >> 1);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuAudio = %d.",((int)(char)*param_2 & 0xfU) >> 3);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuBc = %d.",((int)(char)*param_2 & 0x1fU) >> 4);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuCc = %d.",((int)(char)param_2[1] & 0xfU) >> 3);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuCd = %d.",((int)(char)*param_2 & 0x3fU) >> 5);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuCdc = %d.",((int)(char)*param_2 & 0x7fU) >> 6);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuDab = %d.",((int)(char)param_2[1] & 0x7fU) >> 6);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuEcc = %d.",((int)(char)param_2[1] & 7U) >> 2);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuMain = %d.",((int)(char)param_2[1] & 0x1fU) >> 4);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuNavi = %d.",((int)(char)param_2[1] & 3U) >> 1);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuPhone = %d.",*param_2 >> 7);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuSettings = %d.",((int)(char)param_2[1] & 0x3fU) >> 5);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuSound = %d.",((int)(char)*param_2 & 7U) >> 2);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("fuTape = %d.",param_2[1] & 1);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("noFu = %d.",*param_2 & 1);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  log_printf("unused = %d.",param_2[1] >> 7);
  *(undefined2 *)(param_1 + 0x2110) = *(undefined2 *)param_2;
  return;
}


/* ---- disassembly ----
ram:00095196  add -0xc,sp
ram:00095198  st.w lp,0x8[sp]
ram:0009519c  st.w r28,0x4[sp]
ram:000951a0  st.w r29,0x0[sp]
ram:000951a4  mov r6,r28
ram:000951a6  mov r7,r29
ram:000951a8  tst1 0x3,0x0[r29]
ram:000951ac  be 0x000951b4
ram:000951ae  ori 0x8000,r0,r10
ram:000951b2  br 0x000951b8
ram:000951b4  LAB_ram_000951b4: movea 0x4000,r0,r10
ram:000951b8  LAB_ram_000951b8: movea 0xc,r28,r6
ram:000951bc  mov r10,r17
ram:000951be  mov r17,r7
ram:000951c0  jarl 0x0008bda4,lp
ram:000951c4  tst1 0x7,0x0[r29]
ram:000951c8  be 0x000951d0
ram:000951ca  ori 0x8000,r0,r10
ram:000951ce  br 0x000951d4
ram:000951d0  LAB_ram_000951d0: movea 0x4000,r0,r10
ram:000951d4  LAB_ram_000951d4: movea 0x124,r28,r6
ram:000951d8  mov r10,r16
ram:000951da  mov r16,r7
ram:000951dc  jarl 0x0008bda4,lp
ram:000951e0  tst1 0x1,0x1[r29]
ram:000951e4  be 0x000951ec
ram:000951e6  ori 0x8000,r0,r10
ram:000951ea  br 0x000951f0
ram:000951ec  LAB_ram_000951ec: movea 0x4000,r0,r10
ram:000951f0  LAB_ram_000951f0: movea 0x23c,r28,r6
ram:000951f4  mov r10,r15
ram:000951f6  mov r15,r7
ram:000951f8  jarl 0x0008bda4,lp
ram:000951fc  tst1 0x4,0x0[r29]
ram:00095200  be 0x00095208
ram:00095202  ori 0x8000,r0,r10
ram:00095206  br 0x0009520c
ram:00095208  LAB_ram_00095208: movea 0x4000,r0,r10
ram:0009520c  LAB_ram_0009520c: movea 0x354,r28,r6
ram:00095210  mov r10,r14
ram:00095212  mov r14,r7
ram:00095214  jarl 0x0008bda4,lp
ram:00095218  tst1 0x3,0x0[r29]
ram:0009521c  be 0x0009522a
ram:0009521e  movea 0x14dc,r28,r6
ram:00095222  mov 0x1,r7
ram:00095224  jarl 0x00097836,lp
ram:00095228  br 0x00095234
ram:0009522a  LAB_ram_0009522a: movea 0x14dc,r28,r6
ram:0009522e  mov 0x0,r7
ram:00095230  jarl 0x00097836,lp
ram:00095234  LAB_ram_00095234: jarl 0x00093136,lp
ram:00095238  ld.w 0x5c[r10],r6
ram:0009523c  jarl 0x0002e9d0,lp
ram:00095240  mov r10,r6
ram:00095242  mov 0x8,r7
ram:00095244  jarl 0x0002ea64,lp
ram:00095248  ld.b 0x0[r29],r13
ram:0009524c  shl 0x1e,r13
ram:0009524e  shr 0x1f,r13
ram:00095250  mov r13,r7
ram:00095252  mov 0xdaa3c,r6
ram:00095258  jarl 0x0002eac0,lp
ram:0009525c  jarl 0x00093136,lp
ram:00095260  ld.w 0x5c[r10],r6
ram:00095264  jarl 0x0002e9d0,lp
ram:00095268  mov r10,r6
ram:0009526a  mov 0x8,r7
ram:0009526c  jarl 0x0002ea64,lp
ram:00095270  ld.b 0x0[r29],r12
ram:00095274  shl 0x1c,r12
ram:00095276  shr 0x1f,r12
ram:00095278  mov r12,r7
ram:0009527a  mov 0xdaa0c,r6
ram:00095280  jarl 0x0002eac0,lp
ram:00095284  jarl 0x00093136,lp
ram:00095288  ld.w 0x5c[r10],r6
ram:0009528c  jarl 0x0002e9d0,lp
ram:00095290  mov r10,r6
ram:00095292  mov 0x8,r7
ram:00095294  jarl 0x0002ea64,lp
ram:00095298  ld.b 0x0[r29],r11
ram:0009529c  shl 0x1b,r11
ram:0009529e  shr 0x1f,r11
ram:000952a0  mov r11,r7
ram:000952a2  mov 0xdaa4c,r6
ram:000952a8  jarl 0x0002eac0,lp
ram:000952ac  jarl 0x00093136,lp
ram:000952b0  ld.w 0x5c[r10],r6
ram:000952b4  jarl 0x0002e9d0,lp
ram:000952b8  mov r10,r6
ram:000952ba  mov 0x8,r7
ram:000952bc  jarl 0x0002ea64,lp
ram:000952c0  ld.b 0x1[r29],r10
ram:000952c4  shl 0x1c,r10
ram:000952c6  shr 0x1f,r10
ram:000952c8  mov r10,r7
ram:000952ca  mov 0xdaa58,r6
ram:000952d0  jarl 0x0002eac0,lp
ram:000952d4  jarl 0x00093136,lp
ram:000952d8  ld.w 0x5c[r10],r6
ram:000952dc  jarl 0x0002e9d0,lp
ram:000952e0  mov r10,r6
ram:000952e2  mov 0x8,r7
ram:000952e4  jarl 0x0002ea64,lp
ram:000952e8  ld.b 0x0[r29],r17
ram:000952ec  shl 0x1a,r17
ram:000952ee  shr 0x1f,r17
ram:000952f0  mov r17,r7
ram:000952f2  mov 0xdaa64,r6
ram:000952f8  jarl 0x0002eac0,lp
ram:000952fc  jarl 0x00093136,lp
ram:00095300  ld.w 0x5c[r10],r6
ram:00095304  jarl 0x0002e9d0,lp
ram:00095308  mov r10,r6
ram:0009530a  mov 0x8,r7
ram:0009530c  jarl 0x0002ea64,lp
ram:00095310  ld.b 0x0[r29],r16
ram:00095314  shl 0x19,r16
ram:00095316  shr 0x1f,r16
ram:00095318  mov r16,r7
ram:0009531a  mov 0xda9e8,r6
ram:00095320  jarl 0x0002eac0,lp
ram:00095324  jarl 0x00093136,lp
ram:00095328  ld.w 0x5c[r10],r6
ram:0009532c  jarl 0x0002e9d0,lp
ram:00095330  mov r10,r6
ram:00095332  mov 0x8,r7
ram:00095334  jarl 0x0002ea64,lp
ram:00095338  ld.b 0x1[r29],r15
ram:0009533c  shl 0x19,r15
ram:0009533e  shr 0x1f,r15
ram:00095340  mov r15,r7
ram:00095342  mov 0xda9f4,r6
ram:00095348  jarl 0x0002eac0,lp
ram:0009534c  jarl 0x00093136,lp
ram:00095350  ld.w 0x5c[r10],r6
ram:00095354  jarl 0x0002e9d0,lp
ram:00095358  mov r10,r6
ram:0009535a  mov 0x8,r7
ram:0009535c  jarl 0x0002ea64,lp
ram:00095360  ld.b 0x1[r29],r14
ram:00095364  shl 0x1d,r14
ram:00095366  shr 0x1f,r14
ram:00095368  mov r14,r7
ram:0009536a  mov 0xdaa00,r6
ram:00095370  jarl 0x0002eac0,lp
ram:00095374  jarl 0x00093136,lp
ram:00095378  ld.w 0x5c[r10],r6
ram:0009537c  jarl 0x0002e9d0,lp
ram:00095380  mov r10,r6
ram:00095382  mov 0x8,r7
ram:00095384  jarl 0x0002ea64,lp
ram:00095388  ld.b 0x1[r29],r13
ram:0009538c  shl 0x1b,r13
ram:0009538e  shr 0x1f,r13
ram:00095390  mov r13,r7
ram:00095392  mov 0xdaa70,r6
ram:00095398  jarl 0x0002eac0,lp
ram:0009539c  jarl 0x00093136,lp
ram:000953a0  ld.w 0x5c[r10],r6
ram:000953a4  jarl 0x0002e9d0,lp
ram:000953a8  mov r10,r6
ram:000953aa  mov 0x8,r7
ram:000953ac  jarl 0x0002ea64,lp
ram:000953b0  ld.b 0x1[r29],r12
ram:000953b4  shl 0x1e,r12
ram:000953b6  shr 0x1f,r12
ram:000953b8  mov r12,r7
ram:000953ba  mov 0xdaa80,r6
ram:000953c0  jarl 0x0002eac0,lp
ram:000953c4  jarl 0x00093136,lp
ram:000953c8  ld.w 0x5c[r10],r6
ram:000953cc  jarl 0x0002e9d0,lp
ram:000953d0  mov r10,r6
ram:000953d2  mov 0x8,r7
ram:000953d4  jarl 0x0002ea64,lp
ram:000953d8  ld.b 0x0[r29],r11
ram:000953dc  shl 0x18,r11
ram:000953de  shr 0x1f,r11
ram:000953e0  mov r11,r7
ram:000953e2  mov 0xdaa1c,r6
ram:000953e8  jarl 0x0002eac0,lp
ram:000953ec  jarl 0x00093136,lp
ram:000953f0  ld.w 0x5c[r10],r6
ram:000953f4  jarl 0x0002e9d0,lp
ram:000953f8  mov r10,r6
ram:000953fa  mov 0x8,r7
ram:000953fc  jarl 0x0002ea64,lp
ram:00095400  ld.b 0x1[r29],r10
ram:00095404  shl 0x1a,r10
ram:00095406  shr 0x1f,r10
ram:00095408  mov r10,r7
ram:0009540a  mov 0xdaa90,r6
ram:00095410  jarl 0x0002eac0,lp
ram:00095414  jarl 0x00093136,lp
ram:00095418  ld.w 0x5c[r10],r6
ram:0009541c  jarl 0x0002e9d0,lp
ram:00095420  mov r10,r6
ram:00095422  mov 0x8,r7
ram:00095424  jarl 0x0002ea64,lp
ram:00095428  ld.b 0x0[r29],r17
ram:0009542c  shl 0x1d,r17
ram:0009542e  shr 0x1f,r17
ram:00095430  mov r17,r7
ram:00095432  mov 0xdaa2c,r6
ram:00095438  jarl 0x0002eac0,lp
ram:0009543c  jarl 0x00093136,lp
ram:00095440  ld.w 0x5c[r10],r6
ram:00095444  jarl 0x0002e9d0,lp
ram:00095448  mov r10,r6
ram:0009544a  mov 0x8,r7
ram:0009544c  jarl 0x0002ea64,lp
ram:00095450  ld.b 0x1[r29],r16
ram:00095454  andi 0x1,r16,r16
ram:00095458  mov r16,r7
ram:0009545a  mov 0xdaaa4,r6
ram:00095460  jarl 0x0002eac0,lp
ram:00095464  jarl 0x00093136,lp
ram:00095468  ld.w 0x5c[r10],r6
ram:0009546c  jarl 0x0002e9d0,lp
ram:00095470  mov r10,r6
ram:00095472  mov 0x8,r7
ram:00095474  jarl 0x0002ea64,lp
ram:00095478  ld.b 0x0[r29],r15
ram:0009547c  andi 0x1,r15,r15
ram:00095480  mov r15,r7
ram:00095482  mov 0xdaab4,r6
ram:00095488  jarl 0x0002eac0,lp
ram:0009548c  jarl 0x00093136,lp
ram:00095490  ld.w 0x5c[r10],r6
ram:00095494  jarl 0x0002e9d0,lp
ram:00095498  mov r10,r6
ram:0009549a  mov 0x8,r7
ram:0009549c  jarl 0x0002ea64,lp
ram:000954a0  ld.b 0x1[r29],r14
ram:000954a4  shl 0x18,r14
ram:000954a6  shr 0x1f,r14
ram:000954a8  mov r14,r7
ram:000954aa  mov 0xdaac0,r6
ram:000954b0  jarl 0x0002eac0,lp
ram:000954b4  ld.hu 0x0[r29],r13
ram:000954b8  st.h r13,0x2110[r28]
ram:000954bc  ld.w 0x8[sp],lp
ram:000954c0  ld.w 0x0[sp],r29
ram:000954c4  ld.w 0x4[sp],r28
ram:000954c8  add 0xc,sp
ram:000954ca  jmp [lp]
*/
