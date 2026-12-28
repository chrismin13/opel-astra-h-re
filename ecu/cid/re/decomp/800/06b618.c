// ft_read_chip @ ram:0006b618  (984 bytes)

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
  
  local_14 = DAT_ram_000ce491;
  local_13 = DAT_ram_000ce492;
  local_12 = DAT_ram_000ce493;
  uStack_11 = DAT_ram_000ce494;
  uStack_10 = DAT_ram_000ce495;
  uStack_f = DAT_ram_000ce496;
  local_1c = DAT_ram_000ce499;
  local_1b = DAT_ram_000ce49a;
  local_1a = DAT_ram_000ce49b;
  local_19 = DAT_ram_000ce49c;
  local_18 = DAT_ram_000ce49d;
  local_17 = DAT_ram_000ce49e;
  uVar2 = (int)(uint)param_1[1] >> 4;
  uVar3 = (uint)(param_1[1] & 0xf);
  if (((*param_1 & 0xf) == 0) && ((uVar2 < 2 || (0xe < uVar2)))) {
    if (3 < uVar3) {
      uVar3 = 4;
    }
    if (uVar2 == 0) {
      DAT_ram_010aa410 = CONCAT11(param_1[4],param_1[5]);
    }
    else if (uVar2 == 1) {
      DAT_ram_010aa410 = DAT_ram_010aa410 + (short)uVar3;
    }
    else {
      DAT_ram_010aa410 = DAT_ram_010aa410 - (short)uVar3;
    }
    if (uVar3 + DAT_ram_010aa410 < 0x401) {
      iVar1 = eeprom_chip_read(DAT_ram_010aa410,&local_1a,uVar3);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010d470c,1);
        log_printf("REQUEST_DATA read FAILED : 0x%x %d %d 0x%x 0x%x 0x%x 0x%x\n",
                   (int)(uint)param_1[1] >> 4,DAT_ram_010aa410,uVar3,local_1a,local_19,local_18,
                   local_17);
        local_14 = *param_1 & 0xf | 0x10;
        local_13 = param_1[1];
        local_12 = 2;
        cs_call_subscribers(0xd0,&local_14,6);
      }
      else {
        log_begin_module(DAT_ram_010d470c,8);
        log_printf("REQUEST_DATA read: %d %d 0x%x 0x%x 0x%x 0x%x\n",DAT_ram_010aa410,uVar3,local_1a,
                   local_19,local_18,local_17);
        local_1c = (byte)(DAT_ram_010aa410 >> 8) & 0xf | 0x50;
        local_1b = (undefined1)DAT_ram_010aa410;
        cs_call_subscribers(0xd0,&local_1c,6);
      }
    }
    else {
      DAT_ram_010aa410 = 0;
      log_begin_module(DAT_ram_010d470c,1);
      log_printf("REQUEST_DATA: %d %d\n",DAT_ram_010aa410,uVar3);
      local_14 = *param_1 & 0xf | 0x10;
      local_13 = param_1[1];
      local_12 = 3;
      cs_call_subscribers(0xd0,&local_14,6);
    }
  }
  else {
    log_begin_module(DAT_ram_010d470c,1);
    log_printf("REQUEST_DATA: 0x%x 0x%x\n",*param_1,param_1[1]);
    local_14 = *param_1 & 0xf | 0x10;
    local_13 = param_1[1];
    local_12 = 2;
    cs_call_subscribers(0xd0,&local_14,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006b618  addi -0x2c,sp,sp
ram:0006b61c  st.w lp,0x28[sp]
ram:0006b620  st.w r28,0x24[sp]
ram:0006b624  st.w r29,0x20[sp]
ram:0006b628  mov r6,r29
ram:0006b62a  mov 0xce491,r17
ram:0006b630  movea 0x18,sp,r16
ram:0006b634  ld.b 0x0[r17],r15
ram:0006b638  st.b r15,0x0[r16]
ram:0006b63c  ld.b 0x1[r17],r14
ram:0006b640  st.b r14,0x1[r16]
ram:0006b644  ld.b 0x2[r17],r13
ram:0006b648  st.b r13,0x2[r16]
ram:0006b64c  ld.b 0x3[r17],r12
ram:0006b650  st.b r12,0x3[r16]
ram:0006b654  ld.b 0x4[r17],r11
ram:0006b658  st.b r11,0x4[r16]
ram:0006b65c  ld.b 0x5[r17],r10
ram:0006b660  st.b r10,0x5[r16]
ram:0006b664  mov 0xce499,r17
ram:0006b66a  movea 0x10,sp,r16
ram:0006b66e  ld.b 0x0[r17],r15
ram:0006b672  st.b r15,0x0[r16]
ram:0006b676  ld.b 0x1[r17],r14
ram:0006b67a  st.b r14,0x1[r16]
ram:0006b67e  ld.b 0x2[r17],r13
ram:0006b682  st.b r13,0x2[r16]
ram:0006b686  ld.b 0x3[r17],r12
ram:0006b68a  st.b r12,0x3[r16]
ram:0006b68e  ld.b 0x4[r17],r11
ram:0006b692  st.b r11,0x4[r16]
ram:0006b696  ld.b 0x5[r17],r10
ram:0006b69a  st.b r10,0x5[r16]
ram:0006b69e  ld.bu 0x0[r29],r17
ram:0006b6a2  andi 0xf,r17,r16
ram:0006b6a6  mov r16,r15
ram:0006b6a8  zxb r15
ram:0006b6aa  mov r15,r9
ram:0006b6ac  addi 0x1,r29,r14
ram:0006b6b0  ld.bu 0x0[r14],r13
ram:0006b6b4  mov r13,r12
ram:0006b6b6  sar 0x4,r12
ram:0006b6b8  andi 0xf,r12,r11
ram:0006b6bc  mov r11,r10
ram:0006b6be  zxb r10
ram:0006b6c0  addi 0x1,r29,r17
ram:0006b6c4  ld.bu 0x0[r17],r16
ram:0006b6c8  andi 0xf,r16,r15
ram:0006b6cc  mov r15,r14
ram:0006b6ce  zxb r14
ram:0006b6d0  mov r14,r28
ram:0006b6d2  mov r9,r13
ram:0006b6d4  cmp r0,r13
ram:0006b6d6  bne 0x0006b6e4
ram:0006b6d8  mov r10,r12
ram:0006b6da  cmp 0x2,r12
ram:0006b6dc  bc 0x0006b75a
ram:0006b6de  mov r10,r11
ram:0006b6e0  cmp 0xe,r11
ram:0006b6e2  bh 0x0006b75a
ram:0006b6e4  LAB_ram_0006b6e4: movhi 0x10d,r0,r6
ram:0006b6e8  ld.w 0x470c[r6],r6
ram:0006b6ec  mov 0x1,r7
ram:0006b6ee  jarl 0x0002e1c2,lp
ram:0006b6f2  ld.bu 0x0[r29],r10
ram:0006b6f6  mov r10,r7
ram:0006b6f8  addi 0x1,r29,r17
ram:0006b6fc  ld.bu 0x0[r17],r16
ram:0006b700  mov r16,r8
ram:0006b702  mov 0xce4d1,r6
ram:0006b708  jarl 0x0002e21e,lp
ram:0006b70c  movea 0x10,r0,r15
ram:0006b710  st.b r15,0x18[sp]
ram:0006b714  ld.bu 0x0[r29],r14
ram:0006b718  andi 0xf,r14,r13
ram:0006b71c  ld.bu 0x18[sp],r12
ram:0006b720  or r13,r12
ram:0006b722  st.b r12,0x18[sp]
ram:0006b726  movea 0x18,sp,r10
ram:0006b72a  addi 0x1,r10,r11
ram:0006b72e  addi 0x1,r29,r17
ram:0006b732  ld.bu 0x0[r17],r16
ram:0006b736  st.b r16,0x0[r11]
ram:0006b73a  movea 0x18,sp,r14
ram:0006b73e  addi 0x2,r14,r15
ram:0006b742  mov 0x2,r13
ram:0006b744  st.b r13,0x0[r15]
ram:0006b748  movea 0xd0,r0,r6
ram:0006b74c  movea 0x18,sp,r7
ram:0006b750  mov 0x6,r8
ram:0006b752  jarl 0x00039a90,lp
ram:0006b756  jr 0x0006b9de
ram:0006b75a  LAB_ram_0006b75a: mov r28,r12
ram:0006b75c  cmp 0x4,r12
ram:0006b75e  bc 0x0006b762
ram:0006b760  mov 0x4,r28
ram:0006b762  LAB_ram_0006b762: mov r10,r11
ram:0006b764  cmp r0,r11
ram:0006b766  bne 0x0006b78e
ram:0006b768  addi 0x4,r29,r10
ram:0006b76c  ld.bu 0x0[r10],r17
ram:0006b770  mov r17,r16
ram:0006b772  shl 0x8,r16
ram:0006b774  addi 0x5,r29,r15
ram:0006b778  ld.bu 0x0[r15],r14
ram:0006b77c  mov r14,r13
ram:0006b77e  or r16,r13
ram:0006b780  mov r13,r12
ram:0006b782  zxh r12
ram:0006b784  movhi 0x10b,r0,r1
ram:0006b788  st.h r12,-0x5bf0[r1]
ram:0006b78c  br 0x0006b7be
ram:0006b78e  LAB_ram_0006b78e: mov r10,r11
ram:0006b790  cmp 0x1,r11
ram:0006b792  bne 0x0006b7aa
ram:0006b794  mov r28,r10
ram:0006b796  mov r10,r17
ram:0006b798  mov 0x10aa410,r10
ram:0006b79e  ld.hu 0x0[r10],r16
ram:0006b7a2  add r17,r16
ram:0006b7a4  st.h r16,0x0[r10]
ram:0006b7a8  br 0x0006b7be
ram:0006b7aa  LAB_ram_0006b7aa: mov r28,r15
ram:0006b7ac  mov r15,r14
ram:0006b7ae  mov 0x10aa410,r10
ram:0006b7b4  ld.hu 0x0[r10],r13
ram:0006b7b8  sub r14,r13
ram:0006b7ba  st.h r13,0x0[r10]
ram:0006b7be  LAB_ram_0006b7be: movhi 0x10b,r0,r12
ram:0006b7c2  ld.hu -0x5bf0[r12],r12
ram:0006b7c6  mov r28,r11
ram:0006b7c8  mov r11,r10
ram:0006b7ca  add r12,r10
ram:0006b7cc  addi -0x400,r10,r0
ram:0006b7d0  ble 0x0006b84e
ram:0006b7d2  movhi 0x10b,r0,r1
ram:0006b7d6  st.h r0,-0x5bf0[r1]
ram:0006b7da  movhi 0x10d,r0,r6
ram:0006b7de  ld.w 0x470c[r6],r6
ram:0006b7e2  mov 0x1,r7
ram:0006b7e4  jarl 0x0002e1c2,lp
ram:0006b7e8  movhi 0x10b,r0,r17
ram:0006b7ec  ld.hu -0x5bf0[r17],r17
ram:0006b7f0  mov r17,r7
ram:0006b7f2  mov r28,r16
ram:0006b7f4  mov r16,r8
ram:0006b7f6  mov 0xce4ed,r6
ram:0006b7fc  jarl 0x0002e21e,lp
ram:0006b800  movea 0x10,r0,r15
ram:0006b804  st.b r15,0x18[sp]
ram:0006b808  ld.bu 0x0[r29],r14
ram:0006b80c  andi 0xf,r14,r13
ram:0006b810  ld.bu 0x18[sp],r12
ram:0006b814  or r13,r12
ram:0006b816  st.b r12,0x18[sp]
ram:0006b81a  movea 0x18,sp,r10
ram:0006b81e  addi 0x1,r10,r11
ram:0006b822  addi 0x1,r29,r17
ram:0006b826  ld.bu 0x0[r17],r16
ram:0006b82a  st.b r16,0x0[r11]
ram:0006b82e  movea 0x18,sp,r14
ram:0006b832  addi 0x2,r14,r15
ram:0006b836  mov 0x3,r13
ram:0006b838  st.b r13,0x0[r15]
ram:0006b83c  movea 0xd0,r0,r6
ram:0006b840  movea 0x18,sp,r7
ram:0006b844  mov 0x6,r8
ram:0006b846  jarl 0x00039a90,lp
ram:0006b84a  jr 0x0006b9de
ram:0006b84e  LAB_ram_0006b84e: movhi 0x10b,r0,r12
ram:0006b852  ld.hu -0x5bf0[r12],r12
ram:0006b856  mov r12,r6
ram:0006b858  movea 0x10,sp,r10
ram:0006b85c  addi 0x2,r10,r11
ram:0006b860  mov r11,r7
ram:0006b862  mov r28,r17
ram:0006b864  mov r17,r16
ram:0006b866  mov r16,r8
ram:0006b868  jarl 0x0006954c,lp
ram:0006b86c  cmp r0,r10
ram:0006b86e  be 0x0006b91c
ram:0006b870  movhi 0x10d,r0,r6
ram:0006b874  ld.w 0x470c[r6],r6
ram:0006b878  mov 0x8,r7
ram:0006b87a  jarl 0x0002e1c2,lp
ram:0006b87e  movhi 0x10b,r0,r15
ram:0006b882  ld.hu -0x5bf0[r15],r15
ram:0006b886  mov r15,r7
ram:0006b888  mov r28,r14
ram:0006b88a  mov r14,r8
ram:0006b88c  movea 0x10,sp,r12
ram:0006b890  addi 0x2,r12,r13
ram:0006b894  ld.bu 0x0[r13],r11
ram:0006b898  mov r11,r9
ram:0006b89a  movea 0x10,sp,r17
ram:0006b89e  addi 0x3,r17,r10
ram:0006b8a2  ld.bu 0x0[r10],r16
ram:0006b8a6  st.w r16,0x0[sp]
ram:0006b8aa  movea 0x10,sp,r14
ram:0006b8ae  addi 0x4,r14,r15
ram:0006b8b2  ld.bu 0x0[r15],r13
ram:0006b8b6  st.w r13,0x4[sp]
ram:0006b8ba  movea 0x10,sp,r10
ram:0006b8be  addi 0x5,r10,r12
ram:0006b8c2  ld.bu 0x0[r12],r17
ram:0006b8c6  st.w r17,0x8[sp]
ram:0006b8ca  mov 0xce4a1,r6
ram:0006b8d0  jarl 0x0002e21e,lp
ram:0006b8d4  movhi 0x10b,r0,r16
ram:0006b8d8  ld.hu -0x5bf0[r16],r16
ram:0006b8dc  mov r16,r15
ram:0006b8de  sar 0x8,r15
ram:0006b8e0  andi 0xf,r15,r14
ram:0006b8e4  ori 0x50,r14,r13
ram:0006b8e8  mov r13,r12
ram:0006b8ea  zxb r12
ram:0006b8ec  st.b r12,0x10[sp]
ram:0006b8f0  movea 0x10,sp,r10
ram:0006b8f4  addi 0x1,r10,r11
ram:0006b8f8  movhi 0x10b,r0,r17
ram:0006b8fc  ld.hu -0x5bf0[r17],r17
ram:0006b900  andi 0xff,r17,r16
ram:0006b904  mov r16,r15
ram:0006b906  zxb r15
ram:0006b908  st.b r15,0x0[r11]
ram:0006b90c  movea 0xd0,r0,r6
ram:0006b910  movea 0x10,sp,r7
ram:0006b914  mov 0x6,r8
ram:0006b916  jarl 0x00039a90,lp
ram:0006b91a  br 0x0006b9de
ram:0006b91c  LAB_ram_0006b91c: movhi 0x10d,r0,r6
ram:0006b920  ld.w 0x470c[r6],r6
ram:0006b924  mov 0x1,r7
ram:0006b926  jarl 0x0002e1c2,lp
ram:0006b92a  addi 0x1,r29,r14
ram:0006b92e  ld.bu 0x0[r14],r13
ram:0006b932  mov r13,r12
ram:0006b934  sar 0x4,r12
ram:0006b936  andi 0xf,r12,r11
ram:0006b93a  mov r11,r7
ram:0006b93c  movhi 0x10b,r0,r10
ram:0006b940  ld.hu -0x5bf0[r10],r10
ram:0006b944  mov r10,r8
ram:0006b946  mov r28,r17
ram:0006b948  mov r17,r9
ram:0006b94a  movea 0x10,sp,r15
ram:0006b94e  addi 0x2,r15,r16
ram:0006b952  ld.bu 0x0[r16],r14
ram:0006b956  st.w r14,0x0[sp]
ram:0006b95a  movea 0x10,sp,r12
ram:0006b95e  addi 0x3,r12,r13
ram:0006b962  ld.bu 0x0[r13],r11
ram:0006b966  st.w r11,0x4[sp]
ram:0006b96a  movea 0x10,sp,r16
ram:0006b96e  addi 0x4,r16,r10
ram:0006b972  ld.bu 0x0[r10],r15
ram:0006b976  st.w r15,0x8[sp]
ram:0006b97a  movea 0x10,sp,r12
ram:0006b97e  addi 0x5,r12,r13
ram:0006b982  ld.bu 0x0[r13],r10
ram:0006b986  st.w r10,0xc[sp]
ram:0006b98a  mov 0xce505,r6
ram:0006b990  jarl 0x0002e21e,lp
ram:0006b994  movea 0x10,r0,r17
ram:0006b998  st.b r17,0x18[sp]
ram:0006b99c  ld.bu 0x0[r29],r16
ram:0006b9a0  andi 0xf,r16,r15
ram:0006b9a4  ld.bu 0x18[sp],r14
ram:0006b9a8  or r15,r14
ram:0006b9aa  st.b r14,0x18[sp]
ram:0006b9ae  movea 0x18,sp,r12
ram:0006b9b2  addi 0x1,r12,r13
ram:0006b9b6  addi 0x1,r29,r11
ram:0006b9ba  ld.bu 0x0[r11],r10
ram:0006b9be  st.b r10,0x0[r13]
ram:0006b9c2  movea 0x18,sp,r16
ram:0006b9c6  addi 0x2,r16,r17
ram:0006b9ca  mov 0x2,r15
ram:0006b9cc  st.b r15,0x0[r17]
ram:0006b9d0  movea 0xd0,r0,r6
ram:0006b9d4  movea 0x18,sp,r7
ram:0006b9d8  mov 0x6,r8
ram:0006b9da  jarl 0x00039a90,lp
ram:0006b9de  LAB_ram_0006b9de: ld.w 0x28[sp],lp
ram:0006b9e2  ld.w 0x20[sp],r29
ram:0006b9e6  ld.w 0x24[sp],r28
ram:0006b9ea  addi 0x2c,sp,sp
ram:0006b9ee  jmp [lp]
*/
