// ft_on_message @ ram:0006b178  (670 bytes)

/* Task 2: factory test (frames 4C0-4CF area, messages 0xEC/0xD0) */

void ft_on_message(uint param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 uStack_d;
  byte local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  
  local_c = DAT_ram_000ce41d;
  local_b = DAT_ram_000ce41e;
  local_a = DAT_ram_000ce41f;
  local_9 = DAT_ram_000ce420;
  local_8 = DAT_ram_000ce421;
  local_7 = DAT_ram_000ce422;
  if (param_1 < 0xf2) {
    if (param_1 == 0x8e) {
      if (DAT_ram_010aa413 != '\0') {
        DAT_ram_010aa413 = '\0';
        local_c = 0xb0;
        local_b = 0xc;
        cs_call_subscribers(0xd0,&local_c,6);
      }
    }
    else if (param_1 == 0xec) {
      ft_dispatch(param_2);
    }
  }
  else if (param_1 < 0xf3) {
    local_c = 0xb0;
    local_b = (undefined1)DAT_ram_010aa40c;
    if (DAT_ram_010aa412 != '\0') {
      DAT_ram_010aa412 = '\0';
      local_a = 1;
    }
    cs_call_subscribers(0xd0,&local_c,6);
  }
  else if (param_1 == 0xf3) {
    uStack_d = *param_2;
    iVar4 = eeprom_chip_read(DAT_ram_010aa410,&local_a,uStack_d);
    if (iVar4 == 0) {
      iVar4 = cs_post_message(0xf3,&uStack_d,1);
      if (iVar4 == 0) {
        log_begin_module(DAT_ram_010d470c,1);
        log_printf("Postmessage MSG_FT_EEPROM_WRITE_NOT_FINISHED failed");
      }
    }
    else {
      log_begin_module(DAT_ram_010d470c,8);
      log_printf("WRITE_DATA write:  %d %d 0x%x 0x%x 0x%x 0x%x\n",DAT_ram_010aa410,uStack_d,local_a,
                 local_9,local_8,local_7);
      local_c = (byte)((ushort)DAT_ram_010aa410 >> 8) & 0xf | 0x50;
      local_b = (undefined1)DAT_ram_010aa410;
      cs_call_subscribers(0xd0,&local_c,6);
    }
  }
  else if ((param_1 == 0x117) &&
          (bVar1 = DAT_ram_010aa414 | 1, bVar2 = DAT_ram_010aa414 & 2, DAT_ram_010aa414 = bVar1,
          bVar2 != 0)) {
    uVar3 = AppChecksum_GetSum();
    local_c = 0xb0;
    local_b = 7;
    local_a = (undefined1)((ushort)uVar3 >> 8);
    local_9 = (undefined1)uVar3;
    cs_call_subscribers(0xd0,&local_c,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006b178  addi -0x1c,sp,sp
ram:0006b17c  st.w lp,0x18[sp]
ram:0006b180  mov r7,r9
ram:0006b182  mov 0xce41d,r17
ram:0006b188  movea 0x10,sp,r16
ram:0006b18c  ld.b 0x0[r17],r15
ram:0006b190  st.b r15,0x0[r16]
ram:0006b194  ld.b 0x1[r17],r14
ram:0006b198  st.b r14,0x1[r16]
ram:0006b19c  ld.b 0x2[r17],r13
ram:0006b1a0  st.b r13,0x2[r16]
ram:0006b1a4  ld.b 0x3[r17],r12
ram:0006b1a8  st.b r12,0x3[r16]
ram:0006b1ac  ld.b 0x4[r17],r11
ram:0006b1b0  st.b r11,0x4[r16]
ram:0006b1b4  ld.b 0x5[r17],r10
ram:0006b1b8  st.b r10,0x5[r16]
ram:0006b1bc  mov r6,r10
ram:0006b1be  movea 0xf2,r0,r18
ram:0006b1c2  cmp r18,r10
ram:0006b1c4  bnc 0x0006b1e0
ram:0006b1c6  movea 0x8e,r0,r18
ram:0006b1ca  cmp r18,r10
ram:0006b1cc  bne 0x0006b1d2
ram:0006b1ce  jr 0x0006b3d4
ram:0006b1d2  LAB_ram_0006b1d2: movea 0xec,r0,r18
ram:0006b1d6  cmp r18,r10
ram:0006b1d8  be 0x0006b1de
ram:0006b1da  jr 0x0006b40c
ram:0006b1de  LAB_ram_0006b1de: br 0x0006b1f6
ram:0006b1e0  LAB_ram_0006b1e0: movea 0xf3,r0,r18
ram:0006b1e4  cmp r18,r10
ram:0006b1e6  bc 0x0006b200
ram:0006b1e8  be 0x0006b2ce
ram:0006b1ea  movea 0x117,r0,r18
ram:0006b1ee  cmp r18,r10
ram:0006b1f0  be 0x0006b250
ram:0006b1f2  jr 0x0006b40c
ram:0006b1f6  LAB_ram_0006b1f6: mov r9,r6
ram:0006b1f8  jarl 0x0006b4a2,lp
ram:0006b1fc  jr 0x0006b40c
ram:0006b200  LAB_ram_0006b200: movea 0xb0,r0,r17
ram:0006b204  st.b r17,0x10[sp]
ram:0006b208  movea 0x10,sp,r15
ram:0006b20c  addi 0x1,r15,r16
ram:0006b210  movhi 0x10b,r0,r14
ram:0006b214  ld.bu -0x5bf4[r14],r14
ram:0006b218  st.b r14,0x0[r16]
ram:0006b21c  movhi 0x10b,r0,r13
ram:0006b220  ld.bu -0x5bee[r13],r13
ram:0006b224  cmp r0,r13
ram:0006b226  be 0x0006b23e
ram:0006b228  movhi 0x10b,r0,r1
ram:0006b22c  st.b r0,-0x5bee[r1]
ram:0006b230  movea 0x10,sp,r11
ram:0006b234  addi 0x2,r11,r12
ram:0006b238  mov 0x1,r10
ram:0006b23a  st.b r10,0x0[r12]
ram:0006b23e  LAB_ram_0006b23e: movea 0xd0,r0,r6
ram:0006b242  movea 0x10,sp,r7
ram:0006b246  mov 0x6,r8
ram:0006b248  jarl 0x00039a90,lp
ram:0006b24c  jr 0x0006b40c
ram:0006b250  LAB_ram_0006b250: mov 0x10aa414,r10
ram:0006b256  mov r10,r17
ram:0006b258  set1 0x0,0x0[r17]
ram:0006b25c  movhi 0x10b,r0,r15
ram:0006b260  ld.bu -0x5bec[r15],r15
ram:0006b264  andi 0x2,r15,r16
ram:0006b268  cmp r0,r16
ram:0006b26a  bne 0x0006b270
ram:0006b26c  jr 0x0006b40c
ram:0006b270  LAB_ram_0006b270: jarl 0x000a2cf4,lp
ram:0006b274  mov r10,r9
ram:0006b276  movea 0xb0,r0,r14
ram:0006b27a  st.b r14,0x10[sp]
ram:0006b27e  movea 0x10,sp,r12
ram:0006b282  addi 0x1,r12,r13
ram:0006b286  mov 0x7,r11
ram:0006b288  st.b r11,0x0[r13]
ram:0006b28c  movea 0x10,sp,r17
ram:0006b290  addi 0x2,r17,r10
ram:0006b294  mov r9,r16
ram:0006b296  mov r16,r15
ram:0006b298  sar 0x8,r15
ram:0006b29a  andi 0xff,r15,r14
ram:0006b29e  mov r14,r13
ram:0006b2a0  zxb r13
ram:0006b2a2  st.b r13,0x0[r10]
ram:0006b2a6  movea 0x10,sp,r11
ram:0006b2aa  addi 0x3,r11,r12
ram:0006b2ae  mov r9,r10
ram:0006b2b0  andi 0xff,r10,r17
ram:0006b2b4  mov r17,r16
ram:0006b2b6  zxb r16
ram:0006b2b8  st.b r16,0x0[r12]
ram:0006b2bc  movea 0xd0,r0,r6
ram:0006b2c0  movea 0x10,sp,r7
ram:0006b2c4  mov 0x6,r8
ram:0006b2c6  jarl 0x00039a90,lp
ram:0006b2ca  jr 0x0006b40c
ram:0006b2ce  LAB_ram_0006b2ce: ld.bu 0x0[r9],r15
ram:0006b2d2  st.b r15,0xf[sp]
ram:0006b2d6  movhi 0x10b,r0,r14
ram:0006b2da  ld.hu -0x5bf0[r14],r14
ram:0006b2de  mov r14,r6
ram:0006b2e0  movea 0x10,sp,r12
ram:0006b2e4  addi 0x2,r12,r13
ram:0006b2e8  mov r13,r7
ram:0006b2ea  ld.bu 0xf[sp],r11
ram:0006b2ee  mov r11,r10
ram:0006b2f0  mov r10,r8
ram:0006b2f2  jarl 0x0006954c,lp
ram:0006b2f6  cmp r0,r10
ram:0006b2f8  be 0x0006b3a8
ram:0006b2fa  movhi 0x10d,r0,r6
ram:0006b2fe  ld.w 0x470c[r6],r6
ram:0006b302  mov 0x8,r7
ram:0006b304  jarl 0x0002e1c2,lp
ram:0006b308  movhi 0x10b,r0,r17
ram:0006b30c  ld.hu -0x5bf0[r17],r17
ram:0006b310  mov r17,r7
ram:0006b312  ld.bu 0xf[sp],r16
ram:0006b316  mov r16,r8
ram:0006b318  movea 0x10,sp,r14
ram:0006b31c  addi 0x2,r14,r15
ram:0006b320  ld.bu 0x0[r15],r13
ram:0006b324  mov r13,r9
ram:0006b326  movea 0x10,sp,r11
ram:0006b32a  addi 0x3,r11,r12
ram:0006b32e  ld.bu 0x0[r12],r10
ram:0006b332  st.w r10,0x0[sp]
ram:0006b336  movea 0x10,sp,r16
ram:0006b33a  addi 0x4,r16,r17
ram:0006b33e  ld.bu 0x0[r17],r15
ram:0006b342  st.w r15,0x4[sp]
ram:0006b346  movea 0x10,sp,r12
ram:0006b34a  addi 0x5,r12,r14
ram:0006b34e  ld.bu 0x0[r14],r11
ram:0006b352  st.w r11,0x8[sp]
ram:0006b356  mov 0xce459,r6
ram:0006b35c  jarl 0x0002e21e,lp
ram:0006b360  movhi 0x10b,r0,r10
ram:0006b364  ld.hu -0x5bf0[r10],r10
ram:0006b368  andi 0xf00,r10,r17
ram:0006b36c  mov r17,r16
ram:0006b36e  sar 0x8,r16
ram:0006b370  ori 0x50,r16,r15
ram:0006b374  mov r15,r14
ram:0006b376  zxb r14
ram:0006b378  st.b r14,0x10[sp]
ram:0006b37c  movea 0x10,sp,r12
ram:0006b380  addi 0x1,r12,r13
ram:0006b384  movhi 0x10b,r0,r11
ram:0006b388  ld.hu -0x5bf0[r11],r11
ram:0006b38c  andi 0xff,r11,r10
ram:0006b390  mov r10,r17
ram:0006b392  zxb r17
ram:0006b394  st.b r17,0x0[r13]
ram:0006b398  movea 0xd0,r0,r6
ram:0006b39c  movea 0x10,sp,r7
ram:0006b3a0  mov 0x6,r8
ram:0006b3a2  jarl 0x00039a90,lp
ram:0006b3a6  br 0x0006b40c
ram:0006b3a8  LAB_ram_0006b3a8: movea 0xf3,r0,r6
ram:0006b3ac  movea 0xf,sp,r7
ram:0006b3b0  mov 0x1,r8
ram:0006b3b2  jarl 0x00039be2,lp
ram:0006b3b6  cmp r0,r10
ram:0006b3b8  bne 0x0006b40c
ram:0006b3ba  movhi 0x10d,r0,r6
ram:0006b3be  ld.w 0x470c[r6],r6
ram:0006b3c2  mov 0x1,r7
ram:0006b3c4  jarl 0x0002e1c2,lp
ram:0006b3c8  mov 0xce425,r6
ram:0006b3ce  jarl 0x0002e21e,lp
ram:0006b3d2  br 0x0006b40c
ram:0006b3d4  LAB_ram_0006b3d4: movhi 0x10b,r0,r16
ram:0006b3d8  ld.bu -0x5bed[r16],r16
ram:0006b3dc  cmp r0,r16
ram:0006b3de  be 0x0006b40c
ram:0006b3e0  movhi 0x10b,r0,r1
ram:0006b3e4  st.b r0,-0x5bed[r1]
ram:0006b3e8  movea 0xb0,r0,r15
ram:0006b3ec  st.b r15,0x10[sp]
ram:0006b3f0  movea 0x10,sp,r13
ram:0006b3f4  addi 0x1,r13,r14
ram:0006b3f8  mov 0xc,r12
ram:0006b3fa  st.b r12,0x0[r14]
ram:0006b3fe  movea 0xd0,r0,r6
ram:0006b402  movea 0x10,sp,r7
ram:0006b406  mov 0x6,r8
ram:0006b408  jarl 0x00039a90,lp
ram:0006b40c  LAB_ram_0006b40c: ld.w 0x18[sp],lp
ram:0006b410  addi 0x1c,sp,sp
ram:0006b414  jmp [lp]
*/
