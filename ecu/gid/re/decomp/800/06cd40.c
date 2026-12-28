// FUN_ram_0006cd40 @ ram:0006cd40  (984 bytes)

void FUN_ram_0006cd40(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  byte local_14;
  byte local_13;
  undefined1 local_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  
  local_14 = DAT_ram_000d2a6d;
  local_13 = DAT_ram_000d2a6e;
  local_12 = DAT_ram_000d2a6f;
  uStack_11 = DAT_ram_000d2a70;
  uStack_10 = DAT_ram_000d2a71;
  uStack_f = DAT_ram_000d2a72;
  local_1c = DAT_ram_000d2a75;
  local_1b = DAT_ram_000d2a76;
  local_1a = DAT_ram_000d2a77;
  local_19 = DAT_ram_000d2a78;
  local_18 = DAT_ram_000d2a79;
  local_17 = DAT_ram_000d2a7a;
  uVar2 = (int)(uint)param_1[1] >> 4;
  uVar3 = (uint)(param_1[1] & 0xf);
  if (((*param_1 & 0xf) == 0) && ((uVar2 < 2 || (0xe < uVar2)))) {
    if (3 < uVar3) {
      uVar3 = 4;
    }
    if (uVar2 == 0) {
      DAT_ram_01029da8 = CONCAT11(param_1[4],param_1[5]);
    }
    else if (uVar2 == 1) {
      DAT_ram_01029da8 = DAT_ram_01029da8 + (short)uVar3;
    }
    else {
      DAT_ram_01029da8 = DAT_ram_01029da8 - (short)uVar3;
    }
    if (uVar3 + DAT_ram_01029da8 < 0x401) {
      iVar1 = FUN_ram_0006ac34(DAT_ram_01029da8,&local_1a,uVar3);
      if (iVar1 == 0) {
        FUN_ram_0002ed06(DAT_ram_010454f8,1);
        log_printf("REQUEST_DATA read FAILED : 0x%x %d %d 0x%x 0x%x 0x%x 0x%x\n",
                   (int)(uint)param_1[1] >> 4,DAT_ram_01029da8,uVar3,local_1a,local_19,local_18,
                   local_17);
        local_14 = *param_1 & 0xf | 0x10;
        local_13 = param_1[1];
        local_12 = 2;
        cs_post_message(0xd0,&local_14,6);
      }
      else {
        FUN_ram_0002ed06(DAT_ram_010454f8,8);
        log_printf("REQUEST_DATA read: %d %d 0x%x 0x%x 0x%x 0x%x\n",DAT_ram_01029da8,uVar3,local_1a,
                   local_19,local_18,local_17);
        local_1c = (byte)(DAT_ram_01029da8 >> 8) & 0xf | 0x50;
        local_1b = (undefined1)DAT_ram_01029da8;
        cs_post_message(0xd0,&local_1c,6);
      }
    }
    else {
      DAT_ram_01029da8 = 0;
      FUN_ram_0002ed06(DAT_ram_010454f8,1);
      log_printf("REQUEST_DATA: %d %d\n",DAT_ram_01029da8,uVar3);
      local_14 = *param_1 & 0xf | 0x10;
      local_13 = param_1[1];
      local_12 = 3;
      cs_post_message(0xd0,&local_14,6);
    }
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010454f8,1);
    log_printf("REQUEST_DATA: 0x%x 0x%x\n",*param_1,param_1[1]);
    local_14 = *param_1 & 0xf | 0x10;
    local_13 = param_1[1];
    local_12 = 2;
    cs_post_message(0xd0,&local_14,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006cd40  addi -0x2c,sp,sp
ram:0006cd44  st.w lp,0x28[sp]
ram:0006cd48  st.w r28,0x24[sp]
ram:0006cd4c  st.w r29,0x20[sp]
ram:0006cd50  mov r6,r29
ram:0006cd52  mov 0xd2a6d,r17
ram:0006cd58  movea 0x18,sp,r16
ram:0006cd5c  ld.b 0x0[r17],r15
ram:0006cd60  st.b r15,0x0[r16]
ram:0006cd64  ld.b 0x1[r17],r14
ram:0006cd68  st.b r14,0x1[r16]
ram:0006cd6c  ld.b 0x2[r17],r13
ram:0006cd70  st.b r13,0x2[r16]
ram:0006cd74  ld.b 0x3[r17],r12
ram:0006cd78  st.b r12,0x3[r16]
ram:0006cd7c  ld.b 0x4[r17],r11
ram:0006cd80  st.b r11,0x4[r16]
ram:0006cd84  ld.b 0x5[r17],r10
ram:0006cd88  st.b r10,0x5[r16]
ram:0006cd8c  mov 0xd2a75,r17
ram:0006cd92  movea 0x10,sp,r16
ram:0006cd96  ld.b 0x0[r17],r15
ram:0006cd9a  st.b r15,0x0[r16]
ram:0006cd9e  ld.b 0x1[r17],r14
ram:0006cda2  st.b r14,0x1[r16]
ram:0006cda6  ld.b 0x2[r17],r13
ram:0006cdaa  st.b r13,0x2[r16]
ram:0006cdae  ld.b 0x3[r17],r12
ram:0006cdb2  st.b r12,0x3[r16]
ram:0006cdb6  ld.b 0x4[r17],r11
ram:0006cdba  st.b r11,0x4[r16]
ram:0006cdbe  ld.b 0x5[r17],r10
ram:0006cdc2  st.b r10,0x5[r16]
ram:0006cdc6  ld.bu 0x0[r29],r17
ram:0006cdca  andi 0xf,r17,r16
ram:0006cdce  mov r16,r15
ram:0006cdd0  zxb r15
ram:0006cdd2  mov r15,r9
ram:0006cdd4  addi 0x1,r29,r14
ram:0006cdd8  ld.bu 0x0[r14],r13
ram:0006cddc  mov r13,r12
ram:0006cdde  sar 0x4,r12
ram:0006cde0  andi 0xf,r12,r11
ram:0006cde4  mov r11,r10
ram:0006cde6  zxb r10
ram:0006cde8  addi 0x1,r29,r17
ram:0006cdec  ld.bu 0x0[r17],r16
ram:0006cdf0  andi 0xf,r16,r15
ram:0006cdf4  mov r15,r14
ram:0006cdf6  zxb r14
ram:0006cdf8  mov r14,r28
ram:0006cdfa  mov r9,r13
ram:0006cdfc  cmp r0,r13
ram:0006cdfe  bne 0x0006ce0c
ram:0006ce00  mov r10,r12
ram:0006ce02  cmp 0x2,r12
ram:0006ce04  bc 0x0006ce82
ram:0006ce06  mov r10,r11
ram:0006ce08  cmp 0xe,r11
ram:0006ce0a  bh 0x0006ce82
ram:0006ce0c  LAB_ram_0006ce0c: movhi 0x104,r0,r6
ram:0006ce10  ld.w 0x54f8[r6],r6
ram:0006ce14  mov 0x1,r7
ram:0006ce16  jarl 0x0002ed06,lp
ram:0006ce1a  ld.bu 0x0[r29],r10
ram:0006ce1e  mov r10,r7
ram:0006ce20  addi 0x1,r29,r17
ram:0006ce24  ld.bu 0x0[r17],r16
ram:0006ce28  mov r16,r8
ram:0006ce2a  mov 0xd2aad,r6
ram:0006ce30  jarl 0x0002ed62,lp
ram:0006ce34  movea 0x10,r0,r15
ram:0006ce38  st.b r15,0x18[sp]
ram:0006ce3c  ld.bu 0x0[r29],r14
ram:0006ce40  andi 0xf,r14,r13
ram:0006ce44  ld.bu 0x18[sp],r12
ram:0006ce48  or r13,r12
ram:0006ce4a  st.b r12,0x18[sp]
ram:0006ce4e  movea 0x18,sp,r10
ram:0006ce52  addi 0x1,r10,r11
ram:0006ce56  addi 0x1,r29,r17
ram:0006ce5a  ld.bu 0x0[r17],r16
ram:0006ce5e  st.b r16,0x0[r11]
ram:0006ce62  movea 0x18,sp,r14
ram:0006ce66  addi 0x2,r14,r15
ram:0006ce6a  mov 0x2,r13
ram:0006ce6c  st.b r13,0x0[r15]
ram:0006ce70  movea 0xd0,r0,r6
ram:0006ce74  movea 0x18,sp,r7
ram:0006ce78  mov 0x6,r8
ram:0006ce7a  jarl 0x0003a4e6,lp
ram:0006ce7e  jr 0x0006d106
ram:0006ce82  LAB_ram_0006ce82: mov r28,r12
ram:0006ce84  cmp 0x4,r12
ram:0006ce86  bc 0x0006ce8a
ram:0006ce88  mov 0x4,r28
ram:0006ce8a  LAB_ram_0006ce8a: mov r10,r11
ram:0006ce8c  cmp r0,r11
ram:0006ce8e  bne 0x0006ceb6
ram:0006ce90  addi 0x4,r29,r10
ram:0006ce94  ld.bu 0x0[r10],r17
ram:0006ce98  mov r17,r16
ram:0006ce9a  shl 0x8,r16
ram:0006ce9c  addi 0x5,r29,r15
ram:0006cea0  ld.bu 0x0[r15],r14
ram:0006cea4  mov r14,r13
ram:0006cea6  or r16,r13
ram:0006cea8  mov r13,r12
ram:0006ceaa  zxh r12
ram:0006ceac  movhi 0x103,r0,r1
ram:0006ceb0  st.h r12,-0x6258[r1]
ram:0006ceb4  br 0x0006cee6
ram:0006ceb6  LAB_ram_0006ceb6: mov r10,r11
ram:0006ceb8  cmp 0x1,r11
ram:0006ceba  bne 0x0006ced2
ram:0006cebc  mov r28,r10
ram:0006cebe  mov r10,r17
ram:0006cec0  mov 0x1029da8,r10
ram:0006cec6  ld.hu 0x0[r10],r16
ram:0006ceca  add r17,r16
ram:0006cecc  st.h r16,0x0[r10]
ram:0006ced0  br 0x0006cee6
ram:0006ced2  LAB_ram_0006ced2: mov r28,r15
ram:0006ced4  mov r15,r14
ram:0006ced6  mov 0x1029da8,r10
ram:0006cedc  ld.hu 0x0[r10],r13
ram:0006cee0  sub r14,r13
ram:0006cee2  st.h r13,0x0[r10]
ram:0006cee6  LAB_ram_0006cee6: movhi 0x103,r0,r12
ram:0006ceea  ld.hu -0x6258[r12],r12
ram:0006ceee  mov r28,r11
ram:0006cef0  mov r11,r10
ram:0006cef2  add r12,r10
ram:0006cef4  addi -0x400,r10,r0
ram:0006cef8  ble 0x0006cf76
ram:0006cefa  movhi 0x103,r0,r1
ram:0006cefe  st.h r0,-0x6258[r1]
ram:0006cf02  movhi 0x104,r0,r6
ram:0006cf06  ld.w 0x54f8[r6],r6
ram:0006cf0a  mov 0x1,r7
ram:0006cf0c  jarl 0x0002ed06,lp
ram:0006cf10  movhi 0x103,r0,r17
ram:0006cf14  ld.hu -0x6258[r17],r17
ram:0006cf18  mov r17,r7
ram:0006cf1a  mov r28,r16
ram:0006cf1c  mov r16,r8
ram:0006cf1e  mov 0xd2ac9,r6
ram:0006cf24  jarl 0x0002ed62,lp
ram:0006cf28  movea 0x10,r0,r15
ram:0006cf2c  st.b r15,0x18[sp]
ram:0006cf30  ld.bu 0x0[r29],r14
ram:0006cf34  andi 0xf,r14,r13
ram:0006cf38  ld.bu 0x18[sp],r12
ram:0006cf3c  or r13,r12
ram:0006cf3e  st.b r12,0x18[sp]
ram:0006cf42  movea 0x18,sp,r10
ram:0006cf46  addi 0x1,r10,r11
ram:0006cf4a  addi 0x1,r29,r17
ram:0006cf4e  ld.bu 0x0[r17],r16
ram:0006cf52  st.b r16,0x0[r11]
ram:0006cf56  movea 0x18,sp,r14
ram:0006cf5a  addi 0x2,r14,r15
ram:0006cf5e  mov 0x3,r13
ram:0006cf60  st.b r13,0x0[r15]
ram:0006cf64  movea 0xd0,r0,r6
ram:0006cf68  movea 0x18,sp,r7
ram:0006cf6c  mov 0x6,r8
ram:0006cf6e  jarl 0x0003a4e6,lp
ram:0006cf72  jr 0x0006d106
ram:0006cf76  LAB_ram_0006cf76: movhi 0x103,r0,r12
ram:0006cf7a  ld.hu -0x6258[r12],r12
ram:0006cf7e  mov r12,r6
ram:0006cf80  movea 0x10,sp,r10
ram:0006cf84  addi 0x2,r10,r11
ram:0006cf88  mov r11,r7
ram:0006cf8a  mov r28,r17
ram:0006cf8c  mov r17,r16
ram:0006cf8e  mov r16,r8
ram:0006cf90  jarl 0x0006ac34,lp
ram:0006cf94  cmp r0,r10
ram:0006cf96  be 0x0006d044
ram:0006cf98  movhi 0x104,r0,r6
ram:0006cf9c  ld.w 0x54f8[r6],r6
ram:0006cfa0  mov 0x8,r7
ram:0006cfa2  jarl 0x0002ed06,lp
ram:0006cfa6  movhi 0x103,r0,r15
ram:0006cfaa  ld.hu -0x6258[r15],r15
ram:0006cfae  mov r15,r7
ram:0006cfb0  mov r28,r14
ram:0006cfb2  mov r14,r8
ram:0006cfb4  movea 0x10,sp,r12
ram:0006cfb8  addi 0x2,r12,r13
ram:0006cfbc  ld.bu 0x0[r13],r11
ram:0006cfc0  mov r11,r9
ram:0006cfc2  movea 0x10,sp,r17
ram:0006cfc6  addi 0x3,r17,r10
ram:0006cfca  ld.bu 0x0[r10],r16
ram:0006cfce  st.w r16,0x0[sp]
ram:0006cfd2  movea 0x10,sp,r14
ram:0006cfd6  addi 0x4,r14,r15
ram:0006cfda  ld.bu 0x0[r15],r13
ram:0006cfde  st.w r13,0x4[sp]
ram:0006cfe2  movea 0x10,sp,r10
ram:0006cfe6  addi 0x5,r10,r12
ram:0006cfea  ld.bu 0x0[r12],r17
ram:0006cfee  st.w r17,0x8[sp]
ram:0006cff2  mov 0xd2a7d,r6
ram:0006cff8  jarl 0x0002ed62,lp
ram:0006cffc  movhi 0x103,r0,r16
ram:0006d000  ld.hu -0x6258[r16],r16
ram:0006d004  mov r16,r15
ram:0006d006  sar 0x8,r15
ram:0006d008  andi 0xf,r15,r14
ram:0006d00c  ori 0x50,r14,r13
ram:0006d010  mov r13,r12
ram:0006d012  zxb r12
ram:0006d014  st.b r12,0x10[sp]
ram:0006d018  movea 0x10,sp,r10
ram:0006d01c  addi 0x1,r10,r11
ram:0006d020  movhi 0x103,r0,r17
ram:0006d024  ld.hu -0x6258[r17],r17
ram:0006d028  andi 0xff,r17,r16
ram:0006d02c  mov r16,r15
ram:0006d02e  zxb r15
ram:0006d030  st.b r15,0x0[r11]
ram:0006d034  movea 0xd0,r0,r6
ram:0006d038  movea 0x10,sp,r7
ram:0006d03c  mov 0x6,r8
ram:0006d03e  jarl 0x0003a4e6,lp
ram:0006d042  br 0x0006d106
ram:0006d044  LAB_ram_0006d044: movhi 0x104,r0,r6
ram:0006d048  ld.w 0x54f8[r6],r6
ram:0006d04c  mov 0x1,r7
ram:0006d04e  jarl 0x0002ed06,lp
ram:0006d052  addi 0x1,r29,r14
ram:0006d056  ld.bu 0x0[r14],r13
ram:0006d05a  mov r13,r12
ram:0006d05c  sar 0x4,r12
ram:0006d05e  andi 0xf,r12,r11
ram:0006d062  mov r11,r7
ram:0006d064  movhi 0x103,r0,r10
ram:0006d068  ld.hu -0x6258[r10],r10
ram:0006d06c  mov r10,r8
ram:0006d06e  mov r28,r17
ram:0006d070  mov r17,r9
ram:0006d072  movea 0x10,sp,r15
ram:0006d076  addi 0x2,r15,r16
ram:0006d07a  ld.bu 0x0[r16],r14
ram:0006d07e  st.w r14,0x0[sp]
ram:0006d082  movea 0x10,sp,r12
ram:0006d086  addi 0x3,r12,r13
ram:0006d08a  ld.bu 0x0[r13],r11
ram:0006d08e  st.w r11,0x4[sp]
ram:0006d092  movea 0x10,sp,r16
ram:0006d096  addi 0x4,r16,r10
ram:0006d09a  ld.bu 0x0[r10],r15
ram:0006d09e  st.w r15,0x8[sp]
ram:0006d0a2  movea 0x10,sp,r12
ram:0006d0a6  addi 0x5,r12,r13
ram:0006d0aa  ld.bu 0x0[r13],r10
ram:0006d0ae  st.w r10,0xc[sp]
ram:0006d0b2  mov 0xd2ae1,r6
ram:0006d0b8  jarl 0x0002ed62,lp
ram:0006d0bc  movea 0x10,r0,r17
ram:0006d0c0  st.b r17,0x18[sp]
ram:0006d0c4  ld.bu 0x0[r29],r16
ram:0006d0c8  andi 0xf,r16,r15
ram:0006d0cc  ld.bu 0x18[sp],r14
ram:0006d0d0  or r15,r14
ram:0006d0d2  st.b r14,0x18[sp]
ram:0006d0d6  movea 0x18,sp,r12
ram:0006d0da  addi 0x1,r12,r13
ram:0006d0de  addi 0x1,r29,r11
ram:0006d0e2  ld.bu 0x0[r11],r10
ram:0006d0e6  st.b r10,0x0[r13]
ram:0006d0ea  movea 0x18,sp,r16
ram:0006d0ee  addi 0x2,r16,r17
ram:0006d0f2  mov 0x2,r15
ram:0006d0f4  st.b r15,0x0[r17]
ram:0006d0f8  movea 0xd0,r0,r6
ram:0006d0fc  movea 0x18,sp,r7
ram:0006d100  mov 0x6,r8
ram:0006d102  jarl 0x0003a4e6,lp
ram:0006d106  LAB_ram_0006d106: ld.w 0x28[sp],lp
ram:0006d10a  ld.w 0x20[sp],r29
ram:0006d10e  ld.w 0x24[sp],r28
ram:0006d112  addi 0x2c,sp,sp
ram:0006d116  jmp [lp]
*/
