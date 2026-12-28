// FUN_ram_0003d57e @ ram:0003d57e  (534 bytes)

void FUN_ram_0003d57e(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cStack_16;
  char cStack_15;
  byte bStack_14;
  char cStack_13;
  char cStack_12;
  byte bStack_11;
  
  bVar1 = false;
  iVar5 = 0;
  FUN_ram_0003e67a(&cStack_16,param_1);
  FUN_ram_0003e67a(&cStack_13,param_1 + 0x198);
  if (((cStack_15 != *(char *)(param_1 + 0x331)) || (cStack_16 != *(char *)(param_1 + 0x333))) ||
     (bStack_14 != *(byte *)(param_1 + 0x332))) {
    iVar2 = FUN_ram_00039a4c();
    if (iVar2 != 0) {
      if (*(char *)(param_1 + 0x333) == -0x42) {
        FUN_ram_0003a3a2(0xfa,0,0);
      }
      if (*(char *)(param_1 + 0x334) == '\0') {
        FUN_ram_000a52aa((bStack_14 & 8) != 0);
      }
    }
    if (cStack_15 != *(char *)(param_1 + 0x331)) {
      FUN_ram_00038ce2(param_1 + 0x338,0xa28,0);
    }
    *(char *)(param_1 + 0x331) = cStack_15;
    *(byte *)(param_1 + 0x332) = bStack_14;
    *(char *)(param_1 + 0x333) = cStack_16;
    bVar1 = true;
  }
  if (((*(byte *)(param_1 + 0x332) & 1) == 0) || (cStack_12 == '\0')) {
    if ((cStack_12 != *(char *)(param_1 + 0x334)) ||
       ((cStack_13 != *(char *)(param_1 + 0x336) || (bStack_11 != *(byte *)(param_1 + 0x335))))) {
      iVar5 = FUN_ram_00039a4c();
      if (iVar5 != 0) {
        if (cStack_12 == '\0') {
          FUN_ram_000a52aa((*(byte *)(param_1 + 0x332) & 8) != 0);
        }
        else {
          FUN_ram_000a52aa((bStack_11 & 8) != 0);
        }
      }
      if ((cStack_12 != *(char *)(param_1 + 0x334)) && ((*(byte *)(param_1 + 0x332) & 1) == 0)) {
        FUN_ram_00038ce2(param_1 + 0x34c,0xa28,0);
      }
      *(char *)(param_1 + 0x334) = cStack_12;
      *(byte *)(param_1 + 0x335) = bStack_11;
      *(char *)(param_1 + 0x336) = cStack_13;
      iVar5 = 1;
    }
  }
  else if (*(char *)(param_1 + 0x334) != '\x7f') {
    *(undefined1 *)(param_1 + 0x334) = 0x7f;
    *(undefined1 *)(param_1 + 0x335) = 0;
    *(undefined1 *)(param_1 + 0x336) = 0xff;
    FUN_ram_00038d40(param_1 + 0x34c);
    iVar5 = 1;
  }
  if ((bVar1) || (iVar5 != 0)) {
    FUN_ram_0003d476(param_1);
  }
  if (((bVar1) || (iVar5 != 0)) ||
     (uVar4 = (uint)DAT_ram_01000250, uVar3 = FUN_ram_0003da06(param_1), uVar4 != uVar3)) {
    FUN_ram_0003da36(param_1 + 0x360,iVar5);
  }
  DAT_ram_01000250 = FUN_ram_0003da06(param_1);
  return;
}


/* ---- disassembly ----
ram:0003d57e  addi -0x18,sp,sp
ram:0003d582  st.w lp,0x14[sp]
ram:0003d586  st.w r27,0x10[sp]
ram:0003d58a  st.w r28,0xc[sp]
ram:0003d58e  st.w r29,0x8[sp]
ram:0003d592  mov r6,r29
ram:0003d594  mov 0x0,r27
ram:0003d596  mov 0x0,r28
ram:0003d598  mov r29,r7
ram:0003d59a  movea 0x2,sp,r6
ram:0003d59e  jarl 0x0003e67a,lp
ram:0003d5a2  movea 0x198,r29,r7
ram:0003d5a6  movea 0x5,sp,r6
ram:0003d5aa  jarl 0x0003e67a,lp
ram:0003d5ae  ld.bu 0x3[sp],r17
ram:0003d5b2  ld.bu 0x331[r29],r16
ram:0003d5b6  cmp r16,r17
ram:0003d5b8  bne 0x0003d5d2
ram:0003d5ba  ld.bu 0x2[sp],r15
ram:0003d5be  ld.bu 0x333[r29],r14
ram:0003d5c2  cmp r14,r15
ram:0003d5c4  bne 0x0003d5d2
ram:0003d5c6  ld.bu 0x4[sp],r13
ram:0003d5ca  ld.bu 0x332[r29],r12
ram:0003d5ce  cmp r12,r13
ram:0003d5d0  be 0x0003d646
ram:0003d5d2  LAB_ram_0003d5d2: jarl 0x00039a4c,lp
ram:0003d5d6  cmp r0,r10
ram:0003d5d8  be 0x0003d612
ram:0003d5da  ld.bu 0x333[r29],r11
ram:0003d5de  addi -0xbe,r11,r0
ram:0003d5e2  bne 0x0003d5f0
ram:0003d5e4  movea 0xfa,r0,r6
ram:0003d5e8  mov 0x0,r7
ram:0003d5ea  mov 0x0,r8
ram:0003d5ec  jarl 0x0003a3a2,lp
ram:0003d5f0  LAB_ram_0003d5f0: ld.bu 0x334[r29],r10
ram:0003d5f4  cmp r0,r10
ram:0003d5f6  bne 0x0003d612
ram:0003d5f8  ld.bu 0x4[sp],r16
ram:0003d5fc  andi 0x8,r16,r17
ram:0003d600  cmp r0,r17
ram:0003d602  be 0x0003d608
ram:0003d604  mov 0x1,r10
ram:0003d606  br 0x0003d60a
ram:0003d608  LAB_ram_0003d608: mov 0x0,r10
ram:0003d60a  LAB_ram_0003d60a: mov r10,r15
ram:0003d60c  mov r15,r6
ram:0003d60e  jarl 0x000a52aa,lp
ram:0003d612  LAB_ram_0003d612: ld.bu 0x3[sp],r14
ram:0003d616  ld.bu 0x331[r29],r13
ram:0003d61a  cmp r13,r14
ram:0003d61c  be 0x0003d62c
ram:0003d61e  movea 0x338,r29,r6
ram:0003d622  movea 0xa28,r0,r7
ram:0003d626  mov 0x0,r8
ram:0003d628  jarl 0x00038ce2,lp
ram:0003d62c  LAB_ram_0003d62c: ld.bu 0x3[sp],r12
ram:0003d630  st.b r12,0x331[r29]
ram:0003d634  ld.bu 0x4[sp],r11
ram:0003d638  st.b r11,0x332[r29]
ram:0003d63c  ld.bu 0x2[sp],r10
ram:0003d640  st.b r10,0x333[r29]
ram:0003d644  mov 0x1,r27
ram:0003d646  LAB_ram_0003d646: ld.bu 0x332[r29],r16
ram:0003d64a  andi 0x1,r16,r17
ram:0003d64e  cmp r0,r17
ram:0003d650  be 0x0003d684
ram:0003d652  ld.bu 0x6[sp],r15
ram:0003d656  cmp r0,r15
ram:0003d658  be 0x0003d684
ram:0003d65a  ld.bu 0x334[r29],r14
ram:0003d65e  addi -0x7f,r14,r0
ram:0003d662  be 0x0003d734
ram:0003d664  movea 0x7f,r0,r13
ram:0003d668  st.b r13,0x334[r29]
ram:0003d66c  st.b r0,0x335[r29]
ram:0003d670  movea 0xff,r0,r12
ram:0003d674  st.b r12,0x336[r29]
ram:0003d678  movea 0x34c,r29,r6
ram:0003d67c  jarl 0x00038d40,lp
ram:0003d680  mov 0x1,r28
ram:0003d682  br 0x0003d734
ram:0003d684  LAB_ram_0003d684: ld.bu 0x6[sp],r11
ram:0003d688  ld.bu 0x334[r29],r10
ram:0003d68c  cmp r10,r11
ram:0003d68e  bne 0x0003d6a8
ram:0003d690  ld.bu 0x5[sp],r17
ram:0003d694  ld.bu 0x336[r29],r16
ram:0003d698  cmp r16,r17
ram:0003d69a  bne 0x0003d6a8
ram:0003d69c  ld.bu 0x7[sp],r15
ram:0003d6a0  ld.bu 0x335[r29],r14
ram:0003d6a4  cmp r14,r15
ram:0003d6a6  be 0x0003d734
ram:0003d6a8  LAB_ram_0003d6a8: jarl 0x00039a4c,lp
ram:0003d6ac  cmp r0,r10
ram:0003d6ae  be 0x0003d6f4
ram:0003d6b0  ld.bu 0x6[sp],r13
ram:0003d6b4  cmp r0,r13
ram:0003d6b6  be 0x0003d6d2
ram:0003d6b8  ld.bu 0x7[sp],r11
ram:0003d6bc  andi 0x8,r11,r12
ram:0003d6c0  cmp r0,r12
ram:0003d6c2  be 0x0003d6c8
ram:0003d6c4  mov 0x1,r10
ram:0003d6c6  br 0x0003d6ca
ram:0003d6c8  LAB_ram_0003d6c8: mov 0x0,r10
ram:0003d6ca  LAB_ram_0003d6ca: mov r10,r6
ram:0003d6cc  jarl 0x000a52aa,lp
ram:0003d6d0  br 0x0003d6f4
ram:0003d6d2  LAB_ram_0003d6d2: ld.bu 0x6[sp],r17
ram:0003d6d6  cmp r0,r17
ram:0003d6d8  bne 0x0003d6f4
ram:0003d6da  ld.bu 0x332[r29],r15
ram:0003d6de  andi 0x8,r15,r16
ram:0003d6e2  cmp r0,r16
ram:0003d6e4  be 0x0003d6ea
ram:0003d6e6  mov 0x1,r10
ram:0003d6e8  br 0x0003d6ec
ram:0003d6ea  LAB_ram_0003d6ea: mov 0x0,r10
ram:0003d6ec  LAB_ram_0003d6ec: mov r10,r14
ram:0003d6ee  mov r14,r6
ram:0003d6f0  jarl 0x000a52aa,lp
ram:0003d6f4  LAB_ram_0003d6f4: ld.bu 0x6[sp],r13
ram:0003d6f8  ld.bu 0x334[r29],r12
ram:0003d6fc  cmp r12,r13
ram:0003d6fe  be 0x0003d71a
ram:0003d700  ld.bu 0x332[r29],r10
ram:0003d704  andi 0x1,r10,r11
ram:0003d708  cmp r0,r11
ram:0003d70a  bne 0x0003d71a
ram:0003d70c  movea 0x34c,r29,r6
ram:0003d710  movea 0xa28,r0,r7
ram:0003d714  mov 0x0,r8
ram:0003d716  jarl 0x00038ce2,lp
ram:0003d71a  LAB_ram_0003d71a: ld.bu 0x6[sp],r17
ram:0003d71e  st.b r17,0x334[r29]
ram:0003d722  ld.bu 0x7[sp],r16
ram:0003d726  st.b r16,0x335[r29]
ram:0003d72a  ld.bu 0x5[sp],r15
ram:0003d72e  st.b r15,0x336[r29]
ram:0003d732  mov 0x1,r28
ram:0003d734  LAB_ram_0003d734: mov r27,r14
ram:0003d736  cmp r0,r14
ram:0003d738  bne 0x0003d740
ram:0003d73a  mov r28,r13
ram:0003d73c  cmp r0,r13
ram:0003d73e  be 0x0003d746
ram:0003d740  LAB_ram_0003d740: mov r29,r6
ram:0003d742  jarl 0x0003d476,lp
ram:0003d746  LAB_ram_0003d746: mov r27,r12
ram:0003d748  cmp r0,r12
ram:0003d74a  bne 0x0003d764
ram:0003d74c  mov r28,r11
ram:0003d74e  cmp r0,r11
ram:0003d750  bne 0x0003d764
ram:0003d752  movhi 0x100,r0,r27
ram:0003d756  ld.bu 0x250[r27],r27
ram:0003d75a  mov r29,r6
ram:0003d75c  jarl 0x0003da06,lp
ram:0003d760  cmp r10,r27
ram:0003d762  be 0x0003d770
ram:0003d764  LAB_ram_0003d764: movea 0x360,r29,r6
ram:0003d768  mov r28,r10
ram:0003d76a  mov r10,r7
ram:0003d76c  jarl 0x0003da36,lp
ram:0003d770  LAB_ram_0003d770: mov r29,r6
ram:0003d772  jarl 0x0003da06,lp
ram:0003d776  movhi 0x100,r0,r1
ram:0003d77a  st.b r10,0x250[r1]
ram:0003d77e  ld.w 0x14[sp],lp
ram:0003d782  ld.w 0x8[sp],r29
ram:0003d786  ld.w 0xc[sp],r28
ram:0003d78a  ld.w 0x10[sp],r27
ram:0003d78e  addi 0x18,sp,sp
ram:0003d792  jmp [lp]
*/
