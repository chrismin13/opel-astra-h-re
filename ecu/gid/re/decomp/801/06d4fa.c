// FUN_ram_0006d4fa @ ram:0006d4fa  (1134 bytes)

void FUN_ram_0006d4fa(ushort param_1,byte *param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  byte local_1c;
  byte local_1b;
  char local_1a;
  char local_19;
  char local_18;
  char local_17;
  byte local_14;
  byte local_13;
  undefined1 local_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  
  local_14 = DAT_ram_000d3cd1;
  local_13 = DAT_ram_000d3cd2;
  local_12 = DAT_ram_000d3cd3;
  uStack_11 = DAT_ram_000d3cd4;
  uStack_10 = DAT_ram_000d3cd5;
  uStack_f = DAT_ram_000d3cd6;
  local_1c = DAT_ram_000d3cd9;
  local_1b = DAT_ram_000d3cda;
  local_1a = DAT_ram_000d3cdb;
  local_19 = DAT_ram_000d3cdc;
  local_18 = DAT_ram_000d3cdd;
  local_17 = DAT_ram_000d3cde;
  if (param_2[5] != 0 || (param_2[4] != 0 || (param_2[3] != 0 || param_2[2] != 0))) {
    local_14 = *param_2 & 0xf | 0x10;
    local_13 = param_2[1];
    local_12 = 2;
    cs_post_message(0xd0,&local_14,6);
    return;
  }
  if (param_1 < 0x2a) {
    if (param_1 == 0x25) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      FUN_ram_000acbce(&local_1a,&sw_vers,4);
      cs_post_message(0xd0,&local_1c,6);
      return;
    }
    if (param_1 == 0x26) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      FUN_ram_000acbce(&local_1a,s_1_______ram_00008554,4);
      cs_post_message(0xd0,&local_1c,6);
      return;
    }
    if (param_1 == 0x29) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      local_1a = *DAT_ram_0100027c;
      local_19 = DAT_ram_0100027c[1];
      local_18 = DAT_ram_0100027c[2];
      local_17 = DAT_ram_0100027c[3];
      cs_post_message(0xd0,&local_1c,6);
      return;
    }
  }
  else {
    if (param_1 == 0x2a) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      local_1a = '\0';
      local_19 = 0;
      local_18 = 0;
      local_17 = 0;
      cs_post_message(0xd0,&local_1c,6);
      return;
    }
    if (param_1 == 0x6a) {
      cVar2 = '\0';
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      bVar3 = 0;
      do {
        uVar1 = FUN_ram_0001e3a4(bVar3);
        if ((int)(uVar1 & 2) >> 1 == 1) {
          cVar2 = cVar2 + '\x01';
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < 0x20);
      local_1a = cVar2;
      cs_post_message(0xd0,&local_1c,6);
      return;
    }
    if (param_1 == 0x6f) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      uVar1 = FUN_ram_000a5b0a();
      local_1a = (char)((uVar1 / 10) % 10) + '0';
      local_19 = (char)((int)uVar1 % 10) + '0';
      local_18 = 0;
      local_17 = 0;
      cs_post_message(0xd0,&local_1c,6);
      return;
    }
  }
  local_14 = *param_2 & 0xf | 0x10;
  local_13 = param_2[1];
  local_12 = 1;
  cs_post_message(0xd0,&local_14,6);
  return;
}


/* ---- disassembly ----
ram:0006d4fa  addi -0x1c,sp,sp
ram:0006d4fe  st.w lp,0x18[sp]
ram:0006d502  st.w r28,0x14[sp]
ram:0006d506  st.w r29,0x10[sp]
ram:0006d50a  zxh r6
ram:0006d50c  mov r7,r9
ram:0006d50e  mov 0xd3cd1,r17
ram:0006d514  movea 0x8,sp,r16
ram:0006d518  ld.b 0x0[r17],r15
ram:0006d51c  st.b r15,0x0[r16]
ram:0006d520  ld.b 0x1[r17],r14
ram:0006d524  st.b r14,0x1[r16]
ram:0006d528  ld.b 0x2[r17],r13
ram:0006d52c  st.b r13,0x2[r16]
ram:0006d530  ld.b 0x3[r17],r12
ram:0006d534  st.b r12,0x3[r16]
ram:0006d538  ld.b 0x4[r17],r11
ram:0006d53c  st.b r11,0x4[r16]
ram:0006d540  ld.b 0x5[r17],r10
ram:0006d544  st.b r10,0x5[r16]
ram:0006d548  mov 0xd3cd9,r17
ram:0006d54e  movea 0x0,sp,r16
ram:0006d552  ld.b 0x0[r17],r15
ram:0006d556  st.b r15,0x0[r16]
ram:0006d55a  ld.b 0x1[r17],r14
ram:0006d55e  st.b r14,0x1[r16]
ram:0006d562  ld.b 0x2[r17],r13
ram:0006d566  st.b r13,0x2[r16]
ram:0006d56a  ld.b 0x3[r17],r12
ram:0006d56e  st.b r12,0x3[r16]
ram:0006d572  ld.b 0x4[r17],r11
ram:0006d576  st.b r11,0x4[r16]
ram:0006d57a  ld.b 0x5[r17],r10
ram:0006d57e  st.b r10,0x5[r16]
ram:0006d582  addi 0x2,r9,r17
ram:0006d586  ld.bu 0x0[r17],r16
ram:0006d58a  mov r16,r15
ram:0006d58c  shl 0x18,r15
ram:0006d58e  addi 0x3,r9,r14
ram:0006d592  ld.bu 0x0[r14],r13
ram:0006d596  mov r13,r12
ram:0006d598  shl 0x10,r12
ram:0006d59a  mov r12,r11
ram:0006d59c  or r15,r11
ram:0006d59e  addi 0x4,r9,r10
ram:0006d5a2  ld.bu 0x0[r10],r17
ram:0006d5a6  mov r17,r16
ram:0006d5a8  shl 0x8,r16
ram:0006d5aa  mov r16,r15
ram:0006d5ac  or r11,r15
ram:0006d5ae  addi 0x5,r9,r14
ram:0006d5b2  ld.bu 0x0[r14],r13
ram:0006d5b6  mov r13,r10
ram:0006d5b8  or r15,r10
ram:0006d5ba  cmp r0,r10
ram:0006d5bc  be 0x0006d60c
ram:0006d5be  movea 0x10,r0,r12
ram:0006d5c2  st.b r12,0x8[sp]
ram:0006d5c6  ld.bu 0x0[r9],r11
ram:0006d5ca  andi 0xf,r11,r10
ram:0006d5ce  ld.bu 0x8[sp],r17
ram:0006d5d2  or r10,r17
ram:0006d5d4  st.b r17,0x8[sp]
ram:0006d5d8  movea 0x8,sp,r15
ram:0006d5dc  addi 0x1,r15,r16
ram:0006d5e0  addi 0x1,r9,r14
ram:0006d5e4  ld.bu 0x0[r14],r13
ram:0006d5e8  st.b r13,0x0[r16]
ram:0006d5ec  movea 0x8,sp,r11
ram:0006d5f0  addi 0x2,r11,r12
ram:0006d5f4  mov 0x2,r10
ram:0006d5f6  st.b r10,0x0[r12]
ram:0006d5fa  movea 0xd0,r0,r6
ram:0006d5fe  movea 0x8,sp,r7
ram:0006d602  mov 0x6,r8
ram:0006d604  jarl 0x0003a250,lp
ram:0006d608  jr 0x0006d956
ram:0006d60c  LAB_ram_0006d60c: mov r6,r10
ram:0006d60e  movea 0x2a,r0,r18
ram:0006d612  cmp r18,r10
ram:0006d614  bnc 0x0006d632
ram:0006d616  movea 0x25,r0,r18
ram:0006d61a  cmp r18,r10
ram:0006d61c  be 0x0006d65a
ram:0006d61e  movea 0x26,r0,r18
ram:0006d622  cmp r18,r10
ram:0006d624  be 0x0006d6aa
ram:0006d626  movea 0x29,r0,r18
ram:0006d62a  cmp r18,r10
ram:0006d62c  be 0x0006d700
ram:0006d62e  jr 0x0006d90c
ram:0006d632  LAB_ram_0006d632: movea 0x2a,r0,r18
ram:0006d636  cmp r18,r10
ram:0006d638  bne 0x0006d63e
ram:0006d63a  jr 0x0006d7a0
ram:0006d63e  LAB_ram_0006d63e: movea 0x6a,r0,r18
ram:0006d642  cmp r18,r10
ram:0006d644  bne 0x0006d64a
ram:0006d646  jr 0x0006d80a
ram:0006d64a  LAB_ram_0006d64a: movea 0x6f,r0,r18
ram:0006d64e  cmp r18,r10
ram:0006d650  bne 0x0006d656
ram:0006d652  jr 0x0006d876
ram:0006d656  LAB_ram_0006d656: jr 0x0006d90c
ram:0006d65a  LAB_ram_0006d65a: ld.bu 0x0[r9],r17
ram:0006d65e  andi 0xf,r17,r16
ram:0006d662  ori 0x80,r16,r15
ram:0006d666  mov r15,r14
ram:0006d668  zxb r14
ram:0006d66a  st.b r14,0x0[sp]
ram:0006d66e  movea 0x0,sp,r12
ram:0006d672  addi 0x1,r12,r13
ram:0006d676  addi 0x1,r9,r11
ram:0006d67a  ld.bu 0x0[r11],r10
ram:0006d67e  st.b r10,0x0[r13]
ram:0006d682  movea 0x0,sp,r16
ram:0006d686  addi 0x2,r16,r17
ram:0006d68a  mov r17,r6
ram:0006d68c  mov 0x8550,r7
ram:0006d692  mov 0x4,r8
ram:0006d694  jarl 0x000acbce,lp
ram:0006d698  movea 0xd0,r0,r6
ram:0006d69c  movea 0x0,sp,r7
ram:0006d6a0  mov 0x6,r8
ram:0006d6a2  jarl 0x0003a250,lp
ram:0006d6a6  jr 0x0006d956
ram:0006d6aa  LAB_ram_0006d6aa: ld.bu 0x0[r9],r15
ram:0006d6ae  andi 0xf,r15,r14
ram:0006d6b2  ori 0x80,r14,r13
ram:0006d6b6  mov r13,r12
ram:0006d6b8  zxb r12
ram:0006d6ba  st.b r12,0x0[sp]
ram:0006d6be  movea 0x0,sp,r10
ram:0006d6c2  addi 0x1,r10,r11
ram:0006d6c6  addi 0x1,r9,r17
ram:0006d6ca  ld.bu 0x0[r17],r16
ram:0006d6ce  st.b r16,0x0[r11]
ram:0006d6d2  movea 0x0,sp,r14
ram:0006d6d6  addi 0x2,r14,r15
ram:0006d6da  mov r15,r6
ram:0006d6dc  mov 0x8550,r12
ram:0006d6e2  addi 0x4,r12,r13
ram:0006d6e6  mov r13,r7
ram:0006d6e8  mov 0x4,r8
ram:0006d6ea  jarl 0x000acbce,lp
ram:0006d6ee  movea 0xd0,r0,r6
ram:0006d6f2  movea 0x0,sp,r7
ram:0006d6f6  mov 0x6,r8
ram:0006d6f8  jarl 0x0003a250,lp
ram:0006d6fc  jr 0x0006d956
ram:0006d700  LAB_ram_0006d700: ld.bu 0x0[r9],r11
ram:0006d704  andi 0xf,r11,r10
ram:0006d708  ori 0x80,r10,r17
ram:0006d70c  mov r17,r16
ram:0006d70e  zxb r16
ram:0006d710  st.b r16,0x0[sp]
ram:0006d714  movea 0x0,sp,r14
ram:0006d718  addi 0x1,r14,r15
ram:0006d71c  addi 0x1,r9,r13
ram:0006d720  ld.bu 0x0[r13],r12
ram:0006d724  st.b r12,0x0[r15]
ram:0006d728  movea 0x0,sp,r10
ram:0006d72c  addi 0x2,r10,r11
ram:0006d730  movhi 0x100,r0,r17
ram:0006d734  ld.w 0x27c[r17],r17
ram:0006d738  ld.bu 0x0[r17],r16
ram:0006d73c  st.b r16,0x0[r11]
ram:0006d740  movea 0x0,sp,r14
ram:0006d744  addi 0x3,r14,r15
ram:0006d748  movhi 0x100,r0,r13
ram:0006d74c  ld.w 0x27c[r13],r13
ram:0006d750  add 0x1,r13
ram:0006d752  ld.bu 0x0[r13],r12
ram:0006d756  st.b r12,0x0[r15]
ram:0006d75a  movea 0x0,sp,r10
ram:0006d75e  addi 0x4,r10,r11
ram:0006d762  movhi 0x100,r0,r17
ram:0006d766  ld.w 0x27c[r17],r17
ram:0006d76a  add 0x2,r17
ram:0006d76c  ld.bu 0x0[r17],r16
ram:0006d770  st.b r16,0x0[r11]
ram:0006d774  movea 0x0,sp,r14
ram:0006d778  addi 0x5,r14,r15
ram:0006d77c  movhi 0x100,r0,r13
ram:0006d780  ld.w 0x27c[r13],r13
ram:0006d784  add 0x3,r13
ram:0006d786  ld.bu 0x0[r13],r12
ram:0006d78a  st.b r12,0x0[r15]
ram:0006d78e  movea 0xd0,r0,r6
ram:0006d792  movea 0x0,sp,r7
ram:0006d796  mov 0x6,r8
ram:0006d798  jarl 0x0003a250,lp
ram:0006d79c  jr 0x0006d956
ram:0006d7a0  LAB_ram_0006d7a0: ld.bu 0x0[r9],r11
ram:0006d7a4  andi 0xf,r11,r10
ram:0006d7a8  ori 0x80,r10,r17
ram:0006d7ac  mov r17,r16
ram:0006d7ae  zxb r16
ram:0006d7b0  st.b r16,0x0[sp]
ram:0006d7b4  movea 0x0,sp,r14
ram:0006d7b8  addi 0x1,r14,r15
ram:0006d7bc  addi 0x1,r9,r13
ram:0006d7c0  ld.bu 0x0[r13],r12
ram:0006d7c4  st.b r12,0x0[r15]
ram:0006d7c8  movea 0x0,sp,r10
ram:0006d7cc  addi 0x2,r10,r11
ram:0006d7d0  st.b r0,0x0[r11]
ram:0006d7d4  movea 0x0,sp,r16
ram:0006d7d8  addi 0x3,r16,r17
ram:0006d7dc  st.b r0,0x0[r17]
ram:0006d7e0  movea 0x0,sp,r14
ram:0006d7e4  addi 0x4,r14,r15
ram:0006d7e8  st.b r0,0x0[r15]
ram:0006d7ec  movea 0x0,sp,r12
ram:0006d7f0  addi 0x5,r12,r13
ram:0006d7f4  st.b r0,0x0[r13]
ram:0006d7f8  movea 0xd0,r0,r6
ram:0006d7fc  movea 0x0,sp,r7
ram:0006d800  mov 0x6,r8
ram:0006d802  jarl 0x0003a250,lp
ram:0006d806  jr 0x0006d956
ram:0006d80a  LAB_ram_0006d80a: mov 0x0,r28
ram:0006d80c  ld.bu 0x0[r9],r11
ram:0006d810  andi 0xf,r11,r10
ram:0006d814  ori 0x80,r10,r17
ram:0006d818  mov r17,r16
ram:0006d81a  zxb r16
ram:0006d81c  st.b r16,0x0[sp]
ram:0006d820  movea 0x0,sp,r14
ram:0006d824  addi 0x1,r14,r15
ram:0006d828  addi 0x1,r9,r13
ram:0006d82c  ld.bu 0x0[r13],r12
ram:0006d830  st.b r12,0x0[r15]
ram:0006d834  mov 0x0,r29
ram:0006d836  LAB_ram_0006d836: mov r29,r11
ram:0006d838  mov r11,r6
ram:0006d83a  jarl 0x0001e3a4,lp
ram:0006d83e  andi 0x2,r10,r17
ram:0006d842  mov r17,r16
ram:0006d844  sar 0x1,r16
ram:0006d846  cmp 0x1,r16
ram:0006d848  bne 0x0006d84e
ram:0006d84a  add 0x1,r28
ram:0006d84c  zxb r28
ram:0006d84e  LAB_ram_0006d84e: add 0x1,r29
ram:0006d850  zxb r29
ram:0006d852  mov r29,r15
ram:0006d854  addi -0x20,r15,r0
ram:0006d858  bnc 0x0006d836
ram:0006d85a  movea 0x0,sp,r13
ram:0006d85e  addi 0x2,r13,r14
ram:0006d862  st.b r28,0x0[r14]
ram:0006d866  movea 0xd0,r0,r6
ram:0006d86a  movea 0x0,sp,r7
ram:0006d86e  mov 0x6,r8
ram:0006d870  jarl 0x0003a250,lp
ram:0006d874  br 0x0006d956
ram:0006d876  LAB_ram_0006d876: ld.bu 0x0[r9],r12
ram:0006d87a  andi 0xf,r12,r11
ram:0006d87e  ori 0x80,r11,r10
ram:0006d882  mov r10,r17
ram:0006d884  zxb r17
ram:0006d886  st.b r17,0x0[sp]
ram:0006d88a  movea 0x0,sp,r15
ram:0006d88e  addi 0x1,r15,r16
ram:0006d892  addi 0x1,r9,r14
ram:0006d896  ld.bu 0x0[r14],r13
ram:0006d89a  st.b r13,0x0[r16]
ram:0006d89e  jarl 0x000a5b0a,lp
ram:0006d8a2  mov r10,r9
ram:0006d8a4  movea 0x0,sp,r11
ram:0006d8a8  addi 0x2,r11,r12
ram:0006d8ac  mov 0xa,r17
ram:0006d8ae  mov r9,r16
ram:0006d8b0  divh r17,r16
ram:0006d8b2  mov r16,r10
ram:0006d8b4  mov 0xa,r14
ram:0006d8b6  mov r10,r13
ram:0006d8b8  divh r14,r13,r15
ram:0006d8bc  addi 0x30,r15,r11
ram:0006d8c0  mov r11,r10
ram:0006d8c2  zxb r10
ram:0006d8c4  st.b r10,0x0[r12]
ram:0006d8c8  movea 0x0,sp,r16
ram:0006d8cc  addi 0x3,r16,r17
ram:0006d8d0  mov 0xa,r14
ram:0006d8d2  mov r9,r13
ram:0006d8d4  divh r14,r13,r15
ram:0006d8d8  addi 0x30,r15,r12
ram:0006d8dc  mov r12,r11
ram:0006d8de  zxb r11
ram:0006d8e0  st.b r11,0x0[r17]
ram:0006d8e4  movea 0x0,sp,r17
ram:0006d8e8  addi 0x4,r17,r10
ram:0006d8ec  st.b r0,0x0[r10]
ram:0006d8f0  movea 0x0,sp,r15
ram:0006d8f4  addi 0x5,r15,r16
ram:0006d8f8  st.b r0,0x0[r16]
ram:0006d8fc  movea 0xd0,r0,r6
ram:0006d900  movea 0x0,sp,r7
ram:0006d904  mov 0x6,r8
ram:0006d906  jarl 0x0003a250,lp
ram:0006d90a  br 0x0006d956
ram:0006d90c  LAB_ram_0006d90c: movea 0x10,r0,r14
ram:0006d910  st.b r14,0x8[sp]
ram:0006d914  ld.bu 0x0[r9],r13
ram:0006d918  andi 0xf,r13,r12
ram:0006d91c  ld.bu 0x8[sp],r11
ram:0006d920  or r12,r11
ram:0006d922  st.b r11,0x8[sp]
ram:0006d926  movea 0x8,sp,r17
ram:0006d92a  addi 0x1,r17,r10
ram:0006d92e  addi 0x1,r9,r16
ram:0006d932  ld.bu 0x0[r16],r15
ram:0006d936  st.b r15,0x0[r10]
ram:0006d93a  movea 0x8,sp,r13
ram:0006d93e  addi 0x2,r13,r14
ram:0006d942  mov 0x1,r12
ram:0006d944  st.b r12,0x0[r14]
ram:0006d948  movea 0xd0,r0,r6
ram:0006d94c  movea 0x8,sp,r7
ram:0006d950  mov 0x6,r8
ram:0006d952  jarl 0x0003a250,lp
ram:0006d956  LAB_ram_0006d956: ld.w 0x18[sp],lp
ram:0006d95a  ld.w 0x10[sp],r29
ram:0006d95e  ld.w 0x14[sp],r28
ram:0006d962  addi 0x1c,sp,sp
ram:0006d966  jmp [lp]
*/
