// ft_write_chip @ ram:0006bb94  (806 bytes)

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
  
  local_10 = DAT_ram_000cf561;
  local_f = DAT_ram_000cf562;
  local_e = DAT_ram_000cf563;
  uStack_d = DAT_ram_000cf564;
  uStack_c = DAT_ram_000cf565;
  uStack_b = DAT_ram_000cf566;
  local_18 = DAT_ram_000cf569;
  uStack_17 = DAT_ram_000cf56a;
  local_16 = DAT_ram_000cf56b;
  local_15 = DAT_ram_000cf56c;
  local_14 = DAT_ram_000cf56d;
  local_13 = DAT_ram_000cf56e;
  uVar2 = (int)(uint)param_1[1] >> 4;
  bStack_19 = param_1[1] & 0xf;
  if ((uVar2 < 2) || (0xe < uVar2)) {
    if (3 < bStack_19) {
      bStack_19 = 4;
    }
    if (uVar2 == 1) {
      DAT_ram_010aa53c = DAT_ram_010aa53c + bStack_19;
    }
    else if (uVar2 == 0xf) {
      DAT_ram_010aa53c = DAT_ram_010aa53c - bStack_19;
    }
    if ((uint)bStack_19 + (uint)DAT_ram_010aa53c < 0x401) {
      iVar1 = eeprom_chip_write(DAT_ram_010aa53c,param_1 + 2,bStack_19);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010d5034,1);
        log_printf("REQUEST_DATA write FAILED : 0x%x %d %d 0x%x 0x%x 0x%x 0x%x\n",
                   (int)(uint)param_1[1] >> 4,DAT_ram_010aa53c,bStack_19,local_16,local_15,local_14,
                   local_13);
        local_10 = *param_1 & 0xf | 0x10;
        local_f = param_1[1];
        local_e = 4;
        cs_call_subscribers(0xd0,&local_10,6);
      }
      else {
        iVar1 = cs_post_message(0xf3,&bStack_19,1);
        if (iVar1 == 0) {
          log_begin_module(DAT_ram_010d5034,1);
          log_printf("Postmessage MSG_FT_EEPROM_WRITE_NOT_FINISHED failed");
        }
      }
    }
    else {
      log_begin_module(DAT_ram_010d5034,1);
      log_printf("WRITE_DATA: %d %d\n",DAT_ram_010aa53c,bStack_19);
      DAT_ram_010aa53c = 0;
      local_10 = *param_1 & 0xf | 0x10;
      local_f = param_1[1];
      local_e = 3;
      cs_call_subscribers(0xd0,&local_10,6);
    }
  }
  else {
    log_begin_module(DAT_ram_010d5034,1);
    log_printf("WRITE_DATA: 0x%x 0x%x\n",*param_1,param_1[1]);
    local_10 = *param_1 & 0xf | 0x10;
    local_f = param_1[1];
    local_e = 2;
    cs_call_subscribers(0xd0,&local_10,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006bb94  addi -0x2c,sp,sp
ram:0006bb98  st.w lp,0x28[sp]
ram:0006bb9c  st.w r29,0x24[sp]
ram:0006bba0  mov r6,r29
ram:0006bba2  mov 0xcf561,r17
ram:0006bba8  movea 0x1c,sp,r16
ram:0006bbac  ld.b 0x0[r17],r15
ram:0006bbb0  st.b r15,0x0[r16]
ram:0006bbb4  ld.b 0x1[r17],r14
ram:0006bbb8  st.b r14,0x1[r16]
ram:0006bbbc  ld.b 0x2[r17],r13
ram:0006bbc0  st.b r13,0x2[r16]
ram:0006bbc4  ld.b 0x3[r17],r12
ram:0006bbc8  st.b r12,0x3[r16]
ram:0006bbcc  ld.b 0x4[r17],r11
ram:0006bbd0  st.b r11,0x4[r16]
ram:0006bbd4  ld.b 0x5[r17],r10
ram:0006bbd8  st.b r10,0x5[r16]
ram:0006bbdc  mov 0xcf569,r17
ram:0006bbe2  movea 0x14,sp,r16
ram:0006bbe6  ld.b 0x0[r17],r15
ram:0006bbea  st.b r15,0x0[r16]
ram:0006bbee  ld.b 0x1[r17],r14
ram:0006bbf2  st.b r14,0x1[r16]
ram:0006bbf6  ld.b 0x2[r17],r13
ram:0006bbfa  st.b r13,0x2[r16]
ram:0006bbfe  ld.b 0x3[r17],r12
ram:0006bc02  st.b r12,0x3[r16]
ram:0006bc06  ld.b 0x4[r17],r11
ram:0006bc0a  st.b r11,0x4[r16]
ram:0006bc0e  ld.b 0x5[r17],r10
ram:0006bc12  st.b r10,0x5[r16]
ram:0006bc16  addi 0x1,r29,r17
ram:0006bc1a  ld.bu 0x0[r17],r16
ram:0006bc1e  mov r16,r15
ram:0006bc20  sar 0x4,r15
ram:0006bc22  andi 0xf,r15,r14
ram:0006bc26  mov r14,r13
ram:0006bc28  zxb r13
ram:0006bc2a  addi 0x1,r29,r12
ram:0006bc2e  ld.bu 0x0[r12],r11
ram:0006bc32  andi 0xf,r11,r10
ram:0006bc36  mov r10,r17
ram:0006bc38  zxb r17
ram:0006bc3a  st.b r17,0x13[sp]
ram:0006bc3e  mov r13,r16
ram:0006bc40  cmp 0x2,r16
ram:0006bc42  bc 0x0006bcc0
ram:0006bc44  mov r13,r15
ram:0006bc46  cmp 0xe,r15
ram:0006bc48  bh 0x0006bcc0
ram:0006bc4a  movhi 0x10d,r0,r6
ram:0006bc4e  ld.w 0x5034[r6],r6
ram:0006bc52  mov 0x1,r7
ram:0006bc54  jarl 0x0002e1d4,lp
ram:0006bc58  ld.bu 0x0[r29],r14
ram:0006bc5c  mov r14,r7
ram:0006bc5e  addi 0x1,r29,r13
ram:0006bc62  ld.bu 0x0[r13],r12
ram:0006bc66  mov r12,r8
ram:0006bc68  mov 0xcf5e1,r6
ram:0006bc6e  jarl 0x0002e230,lp
ram:0006bc72  movea 0x10,r0,r11
ram:0006bc76  st.b r11,0x1c[sp]
ram:0006bc7a  ld.bu 0x0[r29],r10
ram:0006bc7e  andi 0xf,r10,r17
ram:0006bc82  ld.bu 0x1c[sp],r16
ram:0006bc86  or r17,r16
ram:0006bc88  st.b r16,0x1c[sp]
ram:0006bc8c  movea 0x1c,sp,r14
ram:0006bc90  addi 0x1,r14,r15
ram:0006bc94  addi 0x1,r29,r13
ram:0006bc98  ld.bu 0x0[r13],r12
ram:0006bc9c  st.b r12,0x0[r15]
ram:0006bca0  movea 0x1c,sp,r10
ram:0006bca4  addi 0x2,r10,r11
ram:0006bca8  mov 0x2,r17
ram:0006bcaa  st.b r17,0x0[r11]
ram:0006bcae  movea 0xd0,r0,r6
ram:0006bcb2  movea 0x1c,sp,r7
ram:0006bcb6  mov 0x6,r8
ram:0006bcb8  jarl 0x00039aae,lp
ram:0006bcbc  jr 0x0006beac
ram:0006bcc0  LAB_ram_0006bcc0: ld.bu 0x13[sp],r16
ram:0006bcc4  cmp 0x4,r16
ram:0006bcc6  bc 0x0006bcce
ram:0006bcc8  mov 0x4,r15
ram:0006bcca  st.b r15,0x13[sp]
ram:0006bcce  LAB_ram_0006bcce: mov r13,r14
ram:0006bcd0  cmp 0x1,r14
ram:0006bcd2  bne 0x0006bcec
ram:0006bcd4  ld.bu 0x13[sp],r13
ram:0006bcd8  mov r13,r12
ram:0006bcda  mov 0x10aa53c,r10
ram:0006bce0  ld.hu 0x0[r10],r11
ram:0006bce4  add r12,r11
ram:0006bce6  st.h r11,0x0[r10]
ram:0006bcea  br 0x0006bd08
ram:0006bcec  LAB_ram_0006bcec: mov r13,r10
ram:0006bcee  cmp 0xf,r10
ram:0006bcf0  bne 0x0006bd08
ram:0006bcf2  ld.bu 0x13[sp],r17
ram:0006bcf6  mov r17,r16
ram:0006bcf8  mov 0x10aa53c,r10
ram:0006bcfe  ld.hu 0x0[r10],r15
ram:0006bd02  sub r16,r15
ram:0006bd04  st.h r15,0x0[r10]
ram:0006bd08  LAB_ram_0006bd08: movhi 0x10b,r0,r14
ram:0006bd0c  ld.hu -0x5ac4[r14],r14
ram:0006bd10  ld.bu 0x13[sp],r13
ram:0006bd14  mov r13,r12
ram:0006bd16  add r14,r12
ram:0006bd18  addi -0x400,r12,r0
ram:0006bd1c  ble 0x0006bd9c
ram:0006bd1e  movhi 0x10d,r0,r6
ram:0006bd22  ld.w 0x5034[r6],r6
ram:0006bd26  mov 0x1,r7
ram:0006bd28  jarl 0x0002e1d4,lp
ram:0006bd2c  movhi 0x10b,r0,r11
ram:0006bd30  ld.hu -0x5ac4[r11],r11
ram:0006bd34  mov r11,r7
ram:0006bd36  ld.bu 0x13[sp],r10
ram:0006bd3a  mov r10,r8
ram:0006bd3c  mov 0xcf5f9,r6
ram:0006bd42  jarl 0x0002e230,lp
ram:0006bd46  movhi 0x10b,r0,r1
ram:0006bd4a  st.h r0,-0x5ac4[r1]
ram:0006bd4e  movea 0x10,r0,r17
ram:0006bd52  st.b r17,0x1c[sp]
ram:0006bd56  ld.bu 0x0[r29],r16
ram:0006bd5a  andi 0xf,r16,r15
ram:0006bd5e  ld.bu 0x1c[sp],r14
ram:0006bd62  or r15,r14
ram:0006bd64  st.b r14,0x1c[sp]
ram:0006bd68  movea 0x1c,sp,r12
ram:0006bd6c  addi 0x1,r12,r13
ram:0006bd70  addi 0x1,r29,r11
ram:0006bd74  ld.bu 0x0[r11],r10
ram:0006bd78  st.b r10,0x0[r13]
ram:0006bd7c  movea 0x1c,sp,r16
ram:0006bd80  addi 0x2,r16,r17
ram:0006bd84  mov 0x3,r15
ram:0006bd86  st.b r15,0x0[r17]
ram:0006bd8a  movea 0xd0,r0,r6
ram:0006bd8e  movea 0x1c,sp,r7
ram:0006bd92  mov 0x6,r8
ram:0006bd94  jarl 0x00039aae,lp
ram:0006bd98  jr 0x0006beac
ram:0006bd9c  LAB_ram_0006bd9c: movhi 0x10b,r0,r14
ram:0006bda0  ld.hu -0x5ac4[r14],r14
ram:0006bda4  mov r14,r6
ram:0006bda6  addi 0x2,r29,r13
ram:0006bdaa  mov r13,r7
ram:0006bdac  ld.bu 0x13[sp],r12
ram:0006bdb0  mov r12,r11
ram:0006bdb2  mov r11,r8
ram:0006bdb4  jarl 0x00069710,lp
ram:0006bdb8  cmp r0,r10
ram:0006bdba  be 0x0006bde8
ram:0006bdbc  movea 0xf3,r0,r6
ram:0006bdc0  movea 0x13,sp,r7
ram:0006bdc4  mov 0x1,r8
ram:0006bdc6  jarl 0x00039c00,lp
ram:0006bdca  cmp r0,r10
ram:0006bdcc  bne 0x0006beac
ram:0006bdce  movhi 0x10d,r0,r6
ram:0006bdd2  ld.w 0x5034[r6],r6
ram:0006bdd6  mov 0x1,r7
ram:0006bdd8  jarl 0x0002e1d4,lp
ram:0006bddc  mov 0xcf571,r6
ram:0006bde2  jarl 0x0002e230,lp
ram:0006bde6  br 0x0006beac
ram:0006bde8  LAB_ram_0006bde8: movhi 0x10d,r0,r6
ram:0006bdec  ld.w 0x5034[r6],r6
ram:0006bdf0  mov 0x1,r7
ram:0006bdf2  jarl 0x0002e1d4,lp
ram:0006bdf6  addi 0x1,r29,r10
ram:0006bdfa  ld.bu 0x0[r10],r17
ram:0006bdfe  mov r17,r16
ram:0006be00  sar 0x4,r16
ram:0006be02  andi 0xf,r16,r15
ram:0006be06  mov r15,r7
ram:0006be08  movhi 0x10b,r0,r14
ram:0006be0c  ld.hu -0x5ac4[r14],r14
ram:0006be10  mov r14,r8
ram:0006be12  ld.bu 0x13[sp],r13
ram:0006be16  mov r13,r9
ram:0006be18  movea 0x14,sp,r11
ram:0006be1c  addi 0x2,r11,r12
ram:0006be20  ld.bu 0x0[r12],r10
ram:0006be24  st.w r10,0x0[sp]
ram:0006be28  movea 0x14,sp,r16
ram:0006be2c  addi 0x3,r16,r17
ram:0006be30  ld.bu 0x0[r17],r15
ram:0006be34  st.w r15,0x4[sp]
ram:0006be38  movea 0x14,sp,r12
ram:0006be3c  addi 0x4,r12,r14
ram:0006be40  ld.bu 0x0[r14],r11
ram:0006be44  st.w r11,0x8[sp]
ram:0006be48  movea 0x14,sp,r16
ram:0006be4c  addi 0x5,r16,r17
ram:0006be50  ld.bu 0x0[r17],r14
ram:0006be54  st.w r14,0xc[sp]
ram:0006be58  mov 0xcf5a5,r6
ram:0006be5e  jarl 0x0002e230,lp
ram:0006be62  movea 0x10,r0,r13
ram:0006be66  st.b r13,0x1c[sp]
ram:0006be6a  ld.bu 0x0[r29],r12
ram:0006be6e  andi 0xf,r12,r11
ram:0006be72  ld.bu 0x1c[sp],r10
ram:0006be76  or r11,r10
ram:0006be78  st.b r10,0x1c[sp]
ram:0006be7c  movea 0x1c,sp,r16
ram:0006be80  addi 0x1,r16,r17
ram:0006be84  addi 0x1,r29,r15
ram:0006be88  ld.bu 0x0[r15],r14
ram:0006be8c  st.b r14,0x0[r17]
ram:0006be90  movea 0x1c,sp,r12
ram:0006be94  addi 0x2,r12,r13
ram:0006be98  mov 0x4,r11
ram:0006be9a  st.b r11,0x0[r13]
ram:0006be9e  movea 0xd0,r0,r6
ram:0006bea2  movea 0x1c,sp,r7
ram:0006bea6  mov 0x6,r8
ram:0006bea8  jarl 0x00039aae,lp
ram:0006beac  LAB_ram_0006beac: ld.w 0x28[sp],lp
ram:0006beb0  ld.w 0x24[sp],r29
ram:0006beb4  addi 0x2c,sp,sp
ram:0006beb8  jmp [lp]
*/
