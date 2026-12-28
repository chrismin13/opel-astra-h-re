// FUN_ram_0006cdfc @ ram:0006cdfc  (984 bytes)

void FUN_ram_0006cdfc(byte *param_1)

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
  
  local_14 = DAT_ram_000d3b75;
  local_13 = DAT_ram_000d3b76;
  local_12 = DAT_ram_000d3b77;
  uStack_11 = DAT_ram_000d3b78;
  uStack_10 = DAT_ram_000d3b79;
  uStack_f = DAT_ram_000d3b7a;
  local_1c = DAT_ram_000d3b7d;
  local_1b = DAT_ram_000d3b7e;
  local_1a = DAT_ram_000d3b7f;
  local_19 = DAT_ram_000d3b80;
  local_18 = DAT_ram_000d3b81;
  local_17 = DAT_ram_000d3b82;
  uVar2 = (int)(uint)param_1[1] >> 4;
  uVar3 = (uint)(param_1[1] & 0xf);
  if (((*param_1 & 0xf) == 0) && ((uVar2 < 2 || (0xe < uVar2)))) {
    if (3 < uVar3) {
      uVar3 = 4;
    }
    if (uVar2 == 0) {
      DAT_ram_01029ed4 = CONCAT11(param_1[4],param_1[5]);
    }
    else if (uVar2 == 1) {
      DAT_ram_01029ed4 = DAT_ram_01029ed4 + (short)uVar3;
    }
    else {
      DAT_ram_01029ed4 = DAT_ram_01029ed4 - (short)uVar3;
    }
    if (uVar3 + DAT_ram_01029ed4 < 0x401) {
      iVar1 = FUN_ram_0006acb4(DAT_ram_01029ed4,&local_1a,uVar3);
      if (iVar1 == 0) {
        FUN_ram_0002ea64(DAT_ram_01045e24,1);
        log_printf("REQUEST_DATA read FAILED : 0x%x %d %d 0x%x 0x%x 0x%x 0x%x\n",
                   (int)(uint)param_1[1] >> 4,DAT_ram_01029ed4,uVar3,local_1a,local_19,local_18,
                   local_17);
        local_14 = *param_1 & 0xf | 0x10;
        local_13 = param_1[1];
        local_12 = 2;
        cs_post_message(0xd0,&local_14,6);
      }
      else {
        FUN_ram_0002ea64(DAT_ram_01045e24,8);
        log_printf("REQUEST_DATA read: %d %d 0x%x 0x%x 0x%x 0x%x\n",DAT_ram_01029ed4,uVar3,local_1a,
                   local_19,local_18,local_17);
        local_1c = (byte)(DAT_ram_01029ed4 >> 8) & 0xf | 0x50;
        local_1b = (undefined1)DAT_ram_01029ed4;
        cs_post_message(0xd0,&local_1c,6);
      }
    }
    else {
      DAT_ram_01029ed4 = 0;
      FUN_ram_0002ea64(DAT_ram_01045e24,1);
      log_printf("REQUEST_DATA: %d %d\n",DAT_ram_01029ed4,uVar3);
      local_14 = *param_1 & 0xf | 0x10;
      local_13 = param_1[1];
      local_12 = 3;
      cs_post_message(0xd0,&local_14,6);
    }
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01045e24,1);
    log_printf("REQUEST_DATA: 0x%x 0x%x\n",*param_1,param_1[1]);
    local_14 = *param_1 & 0xf | 0x10;
    local_13 = param_1[1];
    local_12 = 2;
    cs_post_message(0xd0,&local_14,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006cdfc  addi -0x2c,sp,sp
ram:0006ce00  st.w lp,0x28[sp]
ram:0006ce04  st.w r28,0x24[sp]
ram:0006ce08  st.w r29,0x20[sp]
ram:0006ce0c  mov r6,r29
ram:0006ce0e  mov 0xd3b75,r17
ram:0006ce14  movea 0x18,sp,r16
ram:0006ce18  ld.b 0x0[r17],r15
ram:0006ce1c  st.b r15,0x0[r16]
ram:0006ce20  ld.b 0x1[r17],r14
ram:0006ce24  st.b r14,0x1[r16]
ram:0006ce28  ld.b 0x2[r17],r13
ram:0006ce2c  st.b r13,0x2[r16]
ram:0006ce30  ld.b 0x3[r17],r12
ram:0006ce34  st.b r12,0x3[r16]
ram:0006ce38  ld.b 0x4[r17],r11
ram:0006ce3c  st.b r11,0x4[r16]
ram:0006ce40  ld.b 0x5[r17],r10
ram:0006ce44  st.b r10,0x5[r16]
ram:0006ce48  mov 0xd3b7d,r17
ram:0006ce4e  movea 0x10,sp,r16
ram:0006ce52  ld.b 0x0[r17],r15
ram:0006ce56  st.b r15,0x0[r16]
ram:0006ce5a  ld.b 0x1[r17],r14
ram:0006ce5e  st.b r14,0x1[r16]
ram:0006ce62  ld.b 0x2[r17],r13
ram:0006ce66  st.b r13,0x2[r16]
ram:0006ce6a  ld.b 0x3[r17],r12
ram:0006ce6e  st.b r12,0x3[r16]
ram:0006ce72  ld.b 0x4[r17],r11
ram:0006ce76  st.b r11,0x4[r16]
ram:0006ce7a  ld.b 0x5[r17],r10
ram:0006ce7e  st.b r10,0x5[r16]
ram:0006ce82  ld.bu 0x0[r29],r17
ram:0006ce86  andi 0xf,r17,r16
ram:0006ce8a  mov r16,r15
ram:0006ce8c  zxb r15
ram:0006ce8e  mov r15,r9
ram:0006ce90  addi 0x1,r29,r14
ram:0006ce94  ld.bu 0x0[r14],r13
ram:0006ce98  mov r13,r12
ram:0006ce9a  sar 0x4,r12
ram:0006ce9c  andi 0xf,r12,r11
ram:0006cea0  mov r11,r10
ram:0006cea2  zxb r10
ram:0006cea4  addi 0x1,r29,r17
ram:0006cea8  ld.bu 0x0[r17],r16
ram:0006ceac  andi 0xf,r16,r15
ram:0006ceb0  mov r15,r14
ram:0006ceb2  zxb r14
ram:0006ceb4  mov r14,r28
ram:0006ceb6  mov r9,r13
ram:0006ceb8  cmp r0,r13
ram:0006ceba  bne 0x0006cec8
ram:0006cebc  mov r10,r12
ram:0006cebe  cmp 0x2,r12
ram:0006cec0  bc 0x0006cf3e
ram:0006cec2  mov r10,r11
ram:0006cec4  cmp 0xe,r11
ram:0006cec6  bh 0x0006cf3e
ram:0006cec8  LAB_ram_0006cec8: movhi 0x104,r0,r6
ram:0006cecc  ld.w 0x5e24[r6],r6
ram:0006ced0  mov 0x1,r7
ram:0006ced2  jarl 0x0002ea64,lp
ram:0006ced6  ld.bu 0x0[r29],r10
ram:0006ceda  mov r10,r7
ram:0006cedc  addi 0x1,r29,r17
ram:0006cee0  ld.bu 0x0[r17],r16
ram:0006cee4  mov r16,r8
ram:0006cee6  mov 0xd3bb5,r6
ram:0006ceec  jarl 0x0002eac0,lp
ram:0006cef0  movea 0x10,r0,r15
ram:0006cef4  st.b r15,0x18[sp]
ram:0006cef8  ld.bu 0x0[r29],r14
ram:0006cefc  andi 0xf,r14,r13
ram:0006cf00  ld.bu 0x18[sp],r12
ram:0006cf04  or r13,r12
ram:0006cf06  st.b r12,0x18[sp]
ram:0006cf0a  movea 0x18,sp,r10
ram:0006cf0e  addi 0x1,r10,r11
ram:0006cf12  addi 0x1,r29,r17
ram:0006cf16  ld.bu 0x0[r17],r16
ram:0006cf1a  st.b r16,0x0[r11]
ram:0006cf1e  movea 0x18,sp,r14
ram:0006cf22  addi 0x2,r14,r15
ram:0006cf26  mov 0x2,r13
ram:0006cf28  st.b r13,0x0[r15]
ram:0006cf2c  movea 0xd0,r0,r6
ram:0006cf30  movea 0x18,sp,r7
ram:0006cf34  mov 0x6,r8
ram:0006cf36  jarl 0x0003a250,lp
ram:0006cf3a  jr 0x0006d1c2
ram:0006cf3e  LAB_ram_0006cf3e: mov r28,r12
ram:0006cf40  cmp 0x4,r12
ram:0006cf42  bc 0x0006cf46
ram:0006cf44  mov 0x4,r28
ram:0006cf46  LAB_ram_0006cf46: mov r10,r11
ram:0006cf48  cmp r0,r11
ram:0006cf4a  bne 0x0006cf72
ram:0006cf4c  addi 0x4,r29,r10
ram:0006cf50  ld.bu 0x0[r10],r17
ram:0006cf54  mov r17,r16
ram:0006cf56  shl 0x8,r16
ram:0006cf58  addi 0x5,r29,r15
ram:0006cf5c  ld.bu 0x0[r15],r14
ram:0006cf60  mov r14,r13
ram:0006cf62  or r16,r13
ram:0006cf64  mov r13,r12
ram:0006cf66  zxh r12
ram:0006cf68  movhi 0x103,r0,r1
ram:0006cf6c  st.h r12,-0x612c[r1]
ram:0006cf70  br 0x0006cfa2
ram:0006cf72  LAB_ram_0006cf72: mov r10,r11
ram:0006cf74  cmp 0x1,r11
ram:0006cf76  bne 0x0006cf8e
ram:0006cf78  mov r28,r10
ram:0006cf7a  mov r10,r17
ram:0006cf7c  mov 0x1029ed4,r10
ram:0006cf82  ld.hu 0x0[r10],r16
ram:0006cf86  add r17,r16
ram:0006cf88  st.h r16,0x0[r10]
ram:0006cf8c  br 0x0006cfa2
ram:0006cf8e  LAB_ram_0006cf8e: mov r28,r15
ram:0006cf90  mov r15,r14
ram:0006cf92  mov 0x1029ed4,r10
ram:0006cf98  ld.hu 0x0[r10],r13
ram:0006cf9c  sub r14,r13
ram:0006cf9e  st.h r13,0x0[r10]
ram:0006cfa2  LAB_ram_0006cfa2: movhi 0x103,r0,r12
ram:0006cfa6  ld.hu -0x612c[r12],r12
ram:0006cfaa  mov r28,r11
ram:0006cfac  mov r11,r10
ram:0006cfae  add r12,r10
ram:0006cfb0  addi -0x400,r10,r0
ram:0006cfb4  ble 0x0006d032
ram:0006cfb6  movhi 0x103,r0,r1
ram:0006cfba  st.h r0,-0x612c[r1]
ram:0006cfbe  movhi 0x104,r0,r6
ram:0006cfc2  ld.w 0x5e24[r6],r6
ram:0006cfc6  mov 0x1,r7
ram:0006cfc8  jarl 0x0002ea64,lp
ram:0006cfcc  movhi 0x103,r0,r17
ram:0006cfd0  ld.hu -0x612c[r17],r17
ram:0006cfd4  mov r17,r7
ram:0006cfd6  mov r28,r16
ram:0006cfd8  mov r16,r8
ram:0006cfda  mov 0xd3bd1,r6
ram:0006cfe0  jarl 0x0002eac0,lp
ram:0006cfe4  movea 0x10,r0,r15
ram:0006cfe8  st.b r15,0x18[sp]
ram:0006cfec  ld.bu 0x0[r29],r14
ram:0006cff0  andi 0xf,r14,r13
ram:0006cff4  ld.bu 0x18[sp],r12
ram:0006cff8  or r13,r12
ram:0006cffa  st.b r12,0x18[sp]
ram:0006cffe  movea 0x18,sp,r10
ram:0006d002  addi 0x1,r10,r11
ram:0006d006  addi 0x1,r29,r17
ram:0006d00a  ld.bu 0x0[r17],r16
ram:0006d00e  st.b r16,0x0[r11]
ram:0006d012  movea 0x18,sp,r14
ram:0006d016  addi 0x2,r14,r15
ram:0006d01a  mov 0x3,r13
ram:0006d01c  st.b r13,0x0[r15]
ram:0006d020  movea 0xd0,r0,r6
ram:0006d024  movea 0x18,sp,r7
ram:0006d028  mov 0x6,r8
ram:0006d02a  jarl 0x0003a250,lp
ram:0006d02e  jr 0x0006d1c2
ram:0006d032  LAB_ram_0006d032: movhi 0x103,r0,r12
ram:0006d036  ld.hu -0x612c[r12],r12
ram:0006d03a  mov r12,r6
ram:0006d03c  movea 0x10,sp,r10
ram:0006d040  addi 0x2,r10,r11
ram:0006d044  mov r11,r7
ram:0006d046  mov r28,r17
ram:0006d048  mov r17,r16
ram:0006d04a  mov r16,r8
ram:0006d04c  jarl 0x0006acb4,lp
ram:0006d050  cmp r0,r10
ram:0006d052  be 0x0006d100
ram:0006d054  movhi 0x104,r0,r6
ram:0006d058  ld.w 0x5e24[r6],r6
ram:0006d05c  mov 0x8,r7
ram:0006d05e  jarl 0x0002ea64,lp
ram:0006d062  movhi 0x103,r0,r15
ram:0006d066  ld.hu -0x612c[r15],r15
ram:0006d06a  mov r15,r7
ram:0006d06c  mov r28,r14
ram:0006d06e  mov r14,r8
ram:0006d070  movea 0x10,sp,r12
ram:0006d074  addi 0x2,r12,r13
ram:0006d078  ld.bu 0x0[r13],r11
ram:0006d07c  mov r11,r9
ram:0006d07e  movea 0x10,sp,r17
ram:0006d082  addi 0x3,r17,r10
ram:0006d086  ld.bu 0x0[r10],r16
ram:0006d08a  st.w r16,0x0[sp]
ram:0006d08e  movea 0x10,sp,r14
ram:0006d092  addi 0x4,r14,r15
ram:0006d096  ld.bu 0x0[r15],r13
ram:0006d09a  st.w r13,0x4[sp]
ram:0006d09e  movea 0x10,sp,r10
ram:0006d0a2  addi 0x5,r10,r12
ram:0006d0a6  ld.bu 0x0[r12],r17
ram:0006d0aa  st.w r17,0x8[sp]
ram:0006d0ae  mov 0xd3b85,r6
ram:0006d0b4  jarl 0x0002eac0,lp
ram:0006d0b8  movhi 0x103,r0,r16
ram:0006d0bc  ld.hu -0x612c[r16],r16
ram:0006d0c0  mov r16,r15
ram:0006d0c2  sar 0x8,r15
ram:0006d0c4  andi 0xf,r15,r14
ram:0006d0c8  ori 0x50,r14,r13
ram:0006d0cc  mov r13,r12
ram:0006d0ce  zxb r12
ram:0006d0d0  st.b r12,0x10[sp]
ram:0006d0d4  movea 0x10,sp,r10
ram:0006d0d8  addi 0x1,r10,r11
ram:0006d0dc  movhi 0x103,r0,r17
ram:0006d0e0  ld.hu -0x612c[r17],r17
ram:0006d0e4  andi 0xff,r17,r16
ram:0006d0e8  mov r16,r15
ram:0006d0ea  zxb r15
ram:0006d0ec  st.b r15,0x0[r11]
ram:0006d0f0  movea 0xd0,r0,r6
ram:0006d0f4  movea 0x10,sp,r7
ram:0006d0f8  mov 0x6,r8
ram:0006d0fa  jarl 0x0003a250,lp
ram:0006d0fe  br 0x0006d1c2
ram:0006d100  LAB_ram_0006d100: movhi 0x104,r0,r6
ram:0006d104  ld.w 0x5e24[r6],r6
ram:0006d108  mov 0x1,r7
ram:0006d10a  jarl 0x0002ea64,lp
ram:0006d10e  addi 0x1,r29,r14
ram:0006d112  ld.bu 0x0[r14],r13
ram:0006d116  mov r13,r12
ram:0006d118  sar 0x4,r12
ram:0006d11a  andi 0xf,r12,r11
ram:0006d11e  mov r11,r7
ram:0006d120  movhi 0x103,r0,r10
ram:0006d124  ld.hu -0x612c[r10],r10
ram:0006d128  mov r10,r8
ram:0006d12a  mov r28,r17
ram:0006d12c  mov r17,r9
ram:0006d12e  movea 0x10,sp,r15
ram:0006d132  addi 0x2,r15,r16
ram:0006d136  ld.bu 0x0[r16],r14
ram:0006d13a  st.w r14,0x0[sp]
ram:0006d13e  movea 0x10,sp,r12
ram:0006d142  addi 0x3,r12,r13
ram:0006d146  ld.bu 0x0[r13],r11
ram:0006d14a  st.w r11,0x4[sp]
ram:0006d14e  movea 0x10,sp,r16
ram:0006d152  addi 0x4,r16,r10
ram:0006d156  ld.bu 0x0[r10],r15
ram:0006d15a  st.w r15,0x8[sp]
ram:0006d15e  movea 0x10,sp,r12
ram:0006d162  addi 0x5,r12,r13
ram:0006d166  ld.bu 0x0[r13],r10
ram:0006d16a  st.w r10,0xc[sp]
ram:0006d16e  mov 0xd3be9,r6
ram:0006d174  jarl 0x0002eac0,lp
ram:0006d178  movea 0x10,r0,r17
ram:0006d17c  st.b r17,0x18[sp]
ram:0006d180  ld.bu 0x0[r29],r16
ram:0006d184  andi 0xf,r16,r15
ram:0006d188  ld.bu 0x18[sp],r14
ram:0006d18c  or r15,r14
ram:0006d18e  st.b r14,0x18[sp]
ram:0006d192  movea 0x18,sp,r12
ram:0006d196  addi 0x1,r12,r13
ram:0006d19a  addi 0x1,r29,r11
ram:0006d19e  ld.bu 0x0[r11],r10
ram:0006d1a2  st.b r10,0x0[r13]
ram:0006d1a6  movea 0x18,sp,r16
ram:0006d1aa  addi 0x2,r16,r17
ram:0006d1ae  mov 0x2,r15
ram:0006d1b0  st.b r15,0x0[r17]
ram:0006d1b4  movea 0xd0,r0,r6
ram:0006d1b8  movea 0x18,sp,r7
ram:0006d1bc  mov 0x6,r8
ram:0006d1be  jarl 0x0003a250,lp
ram:0006d1c2  LAB_ram_0006d1c2: ld.w 0x28[sp],lp
ram:0006d1c6  ld.w 0x20[sp],r29
ram:0006d1ca  ld.w 0x24[sp],r28
ram:0006d1ce  addi 0x2c,sp,sp
ram:0006d1d2  jmp [lp]
*/
