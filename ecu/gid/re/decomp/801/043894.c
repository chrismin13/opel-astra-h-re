// FUN_ram_00043894 @ ram:00043894  (752 bytes)

void FUN_ram_00043894(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  char cStack_4f;
  char cStack_4e;
  undefined1 uStack_4d;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  short sStack_3a;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [2];
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined4 uStack_18;
  char acStack_14 [2];
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  
  *(undefined1 *)(param_1 + 0xba) = 0;
  uVar2 = FUN_ram_0002e9d0(3);
  *(undefined4 *)(param_1 + 4) = uVar2;
  DAT_ram_010089b8 = 0;
  FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),4);
  log_printf("CDisplayControl Init() is called");
  iVar3 = eeprom_read(5,param_1 + 0x235,1);
  if (iVar3 == 0) {
    FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
    log_printf("Reading Global Flags from EEPROM failed");
  }
  iVar3 = eeprom_read(0x132,&cStack_4f,1);
  if (iVar3 == 0) {
    cStack_4f = '\x1e';
  }
  iVar3 = eeprom_read(0x131,&cStack_4e,1);
  if (iVar3 == 0) {
    cStack_4e = '\x1e';
  }
  uStack_18 = 3;
  iVar3 = eeprom_read(0x12e,acStack_14,1);
  if (iVar3 == 0) {
    FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
    log_printf("Reading LCD Master temp from EEPROM failed - using default %d",(int)acStack_14[0]);
    acStack_14[0] = '\0';
  }
  uStack_c = 0x3fa;
  uStack_e = 5;
  uStack_12 = 4;
  uStack_10 = 0x3fb;
  uStack_28 = 4;
  iVar3 = eeprom_read(0x12f,auStack_24,1);
  if (iVar3 == 0) {
    auStack_24[0] = 0;
  }
  uStack_1c = 0x3fa;
  uStack_1e = 5;
  uStack_22 = 4;
  uStack_20 = 0x3fb;
  local_38 = 1;
  iVar3 = eeprom_read(0x130,&uStack_34,1);
  if (iVar3 == 0) {
    uStack_34._0_2_ = (ushort)uStack_34 & 0xff00;
  }
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x3fa);
  uStack_34 = CONCAT22(4,(ushort)uStack_34);
  uStack_30 = 0x503fb;
  iVar3 = eeprom_read(0x135,&uStack_4d,1);
  if (iVar3 == 0) {
    uStack_4d = 0;
    iVar3 = FUN_ram_00042782();
    FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),2);
    log_printf("EEPROM read failed, using default offset for Temp_diff LED");
  }
  local_4c = local_38;
  uStack_48 = uStack_34;
  uStack_44 = uStack_30;
  uStack_40 = uStack_2c;
  uStack_3c = uStack_4d;
  FUN_ram_00045a4a(param_1 + 0x140,&uStack_18,&uStack_28,(int)(short)(cStack_4f * 100));
  *(int *)(param_1 + 0x124) = param_1 + 0x140;
  sStack_3a = cStack_4e * 100;
  FUN_ram_000452ce(param_1 + 0x1dc,&local_4c);
  *(int *)(param_1 + 0x128) = param_1 + 0x1dc;
  DAT_ram_0100029c = 0;
  FUN_ram_0004696c(param_1 + 10);
  if (DAT_ram_01045d9c == 0) {
    DAT_ram_01045d9c = 1;
    FUN_ram_0004275e(&DAT_ram_01045da0);
  }
  FUN_ram_00048cd8(&DAT_ram_01045da0);
  uVar2 = FUN_ram_000426d2();
  FUN_ram_0004a0dc(uVar2);
  gid_dimming_init(param_1 + 0x90);
  uVar1 = 0;
  do {
    pbVar4 = (byte *)(uVar1 + param_1 + 0x230);
    *pbVar4 = *pbVar4 & 0xfb;
    pbVar4 = (byte *)(uVar1 + param_1 + 0x230);
    *pbVar4 = *pbVar4 & 0xf7;
    pbVar4 = (byte *)(uVar1 + param_1 + 0x230);
    *pbVar4 = *pbVar4 & 0xfe;
    pbVar4 = (byte *)(uVar1 + param_1 + 0x230);
    *pbVar4 = *pbVar4 & 0xfd;
    *(undefined2 *)(uVar1 * 2 + param_1 + 300) = 0x7fff;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 5);
  *(undefined1 *)(param_1 + 0xbb) = 0;
  uVar2 = FUN_ram_00042782();
  FUN_ram_00044bd8(uVar2);
  DAT_ram_0100029c = 0xe;
  FUN_ram_000a6138(((int)*(char *)(param_1 + 0x235) & 7U) >> 2);
  DAT_ram_01000298 = 0xff;
  return;
}


/* ---- disassembly ----
ram:00043894  addi -0x50,sp,sp
ram:00043898  st.w lp,0x4c[sp]
ram:0004389c  st.w r29,0x48[sp]
ram:000438a0  mov r6,r29
ram:000438a2  st.b r0,0xba[r29]
ram:000438a6  mov 0x3,r6
ram:000438a8  jarl 0x0002e9d0,lp
ram:000438ac  st.w r10,0x4[r29]
ram:000438b0  movhi 0x101,r0,r1
ram:000438b4  st.w r0,-0x7648[r1]
ram:000438b8  ld.w 0x4[r29],r6
ram:000438bc  mov 0x4,r7
ram:000438be  jarl 0x0002ea64,lp
ram:000438c2  mov 0xcc498,r6
ram:000438c8  jarl 0x0002eac0,lp
ram:000438cc  movea 0x235,r29,r7
ram:000438d0  mov 0x5,r6
ram:000438d2  mov 0x1,r8
ram:000438d4  jarl 0x0006aab0,lp
ram:000438d8  cmp r0,r10
ram:000438da  bne 0x000438f0
ram:000438dc  ld.w 0x4[r29],r6
ram:000438e0  mov 0x2,r7
ram:000438e2  jarl 0x0002ea64,lp
ram:000438e6  mov 0xcc430,r6
ram:000438ec  jarl 0x0002eac0,lp
ram:000438f0  LAB_ram_000438f0: movea 0x1,sp,r7
ram:000438f4  movea 0x132,r0,r6
ram:000438f8  mov 0x1,r8
ram:000438fa  jarl 0x0006aab0,lp
ram:000438fe  cmp r0,r10
ram:00043900  bne 0x0004390a
ram:00043902  movea 0x1e,r0,r17
ram:00043906  st.b r17,0x1[sp]
ram:0004390a  LAB_ram_0004390a: movea 0x2,sp,r7
ram:0004390e  movea 0x131,r0,r6
ram:00043912  mov 0x1,r8
ram:00043914  jarl 0x0006aab0,lp
ram:00043918  cmp r0,r10
ram:0004391a  bne 0x00043924
ram:0004391c  movea 0x1e,r0,r16
ram:00043920  st.b r16,0x2[sp]
ram:00043924  LAB_ram_00043924: mov 0x3,r15
ram:00043926  st.w r15,0x38[sp]
ram:0004392a  movea 0x3c,sp,r7
ram:0004392e  movea 0x12e,r0,r6
ram:00043932  mov 0x1,r8
ram:00043934  jarl 0x0006aab0,lp
ram:00043938  cmp r0,r10
ram:0004393a  bne 0x0004395a
ram:0004393c  ld.w 0x4[r29],r6
ram:00043940  mov 0x2,r7
ram:00043942  jarl 0x0002ea64,lp
ram:00043946  ld.b 0x3c[sp],r14
ram:0004394a  mov r14,r7
ram:0004394c  mov 0xcc458,r6
ram:00043952  jarl 0x0002eac0,lp
ram:00043956  st.b r0,0x3c[sp]
ram:0004395a  LAB_ram_0004395a: movea 0x3fa,r0,r13
ram:0004395e  st.h r13,0x44[sp]
ram:00043962  mov 0x5,r12
ram:00043964  st.h r12,0x42[sp]
ram:00043968  mov 0x4,r11
ram:0004396a  st.h r11,0x3e[sp]
ram:0004396e  movea 0x3fb,r0,r10
ram:00043972  st.h r10,0x40[sp]
ram:00043976  mov 0x4,r17
ram:00043978  st.w r17,0x28[sp]
ram:0004397c  movea 0x2c,sp,r7
ram:00043980  movea 0x12f,r0,r6
ram:00043984  mov 0x1,r8
ram:00043986  jarl 0x0006aab0,lp
ram:0004398a  cmp r0,r10
ram:0004398c  bne 0x00043992
ram:0004398e  st.b r0,0x2c[sp]
ram:00043992  LAB_ram_00043992: movea 0x3fa,r0,r16
ram:00043996  st.h r16,0x34[sp]
ram:0004399a  mov 0x5,r15
ram:0004399c  st.h r15,0x32[sp]
ram:000439a0  mov 0x4,r14
ram:000439a2  st.h r14,0x2e[sp]
ram:000439a6  movea 0x3fb,r0,r13
ram:000439aa  st.h r13,0x30[sp]
ram:000439ae  mov 0x1,r12
ram:000439b0  st.w r12,0x18[sp]
ram:000439b4  movea 0x1c,sp,r7
ram:000439b8  movea 0x130,r0,r6
ram:000439bc  mov 0x1,r8
ram:000439be  jarl 0x0006aab0,lp
ram:000439c2  cmp r0,r10
ram:000439c4  bne 0x000439ca
ram:000439c6  st.b r0,0x1c[sp]
ram:000439ca  LAB_ram_000439ca: movea 0x3fa,r0,r11
ram:000439ce  st.h r11,0x24[sp]
ram:000439d2  mov 0x5,r10
ram:000439d4  st.h r10,0x22[sp]
ram:000439d8  mov 0x4,r17
ram:000439da  st.h r17,0x1e[sp]
ram:000439de  movea 0x3fb,r0,r16
ram:000439e2  st.h r16,0x20[sp]
ram:000439e6  movea 0x3,sp,r7
ram:000439ea  movea 0x135,r0,r6
ram:000439ee  mov 0x1,r8
ram:000439f0  jarl 0x0006aab0,lp
ram:000439f4  cmp r0,r10
ram:000439f6  bne 0x00043a14
ram:000439f8  st.b r0,0x3[sp]
ram:000439fc  jarl 0x00042782,lp
ram:00043a00  ld.w 0x4[r10],r6
ram:00043a04  mov 0x2,r7
ram:00043a06  jarl 0x0002ea64,lp
ram:00043a0a  mov 0xcc4bc,r6
ram:00043a10  jarl 0x0002eac0,lp
ram:00043a14  LAB_ram_00043a14: movea 0x18,sp,r15
ram:00043a18  movea 0x4,sp,r14
ram:00043a1c  ld.w 0x0[r15],r13
ram:00043a20  st.w r13,0x0[r14]
ram:00043a24  ld.w 0x4[r15],r12
ram:00043a28  st.w r12,0x4[r14]
ram:00043a2c  ld.w 0x8[r15],r11
ram:00043a30  st.w r11,0x8[r14]
ram:00043a34  ld.w 0xc[r15],r10
ram:00043a38  st.w r10,0xc[r14]
ram:00043a3c  ld.b 0x3[sp],r17
ram:00043a40  st.b r17,0x14[sp]
ram:00043a44  movea 0x140,r29,r6
ram:00043a48  ld.b 0x1[sp],r16
ram:00043a4c  mov r16,r14
ram:00043a4e  mul 0x64,r14,r0
ram:00043a52  mov r14,r15
ram:00043a54  mov r15,r13
ram:00043a56  sxh r13
ram:00043a58  mov r13,r12
ram:00043a5a  mov r12,r9
ram:00043a5c  movea 0x38,sp,r7
ram:00043a60  movea 0x28,sp,r8
ram:00043a64  jarl 0x00045a4a,lp
ram:00043a68  movea 0x140,r29,r11
ram:00043a6c  st.w r11,0x124[r29]
ram:00043a70  ld.b 0x2[sp],r10
ram:00043a74  mov r10,r16
ram:00043a76  mul 0x64,r16,r0
ram:00043a7a  mov r16,r17
ram:00043a7c  mov r17,r15
ram:00043a7e  sxh r15
ram:00043a80  st.h r15,0x16[sp]
ram:00043a84  movea 0x1dc,r29,r6
ram:00043a88  movea 0x4,sp,r7
ram:00043a8c  jarl 0x000452ce,lp
ram:00043a90  movea 0x124,r29,r13
ram:00043a94  addi 0x4,r13,r14
ram:00043a98  movea 0x1dc,r29,r12
ram:00043a9c  st.w r12,0x0[r14]
ram:00043aa0  movhi 0x100,r0,r1
ram:00043aa4  st.b r0,0x29c[r1]
ram:00043aa8  movea 0xa,r29,r6
ram:00043aac  jarl 0x0004696c,lp
ram:00043ab0  movhi 0x104,r0,r11
ram:00043ab4  ld.w 0x5d9c[r11],r11
ram:00043ab8  cmp r0,r11
ram:00043aba  bne 0x00043ad0
ram:00043abc  mov 0x1,r10
ram:00043abe  movhi 0x104,r0,r1
ram:00043ac2  st.w r10,0x5d9c[r1]
ram:00043ac6  mov 0x1045da0,r6
ram:00043acc  jarl 0x0004275e,lp
ram:00043ad0  LAB_ram_00043ad0: mov 0x1045da0,r6
ram:00043ad6  jarl 0x00048cd8,lp
ram:00043ada  jarl 0x000426d2,lp
ram:00043ade  mov r10,r6
ram:00043ae0  jarl 0x0004a0dc,lp
ram:00043ae4  movea 0x90,r29,r6
ram:00043ae8  jarl 0x00047d2e,lp
ram:00043aec  mov 0x0,r9
ram:00043aee  LAB_ram_00043aee: movea 0x230,r29,r16
ram:00043af2  mov r9,r17
ram:00043af4  add r16,r17
ram:00043af6  clr1 0x2,0x0[r17]
ram:00043afa  movea 0x230,r29,r14
ram:00043afe  mov r9,r15
ram:00043b00  add r14,r15
ram:00043b02  clr1 0x3,0x0[r15]
ram:00043b06  movea 0x230,r29,r12
ram:00043b0a  mov r9,r13
ram:00043b0c  add r12,r13
ram:00043b0e  clr1 0x0,0x0[r13]
ram:00043b12  movea 0x230,r29,r10
ram:00043b16  mov r9,r11
ram:00043b18  add r10,r11
ram:00043b1a  clr1 0x1,0x0[r11]
ram:00043b1e  mov r9,r16
ram:00043b20  shl 0x1,r16
ram:00043b22  mov r16,r17
ram:00043b24  movea 0x12c,r29,r14
ram:00043b28  mov r17,r15
ram:00043b2a  add r14,r15
ram:00043b2c  movea 0x7fff,r0,r13
ram:00043b30  st.h r13,0x0[r15]
ram:00043b34  add 0x1,r9
ram:00043b36  zxb r9
ram:00043b38  mov r9,r12
ram:00043b3a  cmp 0x5,r12
ram:00043b3c  bc 0x00043aee
ram:00043b3e  st.b r0,0xbb[r29]
ram:00043b42  jarl 0x00042782,lp
ram:00043b46  mov r10,r6
ram:00043b48  jarl 0x00044bd8,lp
ram:00043b4c  mov 0xe,r11
ram:00043b4e  movhi 0x100,r0,r1
ram:00043b52  st.b r11,0x29c[r1]
ram:00043b56  ld.b 0x235[r29],r10
ram:00043b5a  shl 0x1d,r10
ram:00043b5c  shr 0x1f,r10
ram:00043b5e  mov r10,r17
ram:00043b60  zxb r17
ram:00043b62  mov r17,r16
ram:00043b64  mov r16,r6
ram:00043b66  jarl 0x000a6138,lp
ram:00043b6a  movea 0xff,r0,r15
ram:00043b6e  movhi 0x100,r0,r1
ram:00043b72  st.w r15,0x298[r1]
ram:00043b76  ld.w 0x4c[sp],lp
ram:00043b7a  ld.w 0x48[sp],r29
ram:00043b7e  addi 0x50,sp,sp
ram:00043b82  jmp [lp]
*/
