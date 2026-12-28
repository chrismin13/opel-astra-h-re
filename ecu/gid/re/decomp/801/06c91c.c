// FUN_ram_0006c91c @ ram:0006c91c  (710 bytes)

void FUN_ram_0006c91c(uint param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 uStack_d;
  byte local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  
  local_c = DAT_ram_000d3ae1;
  local_b = DAT_ram_000d3ae2;
  local_a = DAT_ram_000d3ae3;
  local_9 = DAT_ram_000d3ae4;
  local_8 = DAT_ram_000d3ae5;
  local_7 = DAT_ram_000d3ae6;
  if (param_1 < 0xf3) {
    if (param_1 != 0x8e) {
      if (param_1 == 0xec) {
        FUN_ram_0006cc86(param_2);
        return;
      }
      if (param_1 != 0xf2) {
        return;
      }
      local_c = 0xb0;
      local_b = DAT_ram_01029ed0;
      if (DAT_ram_01029ed6 != '\0') {
        DAT_ram_01029ed6 = '\0';
        local_a = 1;
      }
      cs_post_message(0xd0,&local_c,6);
      return;
    }
    if (DAT_ram_01029ed7 != '\0') {
      DAT_ram_01029ed7 = '\0';
      local_c = 0xb0;
      local_b = 0xc;
      cs_post_message(0xd0,&local_c,6);
    }
  }
  else {
    if (param_1 < 0xf4) {
      uStack_d = *param_2;
      iVar2 = FUN_ram_0006acb4(DAT_ram_01029ed4,&local_a,uStack_d);
      if (iVar2 != 0) {
        FUN_ram_0002ea64(DAT_ram_01045e24,8);
        log_printf("WRITE_DATA write:  %d %d 0x%x 0x%x 0x%x 0x%x\n",DAT_ram_01029ed4,uStack_d,
                   local_a,local_9,local_8,local_7);
        local_c = (byte)((ushort)DAT_ram_01029ed4 >> 8) & 0xf | 0x50;
        local_b = (undefined1)DAT_ram_01029ed4;
        cs_post_message(0xd0,&local_c,6);
        return;
      }
      iVar2 = FUN_ram_0003a3a2(0xf3,&uStack_d,1);
      if (iVar2 != 0) {
        return;
      }
      FUN_ram_0002ea64(DAT_ram_01045e24,1);
      log_printf("Postmessage MSG_FT_EEPROM_WRITE_NOT_FINISHED failed");
      return;
    }
    if (param_1 != 0xf4) {
      if (param_1 != 0x117) {
        return;
      }
      if ((DAT_ram_01029ed8 & 2) == 0) {
        DAT_ram_01029ed8 = DAT_ram_01029ed8 | 1;
        return;
      }
      DAT_ram_01029ed8 = DAT_ram_01029ed8 | 1;
      uVar1 = FUN_ram_000a5882();
      local_c = 0xb0;
      local_b = 7;
      local_a = (undefined1)((ushort)uVar1 >> 8);
      local_9 = (undefined1)uVar1;
      cs_post_message(0xd0,&local_c,6);
      return;
    }
  }
  FUN_ram_000a60b8(2);
  FUN_ram_0002ea64(DAT_ram_01045e24,8);
  log_printf("Heater turned off by timeout\n");
  return;
}


/* ---- disassembly ----
ram:0006c91c  addi -0x1c,sp,sp
ram:0006c920  st.w lp,0x18[sp]
ram:0006c924  mov r7,r9
ram:0006c926  mov 0xd3ae1,r17
ram:0006c92c  movea 0x10,sp,r16
ram:0006c930  ld.b 0x0[r17],r15
ram:0006c934  st.b r15,0x0[r16]
ram:0006c938  ld.b 0x1[r17],r14
ram:0006c93c  st.b r14,0x1[r16]
ram:0006c940  ld.b 0x2[r17],r13
ram:0006c944  st.b r13,0x2[r16]
ram:0006c948  ld.b 0x3[r17],r12
ram:0006c94c  st.b r12,0x3[r16]
ram:0006c950  ld.b 0x4[r17],r11
ram:0006c954  st.b r11,0x4[r16]
ram:0006c958  ld.b 0x5[r17],r10
ram:0006c95c  st.b r10,0x5[r16]
ram:0006c960  mov r6,r10
ram:0006c962  movea 0xf3,r0,r18
ram:0006c966  cmp r18,r10
ram:0006c968  bnc 0x0006c98a
ram:0006c96a  movea 0x8e,r0,r18
ram:0006c96e  cmp r18,r10
ram:0006c970  bne 0x0006c976
ram:0006c972  jr 0x0006cb82
ram:0006c976  LAB_ram_0006c976: movea 0xec,r0,r18
ram:0006c97a  cmp r18,r10
ram:0006c97c  be 0x0006c9a4
ram:0006c97e  movea 0xf2,r0,r18
ram:0006c982  cmp r18,r10
ram:0006c984  be 0x0006c9ae
ram:0006c986  jr 0x0006cbd8
ram:0006c98a  LAB_ram_0006c98a: movea 0xf4,r0,r18
ram:0006c98e  cmp r18,r10
ram:0006c990  bc 0x0006ca7c
ram:0006c992  bne 0x0006c998
ram:0006c994  jr 0x0006cbba
ram:0006c998  LAB_ram_0006c998: movea 0x117,r0,r18
ram:0006c99c  cmp r18,r10
ram:0006c99e  be 0x0006c9fe
ram:0006c9a0  jr 0x0006cbd8
ram:0006c9a4  LAB_ram_0006c9a4: mov r9,r6
ram:0006c9a6  jarl 0x0006cc86,lp
ram:0006c9aa  jr 0x0006cbd8
ram:0006c9ae  LAB_ram_0006c9ae: movea 0xb0,r0,r17
ram:0006c9b2  st.b r17,0x10[sp]
ram:0006c9b6  movea 0x10,sp,r15
ram:0006c9ba  addi 0x1,r15,r16
ram:0006c9be  movhi 0x103,r0,r14
ram:0006c9c2  ld.bu -0x6130[r14],r14
ram:0006c9c6  st.b r14,0x0[r16]
ram:0006c9ca  movhi 0x103,r0,r13
ram:0006c9ce  ld.bu -0x612a[r13],r13
ram:0006c9d2  cmp r0,r13
ram:0006c9d4  be 0x0006c9ec
ram:0006c9d6  movhi 0x103,r0,r1
ram:0006c9da  st.b r0,-0x612a[r1]
ram:0006c9de  movea 0x10,sp,r11
ram:0006c9e2  addi 0x2,r11,r12
ram:0006c9e6  mov 0x1,r10
ram:0006c9e8  st.b r10,0x0[r12]
ram:0006c9ec  LAB_ram_0006c9ec: movea 0xd0,r0,r6
ram:0006c9f0  movea 0x10,sp,r7
ram:0006c9f4  mov 0x6,r8
ram:0006c9f6  jarl 0x0003a250,lp
ram:0006c9fa  jr 0x0006cbd8
ram:0006c9fe  LAB_ram_0006c9fe: mov 0x1029ed8,r10
ram:0006ca04  mov r10,r17
ram:0006ca06  set1 0x0,0x0[r17]
ram:0006ca0a  movhi 0x103,r0,r15
ram:0006ca0e  ld.bu -0x6128[r15],r15
ram:0006ca12  andi 0x2,r15,r16
ram:0006ca16  cmp r0,r16
ram:0006ca18  bne 0x0006ca1e
ram:0006ca1a  jr 0x0006cbd8
ram:0006ca1e  LAB_ram_0006ca1e: jarl 0x000a5882,lp
ram:0006ca22  mov r10,r9
ram:0006ca24  movea 0xb0,r0,r14
ram:0006ca28  st.b r14,0x10[sp]
ram:0006ca2c  movea 0x10,sp,r12
ram:0006ca30  addi 0x1,r12,r13
ram:0006ca34  mov 0x7,r11
ram:0006ca36  st.b r11,0x0[r13]
ram:0006ca3a  movea 0x10,sp,r17
ram:0006ca3e  addi 0x2,r17,r10
ram:0006ca42  mov r9,r16
ram:0006ca44  mov r16,r15
ram:0006ca46  sar 0x8,r15
ram:0006ca48  andi 0xff,r15,r14
ram:0006ca4c  mov r14,r13
ram:0006ca4e  zxb r13
ram:0006ca50  st.b r13,0x0[r10]
ram:0006ca54  movea 0x10,sp,r11
ram:0006ca58  addi 0x3,r11,r12
ram:0006ca5c  mov r9,r10
ram:0006ca5e  andi 0xff,r10,r17
ram:0006ca62  mov r17,r16
ram:0006ca64  zxb r16
ram:0006ca66  st.b r16,0x0[r12]
ram:0006ca6a  movea 0xd0,r0,r6
ram:0006ca6e  movea 0x10,sp,r7
ram:0006ca72  mov 0x6,r8
ram:0006ca74  jarl 0x0003a250,lp
ram:0006ca78  jr 0x0006cbd8
ram:0006ca7c  LAB_ram_0006ca7c: ld.bu 0x0[r9],r15
ram:0006ca80  st.b r15,0xf[sp]
ram:0006ca84  movhi 0x103,r0,r14
ram:0006ca88  ld.hu -0x612c[r14],r14
ram:0006ca8c  mov r14,r6
ram:0006ca8e  movea 0x10,sp,r12
ram:0006ca92  addi 0x2,r12,r13
ram:0006ca96  mov r13,r7
ram:0006ca98  ld.bu 0xf[sp],r11
ram:0006ca9c  mov r11,r10
ram:0006ca9e  mov r10,r8
ram:0006caa0  jarl 0x0006acb4,lp
ram:0006caa4  cmp r0,r10
ram:0006caa6  be 0x0006cb56
ram:0006caa8  movhi 0x104,r0,r6
ram:0006caac  ld.w 0x5e24[r6],r6
ram:0006cab0  mov 0x8,r7
ram:0006cab2  jarl 0x0002ea64,lp
ram:0006cab6  movhi 0x103,r0,r17
ram:0006caba  ld.hu -0x612c[r17],r17
ram:0006cabe  mov r17,r7
ram:0006cac0  ld.bu 0xf[sp],r16
ram:0006cac4  mov r16,r8
ram:0006cac6  movea 0x10,sp,r14
ram:0006caca  addi 0x2,r14,r15
ram:0006cace  ld.bu 0x0[r15],r13
ram:0006cad2  mov r13,r9
ram:0006cad4  movea 0x10,sp,r11
ram:0006cad8  addi 0x3,r11,r12
ram:0006cadc  ld.bu 0x0[r12],r10
ram:0006cae0  st.w r10,0x0[sp]
ram:0006cae4  movea 0x10,sp,r16
ram:0006cae8  addi 0x4,r16,r17
ram:0006caec  ld.bu 0x0[r17],r15
ram:0006caf0  st.w r15,0x4[sp]
ram:0006caf4  movea 0x10,sp,r12
ram:0006caf8  addi 0x5,r12,r14
ram:0006cafc  ld.bu 0x0[r14],r11
ram:0006cb00  st.w r11,0x8[sp]
ram:0006cb04  mov 0xd3b1d,r6
ram:0006cb0a  jarl 0x0002eac0,lp
ram:0006cb0e  movhi 0x103,r0,r10
ram:0006cb12  ld.hu -0x612c[r10],r10
ram:0006cb16  andi 0xf00,r10,r17
ram:0006cb1a  mov r17,r16
ram:0006cb1c  sar 0x8,r16
ram:0006cb1e  ori 0x50,r16,r15
ram:0006cb22  mov r15,r14
ram:0006cb24  zxb r14
ram:0006cb26  st.b r14,0x10[sp]
ram:0006cb2a  movea 0x10,sp,r12
ram:0006cb2e  addi 0x1,r12,r13
ram:0006cb32  movhi 0x103,r0,r11
ram:0006cb36  ld.hu -0x612c[r11],r11
ram:0006cb3a  andi 0xff,r11,r10
ram:0006cb3e  mov r10,r17
ram:0006cb40  zxb r17
ram:0006cb42  st.b r17,0x0[r13]
ram:0006cb46  movea 0xd0,r0,r6
ram:0006cb4a  movea 0x10,sp,r7
ram:0006cb4e  mov 0x6,r8
ram:0006cb50  jarl 0x0003a250,lp
ram:0006cb54  br 0x0006cbd8
ram:0006cb56  LAB_ram_0006cb56: movea 0xf3,r0,r6
ram:0006cb5a  movea 0xf,sp,r7
ram:0006cb5e  mov 0x1,r8
ram:0006cb60  jarl 0x0003a3a2,lp
ram:0006cb64  cmp r0,r10
ram:0006cb66  bne 0x0006cbd8
ram:0006cb68  movhi 0x104,r0,r6
ram:0006cb6c  ld.w 0x5e24[r6],r6
ram:0006cb70  mov 0x1,r7
ram:0006cb72  jarl 0x0002ea64,lp
ram:0006cb76  mov 0xd3ae9,r6
ram:0006cb7c  jarl 0x0002eac0,lp
ram:0006cb80  br 0x0006cbd8
ram:0006cb82  LAB_ram_0006cb82: movhi 0x103,r0,r16
ram:0006cb86  ld.bu -0x6129[r16],r16
ram:0006cb8a  cmp r0,r16
ram:0006cb8c  be 0x0006cbba
ram:0006cb8e  movhi 0x103,r0,r1
ram:0006cb92  st.b r0,-0x6129[r1]
ram:0006cb96  movea 0xb0,r0,r15
ram:0006cb9a  st.b r15,0x10[sp]
ram:0006cb9e  movea 0x10,sp,r13
ram:0006cba2  addi 0x1,r13,r14
ram:0006cba6  mov 0xc,r12
ram:0006cba8  st.b r12,0x0[r14]
ram:0006cbac  movea 0xd0,r0,r6
ram:0006cbb0  movea 0x10,sp,r7
ram:0006cbb4  mov 0x6,r8
ram:0006cbb6  jarl 0x0003a250,lp
ram:0006cbba  LAB_ram_0006cbba: mov 0x2,r6
ram:0006cbbc  jarl 0x000a60b8,lp
ram:0006cbc0  movhi 0x104,r0,r6
ram:0006cbc4  ld.w 0x5e24[r6],r6
ram:0006cbc8  mov 0x8,r7
ram:0006cbca  jarl 0x0002ea64,lp
ram:0006cbce  mov 0xd3b4d,r6
ram:0006cbd4  jarl 0x0002eac0,lp
ram:0006cbd8  LAB_ram_0006cbd8: ld.w 0x18[sp],lp
ram:0006cbdc  addi 0x1c,sp,sp
ram:0006cbe0  jmp [lp]
*/
