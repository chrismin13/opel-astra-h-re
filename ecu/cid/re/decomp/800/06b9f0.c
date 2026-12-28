// ft_write_chip @ ram:0006b9f0  (806 bytes)

/* Writes up to 4 bytes to the EEPROM chip */

void ft_write_chip(byte *param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_19;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  byte local_10;
  byte local_f;
  undefined1 local_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  local_10 = DAT_ram_000ce541;
  local_f = DAT_ram_000ce542;
  local_e = DAT_ram_000ce543;
  uStack_d = DAT_ram_000ce544;
  uStack_c = DAT_ram_000ce545;
  uStack_b = DAT_ram_000ce546;
  local_18 = DAT_ram_000ce549;
  uStack_17 = DAT_ram_000ce54a;
  local_16 = DAT_ram_000ce54b;
  local_15 = DAT_ram_000ce54c;
  local_14 = DAT_ram_000ce54d;
  local_13 = DAT_ram_000ce54e;
  uVar2 = (int)(uint)param_1[1] >> 4;
  bStack_19 = param_1[1] & 0xf;
  if ((uVar2 < 2) || (0xe < uVar2)) {
    if (3 < bStack_19) {
      bStack_19 = 4;
    }
    if (uVar2 == 1) {
      DAT_ram_010aa410 = DAT_ram_010aa410 + bStack_19;
    }
    else if (uVar2 == 0xf) {
      DAT_ram_010aa410 = DAT_ram_010aa410 - bStack_19;
    }
    if ((uint)bStack_19 + (uint)DAT_ram_010aa410 < 0x401) {
      iVar1 = eeprom_chip_write(DAT_ram_010aa410,param_1 + 2,bStack_19);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010d470c,1);
        log_printf("REQUEST_DATA write FAILED : 0x%x %d %d 0x%x 0x%x 0x%x 0x%x\n",
                   (int)(uint)param_1[1] >> 4,DAT_ram_010aa410,bStack_19,local_16,local_15,local_14,
                   local_13);
        local_10 = *param_1 & 0xf | 0x10;
        local_f = param_1[1];
        local_e = 4;
        cs_call_subscribers(0xd0,&local_10,6);
      }
      else {
        iVar1 = cs_post_message(0xf3,&bStack_19,1);
        if (iVar1 == 0) {
          log_begin_module(DAT_ram_010d470c,1);
          log_printf("Postmessage MSG_FT_EEPROM_WRITE_NOT_FINISHED failed");
        }
      }
    }
    else {
      log_begin_module(DAT_ram_010d470c,1);
      log_printf("WRITE_DATA: %d %d\n",DAT_ram_010aa410,bStack_19);
      DAT_ram_010aa410 = 0;
      local_10 = *param_1 & 0xf | 0x10;
      local_f = param_1[1];
      local_e = 3;
      cs_call_subscribers(0xd0,&local_10,6);
    }
  }
  else {
    log_begin_module(DAT_ram_010d470c,1);
    log_printf("WRITE_DATA: 0x%x 0x%x\n",*param_1,param_1[1]);
    local_10 = *param_1 & 0xf | 0x10;
    local_f = param_1[1];
    local_e = 2;
    cs_call_subscribers(0xd0,&local_10,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006b9f0  addi -0x2c,sp,sp
ram:0006b9f4  st.w lp,0x28[sp]
ram:0006b9f8  st.w r29,0x24[sp]
ram:0006b9fc  mov r6,r29
ram:0006b9fe  mov 0xce541,r17
ram:0006ba04  movea 0x1c,sp,r16
ram:0006ba08  ld.b 0x0[r17],r15
ram:0006ba0c  st.b r15,0x0[r16]
ram:0006ba10  ld.b 0x1[r17],r14
ram:0006ba14  st.b r14,0x1[r16]
ram:0006ba18  ld.b 0x2[r17],r13
ram:0006ba1c  st.b r13,0x2[r16]
ram:0006ba20  ld.b 0x3[r17],r12
ram:0006ba24  st.b r12,0x3[r16]
ram:0006ba28  ld.b 0x4[r17],r11
ram:0006ba2c  st.b r11,0x4[r16]
ram:0006ba30  ld.b 0x5[r17],r10
ram:0006ba34  st.b r10,0x5[r16]
ram:0006ba38  mov 0xce549,r17
ram:0006ba3e  movea 0x14,sp,r16
ram:0006ba42  ld.b 0x0[r17],r15
ram:0006ba46  st.b r15,0x0[r16]
ram:0006ba4a  ld.b 0x1[r17],r14
ram:0006ba4e  st.b r14,0x1[r16]
ram:0006ba52  ld.b 0x2[r17],r13
ram:0006ba56  st.b r13,0x2[r16]
ram:0006ba5a  ld.b 0x3[r17],r12
ram:0006ba5e  st.b r12,0x3[r16]
ram:0006ba62  ld.b 0x4[r17],r11
ram:0006ba66  st.b r11,0x4[r16]
ram:0006ba6a  ld.b 0x5[r17],r10
ram:0006ba6e  st.b r10,0x5[r16]
ram:0006ba72  addi 0x1,r29,r17
ram:0006ba76  ld.bu 0x0[r17],r16
ram:0006ba7a  mov r16,r15
ram:0006ba7c  sar 0x4,r15
ram:0006ba7e  andi 0xf,r15,r14
ram:0006ba82  mov r14,r13
ram:0006ba84  zxb r13
ram:0006ba86  addi 0x1,r29,r12
ram:0006ba8a  ld.bu 0x0[r12],r11
ram:0006ba8e  andi 0xf,r11,r10
ram:0006ba92  mov r10,r17
ram:0006ba94  zxb r17
ram:0006ba96  st.b r17,0x13[sp]
ram:0006ba9a  mov r13,r16
ram:0006ba9c  cmp 0x2,r16
ram:0006ba9e  bc 0x0006bb1c
ram:0006baa0  mov r13,r15
ram:0006baa2  cmp 0xe,r15
ram:0006baa4  bh 0x0006bb1c
ram:0006baa6  movhi 0x10d,r0,r6
ram:0006baaa  ld.w 0x470c[r6],r6
ram:0006baae  mov 0x1,r7
ram:0006bab0  jarl 0x0002e1c2,lp
ram:0006bab4  ld.bu 0x0[r29],r14
ram:0006bab8  mov r14,r7
ram:0006baba  addi 0x1,r29,r13
ram:0006babe  ld.bu 0x0[r13],r12
ram:0006bac2  mov r12,r8
ram:0006bac4  mov 0xce5c1,r6
ram:0006baca  jarl 0x0002e21e,lp
ram:0006bace  movea 0x10,r0,r11
ram:0006bad2  st.b r11,0x1c[sp]
ram:0006bad6  ld.bu 0x0[r29],r10
ram:0006bada  andi 0xf,r10,r17
ram:0006bade  ld.bu 0x1c[sp],r16
ram:0006bae2  or r17,r16
ram:0006bae4  st.b r16,0x1c[sp]
ram:0006bae8  movea 0x1c,sp,r14
ram:0006baec  addi 0x1,r14,r15
ram:0006baf0  addi 0x1,r29,r13
ram:0006baf4  ld.bu 0x0[r13],r12
ram:0006baf8  st.b r12,0x0[r15]
ram:0006bafc  movea 0x1c,sp,r10
ram:0006bb00  addi 0x2,r10,r11
ram:0006bb04  mov 0x2,r17
ram:0006bb06  st.b r17,0x0[r11]
ram:0006bb0a  movea 0xd0,r0,r6
ram:0006bb0e  movea 0x1c,sp,r7
ram:0006bb12  mov 0x6,r8
ram:0006bb14  jarl 0x00039a90,lp
ram:0006bb18  jr 0x0006bd08
ram:0006bb1c  LAB_ram_0006bb1c: ld.bu 0x13[sp],r16
ram:0006bb20  cmp 0x4,r16
ram:0006bb22  bc 0x0006bb2a
ram:0006bb24  mov 0x4,r15
ram:0006bb26  st.b r15,0x13[sp]
ram:0006bb2a  LAB_ram_0006bb2a: mov r13,r14
ram:0006bb2c  cmp 0x1,r14
ram:0006bb2e  bne 0x0006bb48
ram:0006bb30  ld.bu 0x13[sp],r13
ram:0006bb34  mov r13,r12
ram:0006bb36  mov 0x10aa410,r10
ram:0006bb3c  ld.hu 0x0[r10],r11
ram:0006bb40  add r12,r11
ram:0006bb42  st.h r11,0x0[r10]
ram:0006bb46  br 0x0006bb64
ram:0006bb48  LAB_ram_0006bb48: mov r13,r10
ram:0006bb4a  cmp 0xf,r10
ram:0006bb4c  bne 0x0006bb64
ram:0006bb4e  ld.bu 0x13[sp],r17
ram:0006bb52  mov r17,r16
ram:0006bb54  mov 0x10aa410,r10
ram:0006bb5a  ld.hu 0x0[r10],r15
ram:0006bb5e  sub r16,r15
ram:0006bb60  st.h r15,0x0[r10]
ram:0006bb64  LAB_ram_0006bb64: movhi 0x10b,r0,r14
ram:0006bb68  ld.hu -0x5bf0[r14],r14
ram:0006bb6c  ld.bu 0x13[sp],r13
ram:0006bb70  mov r13,r12
ram:0006bb72  add r14,r12
ram:0006bb74  addi -0x400,r12,r0
ram:0006bb78  ble 0x0006bbf8
ram:0006bb7a  movhi 0x10d,r0,r6
ram:0006bb7e  ld.w 0x470c[r6],r6
ram:0006bb82  mov 0x1,r7
ram:0006bb84  jarl 0x0002e1c2,lp
ram:0006bb88  movhi 0x10b,r0,r11
ram:0006bb8c  ld.hu -0x5bf0[r11],r11
ram:0006bb90  mov r11,r7
ram:0006bb92  ld.bu 0x13[sp],r10
ram:0006bb96  mov r10,r8
ram:0006bb98  mov 0xce5d9,r6
ram:0006bb9e  jarl 0x0002e21e,lp
ram:0006bba2  movhi 0x10b,r0,r1
ram:0006bba6  st.h r0,-0x5bf0[r1]
ram:0006bbaa  movea 0x10,r0,r17
ram:0006bbae  st.b r17,0x1c[sp]
ram:0006bbb2  ld.bu 0x0[r29],r16
ram:0006bbb6  andi 0xf,r16,r15
ram:0006bbba  ld.bu 0x1c[sp],r14
ram:0006bbbe  or r15,r14
ram:0006bbc0  st.b r14,0x1c[sp]
ram:0006bbc4  movea 0x1c,sp,r12
ram:0006bbc8  addi 0x1,r12,r13
ram:0006bbcc  addi 0x1,r29,r11
ram:0006bbd0  ld.bu 0x0[r11],r10
ram:0006bbd4  st.b r10,0x0[r13]
ram:0006bbd8  movea 0x1c,sp,r16
ram:0006bbdc  addi 0x2,r16,r17
ram:0006bbe0  mov 0x3,r15
ram:0006bbe2  st.b r15,0x0[r17]
ram:0006bbe6  movea 0xd0,r0,r6
ram:0006bbea  movea 0x1c,sp,r7
ram:0006bbee  mov 0x6,r8
ram:0006bbf0  jarl 0x00039a90,lp
ram:0006bbf4  jr 0x0006bd08
ram:0006bbf8  LAB_ram_0006bbf8: movhi 0x10b,r0,r14
ram:0006bbfc  ld.hu -0x5bf0[r14],r14
ram:0006bc00  mov r14,r6
ram:0006bc02  addi 0x2,r29,r13
ram:0006bc06  mov r13,r7
ram:0006bc08  ld.bu 0x13[sp],r12
ram:0006bc0c  mov r12,r11
ram:0006bc0e  mov r11,r8
ram:0006bc10  jarl 0x000695a8,lp
ram:0006bc14  cmp r0,r10
ram:0006bc16  be 0x0006bc44
ram:0006bc18  movea 0xf3,r0,r6
ram:0006bc1c  movea 0x13,sp,r7
ram:0006bc20  mov 0x1,r8
ram:0006bc22  jarl 0x00039be2,lp
ram:0006bc26  cmp r0,r10
ram:0006bc28  bne 0x0006bd08
ram:0006bc2a  movhi 0x10d,r0,r6
ram:0006bc2e  ld.w 0x470c[r6],r6
ram:0006bc32  mov 0x1,r7
ram:0006bc34  jarl 0x0002e1c2,lp
ram:0006bc38  mov 0xce551,r6
ram:0006bc3e  jarl 0x0002e21e,lp
ram:0006bc42  br 0x0006bd08
ram:0006bc44  LAB_ram_0006bc44: movhi 0x10d,r0,r6
ram:0006bc48  ld.w 0x470c[r6],r6
ram:0006bc4c  mov 0x1,r7
ram:0006bc4e  jarl 0x0002e1c2,lp
ram:0006bc52  addi 0x1,r29,r10
ram:0006bc56  ld.bu 0x0[r10],r17
ram:0006bc5a  mov r17,r16
ram:0006bc5c  sar 0x4,r16
ram:0006bc5e  andi 0xf,r16,r15
ram:0006bc62  mov r15,r7
ram:0006bc64  movhi 0x10b,r0,r14
ram:0006bc68  ld.hu -0x5bf0[r14],r14
ram:0006bc6c  mov r14,r8
ram:0006bc6e  ld.bu 0x13[sp],r13
ram:0006bc72  mov r13,r9
ram:0006bc74  movea 0x14,sp,r11
ram:0006bc78  addi 0x2,r11,r12
ram:0006bc7c  ld.bu 0x0[r12],r10
ram:0006bc80  st.w r10,0x0[sp]
ram:0006bc84  movea 0x14,sp,r16
ram:0006bc88  addi 0x3,r16,r17
ram:0006bc8c  ld.bu 0x0[r17],r15
ram:0006bc90  st.w r15,0x4[sp]
ram:0006bc94  movea 0x14,sp,r12
ram:0006bc98  addi 0x4,r12,r14
ram:0006bc9c  ld.bu 0x0[r14],r11
ram:0006bca0  st.w r11,0x8[sp]
ram:0006bca4  movea 0x14,sp,r16
ram:0006bca8  addi 0x5,r16,r17
ram:0006bcac  ld.bu 0x0[r17],r14
ram:0006bcb0  st.w r14,0xc[sp]
ram:0006bcb4  mov 0xce585,r6
ram:0006bcba  jarl 0x0002e21e,lp
ram:0006bcbe  movea 0x10,r0,r13
ram:0006bcc2  st.b r13,0x1c[sp]
ram:0006bcc6  ld.bu 0x0[r29],r12
ram:0006bcca  andi 0xf,r12,r11
ram:0006bcce  ld.bu 0x1c[sp],r10
ram:0006bcd2  or r11,r10
ram:0006bcd4  st.b r10,0x1c[sp]
ram:0006bcd8  movea 0x1c,sp,r16
ram:0006bcdc  addi 0x1,r16,r17
ram:0006bce0  addi 0x1,r29,r15
ram:0006bce4  ld.bu 0x0[r15],r14
ram:0006bce8  st.b r14,0x0[r17]
ram:0006bcec  movea 0x1c,sp,r12
ram:0006bcf0  addi 0x2,r12,r13
ram:0006bcf4  mov 0x4,r11
ram:0006bcf6  st.b r11,0x0[r13]
ram:0006bcfa  movea 0xd0,r0,r6
ram:0006bcfe  movea 0x1c,sp,r7
ram:0006bd02  mov 0x6,r8
ram:0006bd04  jarl 0x00039a90,lp
ram:0006bd08  LAB_ram_0006bd08: ld.w 0x28[sp],lp
ram:0006bd0c  ld.w 0x24[sp],r29
ram:0006bd10  addi 0x2c,sp,sp
ram:0006bd14  jmp [lp]
*/
