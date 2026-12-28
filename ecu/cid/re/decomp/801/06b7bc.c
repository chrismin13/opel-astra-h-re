// ft_read_chip @ ram:0006b7bc  (984 bytes)

/* Reads up to 4 bytes from the EEPROM chip */

void ft_read_chip(byte *param_1)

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
  
  local_14 = DAT_ram_000cf4b1;
  local_13 = DAT_ram_000cf4b2;
  local_12 = DAT_ram_000cf4b3;
  uStack_11 = DAT_ram_000cf4b4;
  uStack_10 = DAT_ram_000cf4b5;
  uStack_f = DAT_ram_000cf4b6;
  local_1c = DAT_ram_000cf4b9;
  local_1b = DAT_ram_000cf4ba;
  local_1a = DAT_ram_000cf4bb;
  local_19 = DAT_ram_000cf4bc;
  local_18 = DAT_ram_000cf4bd;
  local_17 = DAT_ram_000cf4be;
  uVar2 = (int)(uint)param_1[1] >> 4;
  uVar3 = (uint)(param_1[1] & 0xf);
  if (((*param_1 & 0xf) == 0) && ((uVar2 < 2 || (0xe < uVar2)))) {
    if (3 < uVar3) {
      uVar3 = 4;
    }
    if (uVar2 == 0) {
      DAT_ram_010aa53c = CONCAT11(param_1[4],param_1[5]);
    }
    else if (uVar2 == 1) {
      DAT_ram_010aa53c = DAT_ram_010aa53c + (short)uVar3;
    }
    else {
      DAT_ram_010aa53c = DAT_ram_010aa53c - (short)uVar3;
    }
    if (uVar3 + DAT_ram_010aa53c < 0x401) {
      iVar1 = eeprom_chip_read(DAT_ram_010aa53c,&local_1a,uVar3);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010d5034,1);
        log_printf("REQUEST_DATA read FAILED : 0x%x %d %d 0x%x 0x%x 0x%x 0x%x\n",
                   (int)(uint)param_1[1] >> 4,DAT_ram_010aa53c,uVar3,local_1a,local_19,local_18,
                   local_17);
        local_14 = *param_1 & 0xf | 0x10;
        local_13 = param_1[1];
        local_12 = 2;
        cs_call_subscribers(0xd0,&local_14,6);
      }
      else {
        log_begin_module(DAT_ram_010d5034,8);
        log_printf("REQUEST_DATA read: %d %d 0x%x 0x%x 0x%x 0x%x\n",DAT_ram_010aa53c,uVar3,local_1a,
                   local_19,local_18,local_17);
        local_1c = (byte)(DAT_ram_010aa53c >> 8) & 0xf | 0x50;
        local_1b = (undefined1)DAT_ram_010aa53c;
        cs_call_subscribers(0xd0,&local_1c,6);
      }
    }
    else {
      DAT_ram_010aa53c = 0;
      log_begin_module(DAT_ram_010d5034,1);
      log_printf("REQUEST_DATA: %d %d\n",DAT_ram_010aa53c,uVar3);
      local_14 = *param_1 & 0xf | 0x10;
      local_13 = param_1[1];
      local_12 = 3;
      cs_call_subscribers(0xd0,&local_14,6);
    }
  }
  else {
    log_begin_module(DAT_ram_010d5034,1);
    log_printf("REQUEST_DATA: 0x%x 0x%x\n",*param_1,param_1[1]);
    local_14 = *param_1 & 0xf | 0x10;
    local_13 = param_1[1];
    local_12 = 2;
    cs_call_subscribers(0xd0,&local_14,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006b7bc  addi -0x2c,sp,sp
ram:0006b7c0  st.w lp,0x28[sp]
ram:0006b7c4  st.w r28,0x24[sp]
ram:0006b7c8  st.w r29,0x20[sp]
ram:0006b7cc  mov r6,r29
ram:0006b7ce  mov 0xcf4b1,r17
ram:0006b7d4  movea 0x18,sp,r16
ram:0006b7d8  ld.b 0x0[r17],r15
ram:0006b7dc  st.b r15,0x0[r16]
ram:0006b7e0  ld.b 0x1[r17],r14
ram:0006b7e4  st.b r14,0x1[r16]
ram:0006b7e8  ld.b 0x2[r17],r13
ram:0006b7ec  st.b r13,0x2[r16]
ram:0006b7f0  ld.b 0x3[r17],r12
ram:0006b7f4  st.b r12,0x3[r16]
ram:0006b7f8  ld.b 0x4[r17],r11
ram:0006b7fc  st.b r11,0x4[r16]
ram:0006b800  ld.b 0x5[r17],r10
ram:0006b804  st.b r10,0x5[r16]
ram:0006b808  mov 0xcf4b9,r17
ram:0006b80e  movea 0x10,sp,r16
ram:0006b812  ld.b 0x0[r17],r15
ram:0006b816  st.b r15,0x0[r16]
ram:0006b81a  ld.b 0x1[r17],r14
ram:0006b81e  st.b r14,0x1[r16]
ram:0006b822  ld.b 0x2[r17],r13
ram:0006b826  st.b r13,0x2[r16]
ram:0006b82a  ld.b 0x3[r17],r12
ram:0006b82e  st.b r12,0x3[r16]
ram:0006b832  ld.b 0x4[r17],r11
ram:0006b836  st.b r11,0x4[r16]
ram:0006b83a  ld.b 0x5[r17],r10
ram:0006b83e  st.b r10,0x5[r16]
ram:0006b842  ld.bu 0x0[r29],r17
ram:0006b846  andi 0xf,r17,r16
ram:0006b84a  mov r16,r15
ram:0006b84c  zxb r15
ram:0006b84e  mov r15,r9
ram:0006b850  addi 0x1,r29,r14
ram:0006b854  ld.bu 0x0[r14],r13
ram:0006b858  mov r13,r12
ram:0006b85a  sar 0x4,r12
ram:0006b85c  andi 0xf,r12,r11
ram:0006b860  mov r11,r10
ram:0006b862  zxb r10
ram:0006b864  addi 0x1,r29,r17
ram:0006b868  ld.bu 0x0[r17],r16
ram:0006b86c  andi 0xf,r16,r15
ram:0006b870  mov r15,r14
ram:0006b872  zxb r14
ram:0006b874  mov r14,r28
ram:0006b876  mov r9,r13
ram:0006b878  cmp r0,r13
ram:0006b87a  bne 0x0006b888
ram:0006b87c  mov r10,r12
ram:0006b87e  cmp 0x2,r12
ram:0006b880  bc 0x0006b8fe
ram:0006b882  mov r10,r11
ram:0006b884  cmp 0xe,r11
ram:0006b886  bh 0x0006b8fe
ram:0006b888  LAB_ram_0006b888: movhi 0x10d,r0,r6
ram:0006b88c  ld.w 0x5034[r6],r6
ram:0006b890  mov 0x1,r7
ram:0006b892  jarl 0x0002e1d4,lp
ram:0006b896  ld.bu 0x0[r29],r10
ram:0006b89a  mov r10,r7
ram:0006b89c  addi 0x1,r29,r17
ram:0006b8a0  ld.bu 0x0[r17],r16
ram:0006b8a4  mov r16,r8
ram:0006b8a6  mov 0xcf4f1,r6
ram:0006b8ac  jarl 0x0002e230,lp
ram:0006b8b0  movea 0x10,r0,r15
ram:0006b8b4  st.b r15,0x18[sp]
ram:0006b8b8  ld.bu 0x0[r29],r14
ram:0006b8bc  andi 0xf,r14,r13
ram:0006b8c0  ld.bu 0x18[sp],r12
ram:0006b8c4  or r13,r12
ram:0006b8c6  st.b r12,0x18[sp]
ram:0006b8ca  movea 0x18,sp,r10
ram:0006b8ce  addi 0x1,r10,r11
ram:0006b8d2  addi 0x1,r29,r17
ram:0006b8d6  ld.bu 0x0[r17],r16
ram:0006b8da  st.b r16,0x0[r11]
ram:0006b8de  movea 0x18,sp,r14
ram:0006b8e2  addi 0x2,r14,r15
ram:0006b8e6  mov 0x2,r13
ram:0006b8e8  st.b r13,0x0[r15]
ram:0006b8ec  movea 0xd0,r0,r6
ram:0006b8f0  movea 0x18,sp,r7
ram:0006b8f4  mov 0x6,r8
ram:0006b8f6  jarl 0x00039aae,lp
ram:0006b8fa  jr 0x0006bb82
ram:0006b8fe  LAB_ram_0006b8fe: mov r28,r12
ram:0006b900  cmp 0x4,r12
ram:0006b902  bc 0x0006b906
ram:0006b904  mov 0x4,r28
ram:0006b906  LAB_ram_0006b906: mov r10,r11
ram:0006b908  cmp r0,r11
ram:0006b90a  bne 0x0006b932
ram:0006b90c  addi 0x4,r29,r10
ram:0006b910  ld.bu 0x0[r10],r17
ram:0006b914  mov r17,r16
ram:0006b916  shl 0x8,r16
ram:0006b918  addi 0x5,r29,r15
ram:0006b91c  ld.bu 0x0[r15],r14
ram:0006b920  mov r14,r13
ram:0006b922  or r16,r13
ram:0006b924  mov r13,r12
ram:0006b926  zxh r12
ram:0006b928  movhi 0x10b,r0,r1
ram:0006b92c  st.h r12,-0x5ac4[r1]
ram:0006b930  br 0x0006b962
ram:0006b932  LAB_ram_0006b932: mov r10,r11
ram:0006b934  cmp 0x1,r11
ram:0006b936  bne 0x0006b94e
ram:0006b938  mov r28,r10
ram:0006b93a  mov r10,r17
ram:0006b93c  mov 0x10aa53c,r10
ram:0006b942  ld.hu 0x0[r10],r16
ram:0006b946  add r17,r16
ram:0006b948  st.h r16,0x0[r10]
ram:0006b94c  br 0x0006b962
ram:0006b94e  LAB_ram_0006b94e: mov r28,r15
ram:0006b950  mov r15,r14
ram:0006b952  mov 0x10aa53c,r10
ram:0006b958  ld.hu 0x0[r10],r13
ram:0006b95c  sub r14,r13
ram:0006b95e  st.h r13,0x0[r10]
ram:0006b962  LAB_ram_0006b962: movhi 0x10b,r0,r12
ram:0006b966  ld.hu -0x5ac4[r12],r12
ram:0006b96a  mov r28,r11
ram:0006b96c  mov r11,r10
ram:0006b96e  add r12,r10
ram:0006b970  addi -0x400,r10,r0
ram:0006b974  ble 0x0006b9f2
ram:0006b976  movhi 0x10b,r0,r1
ram:0006b97a  st.h r0,-0x5ac4[r1]
ram:0006b97e  movhi 0x10d,r0,r6
ram:0006b982  ld.w 0x5034[r6],r6
ram:0006b986  mov 0x1,r7
ram:0006b988  jarl 0x0002e1d4,lp
ram:0006b98c  movhi 0x10b,r0,r17
ram:0006b990  ld.hu -0x5ac4[r17],r17
ram:0006b994  mov r17,r7
ram:0006b996  mov r28,r16
ram:0006b998  mov r16,r8
ram:0006b99a  mov 0xcf50d,r6
ram:0006b9a0  jarl 0x0002e230,lp
ram:0006b9a4  movea 0x10,r0,r15
ram:0006b9a8  st.b r15,0x18[sp]
ram:0006b9ac  ld.bu 0x0[r29],r14
ram:0006b9b0  andi 0xf,r14,r13
ram:0006b9b4  ld.bu 0x18[sp],r12
ram:0006b9b8  or r13,r12
ram:0006b9ba  st.b r12,0x18[sp]
ram:0006b9be  movea 0x18,sp,r10
ram:0006b9c2  addi 0x1,r10,r11
ram:0006b9c6  addi 0x1,r29,r17
ram:0006b9ca  ld.bu 0x0[r17],r16
ram:0006b9ce  st.b r16,0x0[r11]
ram:0006b9d2  movea 0x18,sp,r14
ram:0006b9d6  addi 0x2,r14,r15
ram:0006b9da  mov 0x3,r13
ram:0006b9dc  st.b r13,0x0[r15]
ram:0006b9e0  movea 0xd0,r0,r6
ram:0006b9e4  movea 0x18,sp,r7
ram:0006b9e8  mov 0x6,r8
ram:0006b9ea  jarl 0x00039aae,lp
ram:0006b9ee  jr 0x0006bb82
ram:0006b9f2  LAB_ram_0006b9f2: movhi 0x10b,r0,r12
ram:0006b9f6  ld.hu -0x5ac4[r12],r12
ram:0006b9fa  mov r12,r6
ram:0006b9fc  movea 0x10,sp,r10
ram:0006ba00  addi 0x2,r10,r11
ram:0006ba04  mov r11,r7
ram:0006ba06  mov r28,r17
ram:0006ba08  mov r17,r16
ram:0006ba0a  mov r16,r8
ram:0006ba0c  jarl 0x000696b4,lp
ram:0006ba10  cmp r0,r10
ram:0006ba12  be 0x0006bac0
ram:0006ba14  movhi 0x10d,r0,r6
ram:0006ba18  ld.w 0x5034[r6],r6
ram:0006ba1c  mov 0x8,r7
ram:0006ba1e  jarl 0x0002e1d4,lp
ram:0006ba22  movhi 0x10b,r0,r15
ram:0006ba26  ld.hu -0x5ac4[r15],r15
ram:0006ba2a  mov r15,r7
ram:0006ba2c  mov r28,r14
ram:0006ba2e  mov r14,r8
ram:0006ba30  movea 0x10,sp,r12
ram:0006ba34  addi 0x2,r12,r13
ram:0006ba38  ld.bu 0x0[r13],r11
ram:0006ba3c  mov r11,r9
ram:0006ba3e  movea 0x10,sp,r17
ram:0006ba42  addi 0x3,r17,r10
ram:0006ba46  ld.bu 0x0[r10],r16
ram:0006ba4a  st.w r16,0x0[sp]
ram:0006ba4e  movea 0x10,sp,r14
ram:0006ba52  addi 0x4,r14,r15
ram:0006ba56  ld.bu 0x0[r15],r13
ram:0006ba5a  st.w r13,0x4[sp]
ram:0006ba5e  movea 0x10,sp,r10
ram:0006ba62  addi 0x5,r10,r12
ram:0006ba66  ld.bu 0x0[r12],r17
ram:0006ba6a  st.w r17,0x8[sp]
ram:0006ba6e  mov 0xcf4c1,r6
ram:0006ba74  jarl 0x0002e230,lp
ram:0006ba78  movhi 0x10b,r0,r16
ram:0006ba7c  ld.hu -0x5ac4[r16],r16
ram:0006ba80  mov r16,r15
ram:0006ba82  sar 0x8,r15
ram:0006ba84  andi 0xf,r15,r14
ram:0006ba88  ori 0x50,r14,r13
ram:0006ba8c  mov r13,r12
ram:0006ba8e  zxb r12
ram:0006ba90  st.b r12,0x10[sp]
ram:0006ba94  movea 0x10,sp,r10
ram:0006ba98  addi 0x1,r10,r11
ram:0006ba9c  movhi 0x10b,r0,r17
ram:0006baa0  ld.hu -0x5ac4[r17],r17
ram:0006baa4  andi 0xff,r17,r16
ram:0006baa8  mov r16,r15
ram:0006baaa  zxb r15
ram:0006baac  st.b r15,0x0[r11]
ram:0006bab0  movea 0xd0,r0,r6
ram:0006bab4  movea 0x10,sp,r7
ram:0006bab8  mov 0x6,r8
ram:0006baba  jarl 0x00039aae,lp
ram:0006babe  br 0x0006bb82
ram:0006bac0  LAB_ram_0006bac0: movhi 0x10d,r0,r6
ram:0006bac4  ld.w 0x5034[r6],r6
ram:0006bac8  mov 0x1,r7
ram:0006baca  jarl 0x0002e1d4,lp
ram:0006bace  addi 0x1,r29,r14
ram:0006bad2  ld.bu 0x0[r14],r13
ram:0006bad6  mov r13,r12
ram:0006bad8  sar 0x4,r12
ram:0006bada  andi 0xf,r12,r11
ram:0006bade  mov r11,r7
ram:0006bae0  movhi 0x10b,r0,r10
ram:0006bae4  ld.hu -0x5ac4[r10],r10
ram:0006bae8  mov r10,r8
ram:0006baea  mov r28,r17
ram:0006baec  mov r17,r9
ram:0006baee  movea 0x10,sp,r15
ram:0006baf2  addi 0x2,r15,r16
ram:0006baf6  ld.bu 0x0[r16],r14
ram:0006bafa  st.w r14,0x0[sp]
ram:0006bafe  movea 0x10,sp,r12
ram:0006bb02  addi 0x3,r12,r13
ram:0006bb06  ld.bu 0x0[r13],r11
ram:0006bb0a  st.w r11,0x4[sp]
ram:0006bb0e  movea 0x10,sp,r16
ram:0006bb12  addi 0x4,r16,r10
ram:0006bb16  ld.bu 0x0[r10],r15
ram:0006bb1a  st.w r15,0x8[sp]
ram:0006bb1e  movea 0x10,sp,r12
ram:0006bb22  addi 0x5,r12,r13
ram:0006bb26  ld.bu 0x0[r13],r10
ram:0006bb2a  st.w r10,0xc[sp]
ram:0006bb2e  mov 0xcf525,r6
ram:0006bb34  jarl 0x0002e230,lp
ram:0006bb38  movea 0x10,r0,r17
ram:0006bb3c  st.b r17,0x18[sp]
ram:0006bb40  ld.bu 0x0[r29],r16
ram:0006bb44  andi 0xf,r16,r15
ram:0006bb48  ld.bu 0x18[sp],r14
ram:0006bb4c  or r15,r14
ram:0006bb4e  st.b r14,0x18[sp]
ram:0006bb52  movea 0x18,sp,r12
ram:0006bb56  addi 0x1,r12,r13
ram:0006bb5a  addi 0x1,r29,r11
ram:0006bb5e  ld.bu 0x0[r11],r10
ram:0006bb62  st.b r10,0x0[r13]
ram:0006bb66  movea 0x18,sp,r16
ram:0006bb6a  addi 0x2,r16,r17
ram:0006bb6e  mov 0x2,r15
ram:0006bb70  st.b r15,0x0[r17]
ram:0006bb74  movea 0xd0,r0,r6
ram:0006bb78  movea 0x18,sp,r7
ram:0006bb7c  mov 0x6,r8
ram:0006bb7e  jarl 0x00039aae,lp
ram:0006bb82  LAB_ram_0006bb82: ld.w 0x28[sp],lp
ram:0006bb86  ld.w 0x20[sp],r29
ram:0006bb8a  ld.w 0x24[sp],r28
ram:0006bb8e  addi 0x2c,sp,sp
ram:0006bb92  jmp [lp]
*/
