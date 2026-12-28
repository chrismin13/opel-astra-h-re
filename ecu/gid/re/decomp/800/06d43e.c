// FUN_ram_0006d43e @ ram:0006d43e  (1134 bytes)

void FUN_ram_0006d43e(ushort param_1,byte *param_2)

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
  
  local_14 = DAT_ram_000d2bc9;
  local_13 = DAT_ram_000d2bca;
  local_12 = DAT_ram_000d2bcb;
  uStack_11 = DAT_ram_000d2bcc;
  uStack_10 = DAT_ram_000d2bcd;
  uStack_f = DAT_ram_000d2bce;
  local_1c = DAT_ram_000d2bd1;
  local_1b = DAT_ram_000d2bd2;
  local_1a = DAT_ram_000d2bd3;
  local_19 = DAT_ram_000d2bd4;
  local_18 = DAT_ram_000d2bd5;
  local_17 = DAT_ram_000d2bd6;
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
      FUN_ram_000abd0e(&local_1a,&sw_vers,4);
      cs_post_message(0xd0,&local_1c,6);
      return;
    }
    if (param_1 == 0x26) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      FUN_ram_000abd0e(&local_1a,s_0_______ram_00008554,4);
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
      } while (bVar3 < 0x21);
      local_1a = cVar2;
      cs_post_message(0xd0,&local_1c,6);
      return;
    }
    if (param_1 == 0x6f) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      uVar1 = FUN_ram_000a4d40();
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
ram:0006d43e  addi -0x1c,sp,sp
ram:0006d442  st.w lp,0x18[sp]
ram:0006d446  st.w r28,0x14[sp]
ram:0006d44a  st.w r29,0x10[sp]
ram:0006d44e  zxh r6
ram:0006d450  mov r7,r9
ram:0006d452  mov 0xd2bc9,r17
ram:0006d458  movea 0x8,sp,r16
ram:0006d45c  ld.b 0x0[r17],r15
ram:0006d460  st.b r15,0x0[r16]
ram:0006d464  ld.b 0x1[r17],r14
ram:0006d468  st.b r14,0x1[r16]
ram:0006d46c  ld.b 0x2[r17],r13
ram:0006d470  st.b r13,0x2[r16]
ram:0006d474  ld.b 0x3[r17],r12
ram:0006d478  st.b r12,0x3[r16]
ram:0006d47c  ld.b 0x4[r17],r11
ram:0006d480  st.b r11,0x4[r16]
ram:0006d484  ld.b 0x5[r17],r10
ram:0006d488  st.b r10,0x5[r16]
ram:0006d48c  mov 0xd2bd1,r17
ram:0006d492  movea 0x0,sp,r16
ram:0006d496  ld.b 0x0[r17],r15
ram:0006d49a  st.b r15,0x0[r16]
ram:0006d49e  ld.b 0x1[r17],r14
ram:0006d4a2  st.b r14,0x1[r16]
ram:0006d4a6  ld.b 0x2[r17],r13
ram:0006d4aa  st.b r13,0x2[r16]
ram:0006d4ae  ld.b 0x3[r17],r12
ram:0006d4b2  st.b r12,0x3[r16]
ram:0006d4b6  ld.b 0x4[r17],r11
ram:0006d4ba  st.b r11,0x4[r16]
ram:0006d4be  ld.b 0x5[r17],r10
ram:0006d4c2  st.b r10,0x5[r16]
ram:0006d4c6  addi 0x2,r9,r17
ram:0006d4ca  ld.bu 0x0[r17],r16
ram:0006d4ce  mov r16,r15
ram:0006d4d0  shl 0x18,r15
ram:0006d4d2  addi 0x3,r9,r14
ram:0006d4d6  ld.bu 0x0[r14],r13
ram:0006d4da  mov r13,r12
ram:0006d4dc  shl 0x10,r12
ram:0006d4de  mov r12,r11
ram:0006d4e0  or r15,r11
ram:0006d4e2  addi 0x4,r9,r10
ram:0006d4e6  ld.bu 0x0[r10],r17
ram:0006d4ea  mov r17,r16
ram:0006d4ec  shl 0x8,r16
ram:0006d4ee  mov r16,r15
ram:0006d4f0  or r11,r15
ram:0006d4f2  addi 0x5,r9,r14
ram:0006d4f6  ld.bu 0x0[r14],r13
ram:0006d4fa  mov r13,r10
ram:0006d4fc  or r15,r10
ram:0006d4fe  cmp r0,r10
ram:0006d500  be 0x0006d550
ram:0006d502  movea 0x10,r0,r12
ram:0006d506  st.b r12,0x8[sp]
ram:0006d50a  ld.bu 0x0[r9],r11
ram:0006d50e  andi 0xf,r11,r10
ram:0006d512  ld.bu 0x8[sp],r17
ram:0006d516  or r10,r17
ram:0006d518  st.b r17,0x8[sp]
ram:0006d51c  movea 0x8,sp,r15
ram:0006d520  addi 0x1,r15,r16
ram:0006d524  addi 0x1,r9,r14
ram:0006d528  ld.bu 0x0[r14],r13
ram:0006d52c  st.b r13,0x0[r16]
ram:0006d530  movea 0x8,sp,r11
ram:0006d534  addi 0x2,r11,r12
ram:0006d538  mov 0x2,r10
ram:0006d53a  st.b r10,0x0[r12]
ram:0006d53e  movea 0xd0,r0,r6
ram:0006d542  movea 0x8,sp,r7
ram:0006d546  mov 0x6,r8
ram:0006d548  jarl 0x0003a4e6,lp
ram:0006d54c  jr 0x0006d89a
ram:0006d550  LAB_ram_0006d550: mov r6,r10
ram:0006d552  movea 0x2a,r0,r18
ram:0006d556  cmp r18,r10
ram:0006d558  bnc 0x0006d576
ram:0006d55a  movea 0x25,r0,r18
ram:0006d55e  cmp r18,r10
ram:0006d560  be 0x0006d59e
ram:0006d562  movea 0x26,r0,r18
ram:0006d566  cmp r18,r10
ram:0006d568  be 0x0006d5ee
ram:0006d56a  movea 0x29,r0,r18
ram:0006d56e  cmp r18,r10
ram:0006d570  be 0x0006d644
ram:0006d572  jr 0x0006d850
ram:0006d576  LAB_ram_0006d576: movea 0x2a,r0,r18
ram:0006d57a  cmp r18,r10
ram:0006d57c  bne 0x0006d582
ram:0006d57e  jr 0x0006d6e4
ram:0006d582  LAB_ram_0006d582: movea 0x6a,r0,r18
ram:0006d586  cmp r18,r10
ram:0006d588  bne 0x0006d58e
ram:0006d58a  jr 0x0006d74e
ram:0006d58e  LAB_ram_0006d58e: movea 0x6f,r0,r18
ram:0006d592  cmp r18,r10
ram:0006d594  bne 0x0006d59a
ram:0006d596  jr 0x0006d7ba
ram:0006d59a  LAB_ram_0006d59a: jr 0x0006d850
ram:0006d59e  LAB_ram_0006d59e: ld.bu 0x0[r9],r17
ram:0006d5a2  andi 0xf,r17,r16
ram:0006d5a6  ori 0x80,r16,r15
ram:0006d5aa  mov r15,r14
ram:0006d5ac  zxb r14
ram:0006d5ae  st.b r14,0x0[sp]
ram:0006d5b2  movea 0x0,sp,r12
ram:0006d5b6  addi 0x1,r12,r13
ram:0006d5ba  addi 0x1,r9,r11
ram:0006d5be  ld.bu 0x0[r11],r10
ram:0006d5c2  st.b r10,0x0[r13]
ram:0006d5c6  movea 0x0,sp,r16
ram:0006d5ca  addi 0x2,r16,r17
ram:0006d5ce  mov r17,r6
ram:0006d5d0  mov 0x8550,r7
ram:0006d5d6  mov 0x4,r8
ram:0006d5d8  jarl 0x000abd0e,lp
ram:0006d5dc  movea 0xd0,r0,r6
ram:0006d5e0  movea 0x0,sp,r7
ram:0006d5e4  mov 0x6,r8
ram:0006d5e6  jarl 0x0003a4e6,lp
ram:0006d5ea  jr 0x0006d89a
ram:0006d5ee  LAB_ram_0006d5ee: ld.bu 0x0[r9],r15
ram:0006d5f2  andi 0xf,r15,r14
ram:0006d5f6  ori 0x80,r14,r13
ram:0006d5fa  mov r13,r12
ram:0006d5fc  zxb r12
ram:0006d5fe  st.b r12,0x0[sp]
ram:0006d602  movea 0x0,sp,r10
ram:0006d606  addi 0x1,r10,r11
ram:0006d60a  addi 0x1,r9,r17
ram:0006d60e  ld.bu 0x0[r17],r16
ram:0006d612  st.b r16,0x0[r11]
ram:0006d616  movea 0x0,sp,r14
ram:0006d61a  addi 0x2,r14,r15
ram:0006d61e  mov r15,r6
ram:0006d620  mov 0x8550,r12
ram:0006d626  addi 0x4,r12,r13
ram:0006d62a  mov r13,r7
ram:0006d62c  mov 0x4,r8
ram:0006d62e  jarl 0x000abd0e,lp
ram:0006d632  movea 0xd0,r0,r6
ram:0006d636  movea 0x0,sp,r7
ram:0006d63a  mov 0x6,r8
ram:0006d63c  jarl 0x0003a4e6,lp
ram:0006d640  jr 0x0006d89a
ram:0006d644  LAB_ram_0006d644: ld.bu 0x0[r9],r11
ram:0006d648  andi 0xf,r11,r10
ram:0006d64c  ori 0x80,r10,r17
ram:0006d650  mov r17,r16
ram:0006d652  zxb r16
ram:0006d654  st.b r16,0x0[sp]
ram:0006d658  movea 0x0,sp,r14
ram:0006d65c  addi 0x1,r14,r15
ram:0006d660  addi 0x1,r9,r13
ram:0006d664  ld.bu 0x0[r13],r12
ram:0006d668  st.b r12,0x0[r15]
ram:0006d66c  movea 0x0,sp,r10
ram:0006d670  addi 0x2,r10,r11
ram:0006d674  movhi 0x100,r0,r17
ram:0006d678  ld.w 0x27c[r17],r17
ram:0006d67c  ld.bu 0x0[r17],r16
ram:0006d680  st.b r16,0x0[r11]
ram:0006d684  movea 0x0,sp,r14
ram:0006d688  addi 0x3,r14,r15
ram:0006d68c  movhi 0x100,r0,r13
ram:0006d690  ld.w 0x27c[r13],r13
ram:0006d694  add 0x1,r13
ram:0006d696  ld.bu 0x0[r13],r12
ram:0006d69a  st.b r12,0x0[r15]
ram:0006d69e  movea 0x0,sp,r10
ram:0006d6a2  addi 0x4,r10,r11
ram:0006d6a6  movhi 0x100,r0,r17
ram:0006d6aa  ld.w 0x27c[r17],r17
ram:0006d6ae  add 0x2,r17
ram:0006d6b0  ld.bu 0x0[r17],r16
ram:0006d6b4  st.b r16,0x0[r11]
ram:0006d6b8  movea 0x0,sp,r14
ram:0006d6bc  addi 0x5,r14,r15
ram:0006d6c0  movhi 0x100,r0,r13
ram:0006d6c4  ld.w 0x27c[r13],r13
ram:0006d6c8  add 0x3,r13
ram:0006d6ca  ld.bu 0x0[r13],r12
ram:0006d6ce  st.b r12,0x0[r15]
ram:0006d6d2  movea 0xd0,r0,r6
ram:0006d6d6  movea 0x0,sp,r7
ram:0006d6da  mov 0x6,r8
ram:0006d6dc  jarl 0x0003a4e6,lp
ram:0006d6e0  jr 0x0006d89a
ram:0006d6e4  LAB_ram_0006d6e4: ld.bu 0x0[r9],r11
ram:0006d6e8  andi 0xf,r11,r10
ram:0006d6ec  ori 0x80,r10,r17
ram:0006d6f0  mov r17,r16
ram:0006d6f2  zxb r16
ram:0006d6f4  st.b r16,0x0[sp]
ram:0006d6f8  movea 0x0,sp,r14
ram:0006d6fc  addi 0x1,r14,r15
ram:0006d700  addi 0x1,r9,r13
ram:0006d704  ld.bu 0x0[r13],r12
ram:0006d708  st.b r12,0x0[r15]
ram:0006d70c  movea 0x0,sp,r10
ram:0006d710  addi 0x2,r10,r11
ram:0006d714  st.b r0,0x0[r11]
ram:0006d718  movea 0x0,sp,r16
ram:0006d71c  addi 0x3,r16,r17
ram:0006d720  st.b r0,0x0[r17]
ram:0006d724  movea 0x0,sp,r14
ram:0006d728  addi 0x4,r14,r15
ram:0006d72c  st.b r0,0x0[r15]
ram:0006d730  movea 0x0,sp,r12
ram:0006d734  addi 0x5,r12,r13
ram:0006d738  st.b r0,0x0[r13]
ram:0006d73c  movea 0xd0,r0,r6
ram:0006d740  movea 0x0,sp,r7
ram:0006d744  mov 0x6,r8
ram:0006d746  jarl 0x0003a4e6,lp
ram:0006d74a  jr 0x0006d89a
ram:0006d74e  LAB_ram_0006d74e: mov 0x0,r28
ram:0006d750  ld.bu 0x0[r9],r11
ram:0006d754  andi 0xf,r11,r10
ram:0006d758  ori 0x80,r10,r17
ram:0006d75c  mov r17,r16
ram:0006d75e  zxb r16
ram:0006d760  st.b r16,0x0[sp]
ram:0006d764  movea 0x0,sp,r14
ram:0006d768  addi 0x1,r14,r15
ram:0006d76c  addi 0x1,r9,r13
ram:0006d770  ld.bu 0x0[r13],r12
ram:0006d774  st.b r12,0x0[r15]
ram:0006d778  mov 0x0,r29
ram:0006d77a  LAB_ram_0006d77a: mov r29,r11
ram:0006d77c  mov r11,r6
ram:0006d77e  jarl 0x0001e3a4,lp
ram:0006d782  andi 0x2,r10,r17
ram:0006d786  mov r17,r16
ram:0006d788  sar 0x1,r16
ram:0006d78a  cmp 0x1,r16
ram:0006d78c  bne 0x0006d792
ram:0006d78e  add 0x1,r28
ram:0006d790  zxb r28
ram:0006d792  LAB_ram_0006d792: add 0x1,r29
ram:0006d794  zxb r29
ram:0006d796  mov r29,r15
ram:0006d798  addi -0x21,r15,r0
ram:0006d79c  bnc 0x0006d77a
ram:0006d79e  movea 0x0,sp,r13
ram:0006d7a2  addi 0x2,r13,r14
ram:0006d7a6  st.b r28,0x0[r14]
ram:0006d7aa  movea 0xd0,r0,r6
ram:0006d7ae  movea 0x0,sp,r7
ram:0006d7b2  mov 0x6,r8
ram:0006d7b4  jarl 0x0003a4e6,lp
ram:0006d7b8  br 0x0006d89a
ram:0006d7ba  LAB_ram_0006d7ba: ld.bu 0x0[r9],r12
ram:0006d7be  andi 0xf,r12,r11
ram:0006d7c2  ori 0x80,r11,r10
ram:0006d7c6  mov r10,r17
ram:0006d7c8  zxb r17
ram:0006d7ca  st.b r17,0x0[sp]
ram:0006d7ce  movea 0x0,sp,r15
ram:0006d7d2  addi 0x1,r15,r16
ram:0006d7d6  addi 0x1,r9,r14
ram:0006d7da  ld.bu 0x0[r14],r13
ram:0006d7de  st.b r13,0x0[r16]
ram:0006d7e2  jarl 0x000a4d40,lp
ram:0006d7e6  mov r10,r9
ram:0006d7e8  movea 0x0,sp,r11
ram:0006d7ec  addi 0x2,r11,r12
ram:0006d7f0  mov 0xa,r17
ram:0006d7f2  mov r9,r16
ram:0006d7f4  divh r17,r16
ram:0006d7f6  mov r16,r10
ram:0006d7f8  mov 0xa,r14
ram:0006d7fa  mov r10,r13
ram:0006d7fc  divh r14,r13,r15
ram:0006d800  addi 0x30,r15,r11
ram:0006d804  mov r11,r10
ram:0006d806  zxb r10
ram:0006d808  st.b r10,0x0[r12]
ram:0006d80c  movea 0x0,sp,r16
ram:0006d810  addi 0x3,r16,r17
ram:0006d814  mov 0xa,r14
ram:0006d816  mov r9,r13
ram:0006d818  divh r14,r13,r15
ram:0006d81c  addi 0x30,r15,r12
ram:0006d820  mov r12,r11
ram:0006d822  zxb r11
ram:0006d824  st.b r11,0x0[r17]
ram:0006d828  movea 0x0,sp,r17
ram:0006d82c  addi 0x4,r17,r10
ram:0006d830  st.b r0,0x0[r10]
ram:0006d834  movea 0x0,sp,r15
ram:0006d838  addi 0x5,r15,r16
ram:0006d83c  st.b r0,0x0[r16]
ram:0006d840  movea 0xd0,r0,r6
ram:0006d844  movea 0x0,sp,r7
ram:0006d848  mov 0x6,r8
ram:0006d84a  jarl 0x0003a4e6,lp
ram:0006d84e  br 0x0006d89a
ram:0006d850  LAB_ram_0006d850: movea 0x10,r0,r14
ram:0006d854  st.b r14,0x8[sp]
ram:0006d858  ld.bu 0x0[r9],r13
ram:0006d85c  andi 0xf,r13,r12
ram:0006d860  ld.bu 0x8[sp],r11
ram:0006d864  or r12,r11
ram:0006d866  st.b r11,0x8[sp]
ram:0006d86a  movea 0x8,sp,r17
ram:0006d86e  addi 0x1,r17,r10
ram:0006d872  addi 0x1,r9,r16
ram:0006d876  ld.bu 0x0[r16],r15
ram:0006d87a  st.b r15,0x0[r10]
ram:0006d87e  movea 0x8,sp,r13
ram:0006d882  addi 0x2,r13,r14
ram:0006d886  mov 0x1,r12
ram:0006d888  st.b r12,0x0[r14]
ram:0006d88c  movea 0xd0,r0,r6
ram:0006d890  movea 0x8,sp,r7
ram:0006d894  mov 0x6,r8
ram:0006d896  jarl 0x0003a4e6,lp
ram:0006d89a  LAB_ram_0006d89a: ld.w 0x18[sp],lp
ram:0006d89e  ld.w 0x10[sp],r29
ram:0006d8a2  ld.w 0x14[sp],r28
ram:0006d8a6  addi 0x1c,sp,sp
ram:0006d8aa  jmp [lp]
*/
