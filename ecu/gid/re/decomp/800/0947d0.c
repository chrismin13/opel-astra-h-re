// FUN_ram_000947d0 @ ram:000947d0  (822 bytes)

void FUN_ram_000947d0(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 & 8) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  FUN_ram_0008b3de(param_1 + 0xc,uVar1);
  if ((*param_2 & 0x80) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  FUN_ram_0008b3de(param_1 + 0x124,uVar1);
  if ((param_2[1] & 2) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  FUN_ram_0008b3de(param_1 + 0x23c,uVar1);
  if ((*param_2 & 0x10) == 0) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x8000;
  }
  FUN_ram_0008b3de(param_1 + 0x354,uVar1);
  if ((*param_2 & 8) == 0) {
    FUN_ram_00096a6c(param_1 + 0x14dc,0);
  }
  else {
    FUN_ram_00096a6c(param_1 + 0x14dc,1);
  }
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuAmFm = %d.",((int)(char)*param_2 & 3U) >> 1);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuAudio = %d.",((int)(char)*param_2 & 0xfU) >> 3);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuBc = %d.",((int)(char)*param_2 & 0x1fU) >> 4);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuCc = %d.",((int)(char)param_2[1] & 0xfU) >> 3);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuCd = %d.",((int)(char)*param_2 & 0x3fU) >> 5);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuCdc = %d.",((int)(char)*param_2 & 0x7fU) >> 6);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuDab = %d.",((int)(char)param_2[1] & 0x7fU) >> 6);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuEcc = %d.",((int)(char)param_2[1] & 7U) >> 2);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuMain = %d.",((int)(char)param_2[1] & 0x1fU) >> 4);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuNavi = %d.",((int)(char)param_2[1] & 3U) >> 1);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuPhone = %d.",*param_2 >> 7);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuSettings = %d.",((int)(char)param_2[1] & 0x3fU) >> 5);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuSound = %d.",((int)(char)*param_2 & 7U) >> 2);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("fuTape = %d.",param_2[1] & 1);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("noFu = %d.",*param_2 & 1);
  iVar2 = FuMain_get();
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(iVar2 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("unused = %d.",param_2[1] >> 7);
  *(undefined2 *)(param_1 + 0x2110) = *(undefined2 *)param_2;
  return;
}


/* ---- disassembly ----
ram:000947d0  add -0xc,sp
ram:000947d2  st.w lp,0x8[sp]
ram:000947d6  st.w r28,0x4[sp]
ram:000947da  st.w r29,0x0[sp]
ram:000947de  mov r6,r28
ram:000947e0  mov r7,r29
ram:000947e2  tst1 0x3,0x0[r29]
ram:000947e6  be 0x000947ee
ram:000947e8  ori 0x8000,r0,r10
ram:000947ec  br 0x000947f2
ram:000947ee  LAB_ram_000947ee: movea 0x4000,r0,r10
ram:000947f2  LAB_ram_000947f2: movea 0xc,r28,r6
ram:000947f6  mov r10,r17
ram:000947f8  mov r17,r7
ram:000947fa  jarl 0x0008b3de,lp
ram:000947fe  tst1 0x7,0x0[r29]
ram:00094802  be 0x0009480a
ram:00094804  ori 0x8000,r0,r10
ram:00094808  br 0x0009480e
ram:0009480a  LAB_ram_0009480a: movea 0x4000,r0,r10
ram:0009480e  LAB_ram_0009480e: movea 0x124,r28,r6
ram:00094812  mov r10,r16
ram:00094814  mov r16,r7
ram:00094816  jarl 0x0008b3de,lp
ram:0009481a  tst1 0x1,0x1[r29]
ram:0009481e  be 0x00094826
ram:00094820  ori 0x8000,r0,r10
ram:00094824  br 0x0009482a
ram:00094826  LAB_ram_00094826: movea 0x4000,r0,r10
ram:0009482a  LAB_ram_0009482a: movea 0x23c,r28,r6
ram:0009482e  mov r10,r15
ram:00094830  mov r15,r7
ram:00094832  jarl 0x0008b3de,lp
ram:00094836  tst1 0x4,0x0[r29]
ram:0009483a  be 0x00094842
ram:0009483c  ori 0x8000,r0,r10
ram:00094840  br 0x00094846
ram:00094842  LAB_ram_00094842: movea 0x4000,r0,r10
ram:00094846  LAB_ram_00094846: movea 0x354,r28,r6
ram:0009484a  mov r10,r14
ram:0009484c  mov r14,r7
ram:0009484e  jarl 0x0008b3de,lp
ram:00094852  tst1 0x3,0x0[r29]
ram:00094856  be 0x00094864
ram:00094858  movea 0x14dc,r28,r6
ram:0009485c  mov 0x1,r7
ram:0009485e  jarl 0x00096a6c,lp
ram:00094862  br 0x0009486e
ram:00094864  LAB_ram_00094864: movea 0x14dc,r28,r6
ram:00094868  mov 0x0,r7
ram:0009486a  jarl 0x00096a6c,lp
ram:0009486e  LAB_ram_0009486e: jarl 0x00092770,lp
ram:00094872  ld.w 0x5c[r10],r6
ram:00094876  jarl 0x0002ec72,lp
ram:0009487a  mov r10,r6
ram:0009487c  mov 0x8,r7
ram:0009487e  jarl 0x0002ed06,lp
ram:00094882  ld.b 0x0[r29],r13
ram:00094886  shl 0x1e,r13
ram:00094888  shr 0x1f,r13
ram:0009488a  mov r13,r7
ram:0009488c  mov 0xd97c4,r6
ram:00094892  jarl 0x0002ed62,lp
ram:00094896  jarl 0x00092770,lp
ram:0009489a  ld.w 0x5c[r10],r6
ram:0009489e  jarl 0x0002ec72,lp
ram:000948a2  mov r10,r6
ram:000948a4  mov 0x8,r7
ram:000948a6  jarl 0x0002ed06,lp
ram:000948aa  ld.b 0x0[r29],r12
ram:000948ae  shl 0x1c,r12
ram:000948b0  shr 0x1f,r12
ram:000948b2  mov r12,r7
ram:000948b4  mov 0xd9794,r6
ram:000948ba  jarl 0x0002ed62,lp
ram:000948be  jarl 0x00092770,lp
ram:000948c2  ld.w 0x5c[r10],r6
ram:000948c6  jarl 0x0002ec72,lp
ram:000948ca  mov r10,r6
ram:000948cc  mov 0x8,r7
ram:000948ce  jarl 0x0002ed06,lp
ram:000948d2  ld.b 0x0[r29],r11
ram:000948d6  shl 0x1b,r11
ram:000948d8  shr 0x1f,r11
ram:000948da  mov r11,r7
ram:000948dc  mov 0xd97d4,r6
ram:000948e2  jarl 0x0002ed62,lp
ram:000948e6  jarl 0x00092770,lp
ram:000948ea  ld.w 0x5c[r10],r6
ram:000948ee  jarl 0x0002ec72,lp
ram:000948f2  mov r10,r6
ram:000948f4  mov 0x8,r7
ram:000948f6  jarl 0x0002ed06,lp
ram:000948fa  ld.b 0x1[r29],r10
ram:000948fe  shl 0x1c,r10
ram:00094900  shr 0x1f,r10
ram:00094902  mov r10,r7
ram:00094904  mov 0xd97e0,r6
ram:0009490a  jarl 0x0002ed62,lp
ram:0009490e  jarl 0x00092770,lp
ram:00094912  ld.w 0x5c[r10],r6
ram:00094916  jarl 0x0002ec72,lp
ram:0009491a  mov r10,r6
ram:0009491c  mov 0x8,r7
ram:0009491e  jarl 0x0002ed06,lp
ram:00094922  ld.b 0x0[r29],r17
ram:00094926  shl 0x1a,r17
ram:00094928  shr 0x1f,r17
ram:0009492a  mov r17,r7
ram:0009492c  mov 0xd97ec,r6
ram:00094932  jarl 0x0002ed62,lp
ram:00094936  jarl 0x00092770,lp
ram:0009493a  ld.w 0x5c[r10],r6
ram:0009493e  jarl 0x0002ec72,lp
ram:00094942  mov r10,r6
ram:00094944  mov 0x8,r7
ram:00094946  jarl 0x0002ed06,lp
ram:0009494a  ld.b 0x0[r29],r16
ram:0009494e  shl 0x19,r16
ram:00094950  shr 0x1f,r16
ram:00094952  mov r16,r7
ram:00094954  mov 0xd9770,r6
ram:0009495a  jarl 0x0002ed62,lp
ram:0009495e  jarl 0x00092770,lp
ram:00094962  ld.w 0x5c[r10],r6
ram:00094966  jarl 0x0002ec72,lp
ram:0009496a  mov r10,r6
ram:0009496c  mov 0x8,r7
ram:0009496e  jarl 0x0002ed06,lp
ram:00094972  ld.b 0x1[r29],r15
ram:00094976  shl 0x19,r15
ram:00094978  shr 0x1f,r15
ram:0009497a  mov r15,r7
ram:0009497c  mov 0xd977c,r6
ram:00094982  jarl 0x0002ed62,lp
ram:00094986  jarl 0x00092770,lp
ram:0009498a  ld.w 0x5c[r10],r6
ram:0009498e  jarl 0x0002ec72,lp
ram:00094992  mov r10,r6
ram:00094994  mov 0x8,r7
ram:00094996  jarl 0x0002ed06,lp
ram:0009499a  ld.b 0x1[r29],r14
ram:0009499e  shl 0x1d,r14
ram:000949a0  shr 0x1f,r14
ram:000949a2  mov r14,r7
ram:000949a4  mov 0xd9788,r6
ram:000949aa  jarl 0x0002ed62,lp
ram:000949ae  jarl 0x00092770,lp
ram:000949b2  ld.w 0x5c[r10],r6
ram:000949b6  jarl 0x0002ec72,lp
ram:000949ba  mov r10,r6
ram:000949bc  mov 0x8,r7
ram:000949be  jarl 0x0002ed06,lp
ram:000949c2  ld.b 0x1[r29],r13
ram:000949c6  shl 0x1b,r13
ram:000949c8  shr 0x1f,r13
ram:000949ca  mov r13,r7
ram:000949cc  mov 0xd97f8,r6
ram:000949d2  jarl 0x0002ed62,lp
ram:000949d6  jarl 0x00092770,lp
ram:000949da  ld.w 0x5c[r10],r6
ram:000949de  jarl 0x0002ec72,lp
ram:000949e2  mov r10,r6
ram:000949e4  mov 0x8,r7
ram:000949e6  jarl 0x0002ed06,lp
ram:000949ea  ld.b 0x1[r29],r12
ram:000949ee  shl 0x1e,r12
ram:000949f0  shr 0x1f,r12
ram:000949f2  mov r12,r7
ram:000949f4  mov 0xd9808,r6
ram:000949fa  jarl 0x0002ed62,lp
ram:000949fe  jarl 0x00092770,lp
ram:00094a02  ld.w 0x5c[r10],r6
ram:00094a06  jarl 0x0002ec72,lp
ram:00094a0a  mov r10,r6
ram:00094a0c  mov 0x8,r7
ram:00094a0e  jarl 0x0002ed06,lp
ram:00094a12  ld.b 0x0[r29],r11
ram:00094a16  shl 0x18,r11
ram:00094a18  shr 0x1f,r11
ram:00094a1a  mov r11,r7
ram:00094a1c  mov 0xd97a4,r6
ram:00094a22  jarl 0x0002ed62,lp
ram:00094a26  jarl 0x00092770,lp
ram:00094a2a  ld.w 0x5c[r10],r6
ram:00094a2e  jarl 0x0002ec72,lp
ram:00094a32  mov r10,r6
ram:00094a34  mov 0x8,r7
ram:00094a36  jarl 0x0002ed06,lp
ram:00094a3a  ld.b 0x1[r29],r10
ram:00094a3e  shl 0x1a,r10
ram:00094a40  shr 0x1f,r10
ram:00094a42  mov r10,r7
ram:00094a44  mov 0xd9818,r6
ram:00094a4a  jarl 0x0002ed62,lp
ram:00094a4e  jarl 0x00092770,lp
ram:00094a52  ld.w 0x5c[r10],r6
ram:00094a56  jarl 0x0002ec72,lp
ram:00094a5a  mov r10,r6
ram:00094a5c  mov 0x8,r7
ram:00094a5e  jarl 0x0002ed06,lp
ram:00094a62  ld.b 0x0[r29],r17
ram:00094a66  shl 0x1d,r17
ram:00094a68  shr 0x1f,r17
ram:00094a6a  mov r17,r7
ram:00094a6c  mov 0xd97b4,r6
ram:00094a72  jarl 0x0002ed62,lp
ram:00094a76  jarl 0x00092770,lp
ram:00094a7a  ld.w 0x5c[r10],r6
ram:00094a7e  jarl 0x0002ec72,lp
ram:00094a82  mov r10,r6
ram:00094a84  mov 0x8,r7
ram:00094a86  jarl 0x0002ed06,lp
ram:00094a8a  ld.b 0x1[r29],r16
ram:00094a8e  andi 0x1,r16,r16
ram:00094a92  mov r16,r7
ram:00094a94  mov 0xd982c,r6
ram:00094a9a  jarl 0x0002ed62,lp
ram:00094a9e  jarl 0x00092770,lp
ram:00094aa2  ld.w 0x5c[r10],r6
ram:00094aa6  jarl 0x0002ec72,lp
ram:00094aaa  mov r10,r6
ram:00094aac  mov 0x8,r7
ram:00094aae  jarl 0x0002ed06,lp
ram:00094ab2  ld.b 0x0[r29],r15
ram:00094ab6  andi 0x1,r15,r15
ram:00094aba  mov r15,r7
ram:00094abc  mov 0xd983c,r6
ram:00094ac2  jarl 0x0002ed62,lp
ram:00094ac6  jarl 0x00092770,lp
ram:00094aca  ld.w 0x5c[r10],r6
ram:00094ace  jarl 0x0002ec72,lp
ram:00094ad2  mov r10,r6
ram:00094ad4  mov 0x8,r7
ram:00094ad6  jarl 0x0002ed06,lp
ram:00094ada  ld.b 0x1[r29],r14
ram:00094ade  shl 0x18,r14
ram:00094ae0  shr 0x1f,r14
ram:00094ae2  mov r14,r7
ram:00094ae4  mov 0xd9848,r6
ram:00094aea  jarl 0x0002ed62,lp
ram:00094aee  ld.hu 0x0[r29],r13
ram:00094af2  st.h r13,0x2110[r28]
ram:00094af6  ld.w 0x8[sp],lp
ram:00094afa  ld.w 0x0[sp],r29
ram:00094afe  ld.w 0x4[sp],r28
ram:00094b02  add 0xc,sp
ram:00094b04  jmp [lp]
*/
