// ft_on_message @ ram:0006b31c  (670 bytes)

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
  
  local_c = DAT_ram_000cf43d;
  local_b = DAT_ram_000cf43e;
  local_a = DAT_ram_000cf43f;
  local_9 = DAT_ram_000cf440;
  local_8 = DAT_ram_000cf441;
  local_7 = DAT_ram_000cf442;
  if (param_1 < 0xf2) {
    if (param_1 == 0x8e) {
      if (DAT_ram_010aa53f != '\0') {
        DAT_ram_010aa53f = '\0';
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
    local_b = (undefined1)DAT_ram_010aa538;
    if (DAT_ram_010aa53e != '\0') {
      DAT_ram_010aa53e = '\0';
      local_a = 1;
    }
    cs_call_subscribers(0xd0,&local_c,6);
  }
  else if (param_1 == 0xf3) {
    uStack_d = *param_2;
    iVar4 = eeprom_chip_read(DAT_ram_010aa53c,&local_a,uStack_d);
    if (iVar4 == 0) {
      iVar4 = cs_post_message(0xf3,&uStack_d,1);
      if (iVar4 == 0) {
        log_begin_module(DAT_ram_010d5034,1);
        log_printf("Postmessage MSG_FT_EEPROM_WRITE_NOT_FINISHED failed");
      }
    }
    else {
      log_begin_module(DAT_ram_010d5034,8);
      log_printf("WRITE_DATA write:  %d %d 0x%x 0x%x 0x%x 0x%x\n",DAT_ram_010aa53c,uStack_d,local_a,
                 local_9,local_8,local_7);
      local_c = (byte)((ushort)DAT_ram_010aa53c >> 8) & 0xf | 0x50;
      local_b = (undefined1)DAT_ram_010aa53c;
      cs_call_subscribers(0xd0,&local_c,6);
    }
  }
  else if ((param_1 == 0x117) &&
          (bVar1 = DAT_ram_010aa540 | 1, bVar2 = DAT_ram_010aa540 & 2, DAT_ram_010aa540 = bVar1,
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
ram:0006b31c  addi -0x1c,sp,sp
ram:0006b320  st.w lp,0x18[sp]
ram:0006b324  mov r7,r9
ram:0006b326  mov 0xcf43d,r17
ram:0006b32c  movea 0x10,sp,r16
ram:0006b330  ld.b 0x0[r17],r15
ram:0006b334  st.b r15,0x0[r16]
ram:0006b338  ld.b 0x1[r17],r14
ram:0006b33c  st.b r14,0x1[r16]
ram:0006b340  ld.b 0x2[r17],r13
ram:0006b344  st.b r13,0x2[r16]
ram:0006b348  ld.b 0x3[r17],r12
ram:0006b34c  st.b r12,0x3[r16]
ram:0006b350  ld.b 0x4[r17],r11
ram:0006b354  st.b r11,0x4[r16]
ram:0006b358  ld.b 0x5[r17],r10
ram:0006b35c  st.b r10,0x5[r16]
ram:0006b360  mov r6,r10
ram:0006b362  movea 0xf2,r0,r18
ram:0006b366  cmp r18,r10
ram:0006b368  bnc 0x0006b384
ram:0006b36a  movea 0x8e,r0,r18
ram:0006b36e  cmp r18,r10
ram:0006b370  bne 0x0006b376
ram:0006b372  jr 0x0006b578
ram:0006b376  LAB_ram_0006b376: movea 0xec,r0,r18
ram:0006b37a  cmp r18,r10
ram:0006b37c  be 0x0006b382
ram:0006b37e  jr 0x0006b5b0
ram:0006b382  LAB_ram_0006b382: br 0x0006b39a
ram:0006b384  LAB_ram_0006b384: movea 0xf3,r0,r18
ram:0006b388  cmp r18,r10
ram:0006b38a  bc 0x0006b3a4
ram:0006b38c  be 0x0006b472
ram:0006b38e  movea 0x117,r0,r18
ram:0006b392  cmp r18,r10
ram:0006b394  be 0x0006b3f4
ram:0006b396  jr 0x0006b5b0
ram:0006b39a  LAB_ram_0006b39a: mov r9,r6
ram:0006b39c  jarl 0x0006b646,lp
ram:0006b3a0  jr 0x0006b5b0
ram:0006b3a4  LAB_ram_0006b3a4: movea 0xb0,r0,r17
ram:0006b3a8  st.b r17,0x10[sp]
ram:0006b3ac  movea 0x10,sp,r15
ram:0006b3b0  addi 0x1,r15,r16
ram:0006b3b4  movhi 0x10b,r0,r14
ram:0006b3b8  ld.bu -0x5ac8[r14],r14
ram:0006b3bc  st.b r14,0x0[r16]
ram:0006b3c0  movhi 0x10b,r0,r13
ram:0006b3c4  ld.bu -0x5ac2[r13],r13
ram:0006b3c8  cmp r0,r13
ram:0006b3ca  be 0x0006b3e2
ram:0006b3cc  movhi 0x10b,r0,r1
ram:0006b3d0  st.b r0,-0x5ac2[r1]
ram:0006b3d4  movea 0x10,sp,r11
ram:0006b3d8  addi 0x2,r11,r12
ram:0006b3dc  mov 0x1,r10
ram:0006b3de  st.b r10,0x0[r12]
ram:0006b3e2  LAB_ram_0006b3e2: movea 0xd0,r0,r6
ram:0006b3e6  movea 0x10,sp,r7
ram:0006b3ea  mov 0x6,r8
ram:0006b3ec  jarl 0x00039aae,lp
ram:0006b3f0  jr 0x0006b5b0
ram:0006b3f4  LAB_ram_0006b3f4: mov 0x10aa540,r10
ram:0006b3fa  mov r10,r17
ram:0006b3fc  set1 0x0,0x0[r17]
ram:0006b400  movhi 0x10b,r0,r15
ram:0006b404  ld.bu -0x5ac0[r15],r15
ram:0006b408  andi 0x2,r15,r16
ram:0006b40c  cmp r0,r16
ram:0006b40e  bne 0x0006b414
ram:0006b410  jr 0x0006b5b0
ram:0006b414  LAB_ram_0006b414: jarl 0x000a3ba6,lp
ram:0006b418  mov r10,r9
ram:0006b41a  movea 0xb0,r0,r14
ram:0006b41e  st.b r14,0x10[sp]
ram:0006b422  movea 0x10,sp,r12
ram:0006b426  addi 0x1,r12,r13
ram:0006b42a  mov 0x7,r11
ram:0006b42c  st.b r11,0x0[r13]
ram:0006b430  movea 0x10,sp,r17
ram:0006b434  addi 0x2,r17,r10
ram:0006b438  mov r9,r16
ram:0006b43a  mov r16,r15
ram:0006b43c  sar 0x8,r15
ram:0006b43e  andi 0xff,r15,r14
ram:0006b442  mov r14,r13
ram:0006b444  zxb r13
ram:0006b446  st.b r13,0x0[r10]
ram:0006b44a  movea 0x10,sp,r11
ram:0006b44e  addi 0x3,r11,r12
ram:0006b452  mov r9,r10
ram:0006b454  andi 0xff,r10,r17
ram:0006b458  mov r17,r16
ram:0006b45a  zxb r16
ram:0006b45c  st.b r16,0x0[r12]
ram:0006b460  movea 0xd0,r0,r6
ram:0006b464  movea 0x10,sp,r7
ram:0006b468  mov 0x6,r8
ram:0006b46a  jarl 0x00039aae,lp
ram:0006b46e  jr 0x0006b5b0
ram:0006b472  LAB_ram_0006b472: ld.bu 0x0[r9],r15
ram:0006b476  st.b r15,0xf[sp]
ram:0006b47a  movhi 0x10b,r0,r14
ram:0006b47e  ld.hu -0x5ac4[r14],r14
ram:0006b482  mov r14,r6
ram:0006b484  movea 0x10,sp,r12
ram:0006b488  addi 0x2,r12,r13
ram:0006b48c  mov r13,r7
ram:0006b48e  ld.bu 0xf[sp],r11
ram:0006b492  mov r11,r10
ram:0006b494  mov r10,r8
ram:0006b496  jarl 0x000696b4,lp
ram:0006b49a  cmp r0,r10
ram:0006b49c  be 0x0006b54c
ram:0006b49e  movhi 0x10d,r0,r6
ram:0006b4a2  ld.w 0x5034[r6],r6
ram:0006b4a6  mov 0x8,r7
ram:0006b4a8  jarl 0x0002e1d4,lp
ram:0006b4ac  movhi 0x10b,r0,r17
ram:0006b4b0  ld.hu -0x5ac4[r17],r17
ram:0006b4b4  mov r17,r7
ram:0006b4b6  ld.bu 0xf[sp],r16
ram:0006b4ba  mov r16,r8
ram:0006b4bc  movea 0x10,sp,r14
ram:0006b4c0  addi 0x2,r14,r15
ram:0006b4c4  ld.bu 0x0[r15],r13
ram:0006b4c8  mov r13,r9
ram:0006b4ca  movea 0x10,sp,r11
ram:0006b4ce  addi 0x3,r11,r12
ram:0006b4d2  ld.bu 0x0[r12],r10
ram:0006b4d6  st.w r10,0x0[sp]
ram:0006b4da  movea 0x10,sp,r16
ram:0006b4de  addi 0x4,r16,r17
ram:0006b4e2  ld.bu 0x0[r17],r15
ram:0006b4e6  st.w r15,0x4[sp]
ram:0006b4ea  movea 0x10,sp,r12
ram:0006b4ee  addi 0x5,r12,r14
ram:0006b4f2  ld.bu 0x0[r14],r11
ram:0006b4f6  st.w r11,0x8[sp]
ram:0006b4fa  mov 0xcf479,r6
ram:0006b500  jarl 0x0002e230,lp
ram:0006b504  movhi 0x10b,r0,r10
ram:0006b508  ld.hu -0x5ac4[r10],r10
ram:0006b50c  andi 0xf00,r10,r17
ram:0006b510  mov r17,r16
ram:0006b512  sar 0x8,r16
ram:0006b514  ori 0x50,r16,r15
ram:0006b518  mov r15,r14
ram:0006b51a  zxb r14
ram:0006b51c  st.b r14,0x10[sp]
ram:0006b520  movea 0x10,sp,r12
ram:0006b524  addi 0x1,r12,r13
ram:0006b528  movhi 0x10b,r0,r11
ram:0006b52c  ld.hu -0x5ac4[r11],r11
ram:0006b530  andi 0xff,r11,r10
ram:0006b534  mov r10,r17
ram:0006b536  zxb r17
ram:0006b538  st.b r17,0x0[r13]
ram:0006b53c  movea 0xd0,r0,r6
ram:0006b540  movea 0x10,sp,r7
ram:0006b544  mov 0x6,r8
ram:0006b546  jarl 0x00039aae,lp
ram:0006b54a  br 0x0006b5b0
ram:0006b54c  LAB_ram_0006b54c: movea 0xf3,r0,r6
ram:0006b550  movea 0xf,sp,r7
ram:0006b554  mov 0x1,r8
ram:0006b556  jarl 0x00039c00,lp
ram:0006b55a  cmp r0,r10
ram:0006b55c  bne 0x0006b5b0
ram:0006b55e  movhi 0x10d,r0,r6
ram:0006b562  ld.w 0x5034[r6],r6
ram:0006b566  mov 0x1,r7
ram:0006b568  jarl 0x0002e1d4,lp
ram:0006b56c  mov 0xcf445,r6
ram:0006b572  jarl 0x0002e230,lp
ram:0006b576  br 0x0006b5b0
ram:0006b578  LAB_ram_0006b578: movhi 0x10b,r0,r16
ram:0006b57c  ld.bu -0x5ac1[r16],r16
ram:0006b580  cmp r0,r16
ram:0006b582  be 0x0006b5b0
ram:0006b584  movhi 0x10b,r0,r1
ram:0006b588  st.b r0,-0x5ac1[r1]
ram:0006b58c  movea 0xb0,r0,r15
ram:0006b590  st.b r15,0x10[sp]
ram:0006b594  movea 0x10,sp,r13
ram:0006b598  addi 0x1,r13,r14
ram:0006b59c  mov 0xc,r12
ram:0006b59e  st.b r12,0x0[r14]
ram:0006b5a2  movea 0xd0,r0,r6
ram:0006b5a6  movea 0x10,sp,r7
ram:0006b5aa  mov 0x6,r8
ram:0006b5ac  jarl 0x00039aae,lp
ram:0006b5b0  LAB_ram_0006b5b0: ld.w 0x18[sp],lp
ram:0006b5b4  addi 0x1c,sp,sp
ram:0006b5b8  jmp [lp]
*/
