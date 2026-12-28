// FUN_ram_0008c466 @ ram:0008c466  (428 bytes)

void FUN_ram_0008c466(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_16;
  undefined1 uStack_15;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc;
  if (8 < (int)(0x80 - (uint)*(byte *)(param_1 + 5))) {
    if (param_2 == 0) {
      FUN_ram_000acbce(iVar1,&DAT_ram_000d9b68,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 1) {
      FUN_ram_000acbce(iVar1,&DAT_ram_000d9b60,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    uVar4 = (param_3 & 0xff) * 3;
    uVar2 = uVar4 / 100;
    uVar3 = (uVar4 % 100) / 10;
    local_16 = DAT_ram_000d9b8c;
    uStack_15 = DAT_ram_000d9b8d;
    if (uVar2 != 0) {
      FUN_ram_000bd96e(&local_16,&DAT_ram_000d9b8e,uVar2);
      FUN_ram_0008c312(param_1,&local_16);
    }
    if ((uVar3 != 0) || (uVar2 != 0)) {
      FUN_ram_000bd96e(&local_16,&DAT_ram_000d9b8e,uVar3);
      FUN_ram_0008c312(param_1,&local_16);
    }
    if (((uVar4 % 10 != 0) || (uVar2 != 0)) || (uVar3 != 0)) {
      FUN_ram_000bd96e(&local_16,&DAT_ram_000d9b8e,uVar4 % 10);
      FUN_ram_0008c312(param_1,&local_16);
    }
    FUN_ram_000acbce((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,&DAT_ram_000d9b88,2);
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x01';
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c466  addi -0x18,sp,sp
ram:0008c46a  st.w lp,0x14[sp]
ram:0008c46e  st.w r26,0x10[sp]
ram:0008c472  st.w r27,0xc[sp]
ram:0008c476  st.w r28,0x8[sp]
ram:0008c47a  st.w r29,0x4[sp]
ram:0008c47e  mov r6,r29
ram:0008c480  mov r8,r28
ram:0008c482  zxb r28
ram:0008c484  ld.bu 0x5[r29],r15
ram:0008c488  mov r15,r16
ram:0008c48a  shl 0x1,r16
ram:0008c48c  mov r16,r17
ram:0008c48e  movea 0xc,r29,r14
ram:0008c492  mov r17,r10
ram:0008c494  add r14,r10
ram:0008c496  ld.bu 0x5[r29],r13
ram:0008c49a  movea 0x80,r0,r11
ram:0008c49e  mov r11,r12
ram:0008c4a0  sub r13,r12
ram:0008c4a2  cmp 0x8,r12
ram:0008c4a4  bgt 0x0008c4aa
ram:0008c4a6  jr 0x0008c5f8
ram:0008c4aa  LAB_ram_0008c4aa: mov r7,r11
ram:0008c4ac  cmp 0x1,r11
ram:0008c4ae  bc 0x0008c4b4
ram:0008c4b0  be 0x0008c4ce
ram:0008c4b2  br 0x0008c4e6
ram:0008c4b4  LAB_ram_0008c4b4: mov r10,r6
ram:0008c4b6  mov 0xd9b68,r7
ram:0008c4bc  mov 0x8,r8
ram:0008c4be  jarl 0x000acbce,lp
ram:0008c4c2  ld.bu 0x5[r29],r10
ram:0008c4c6  add 0x4,r10
ram:0008c4c8  st.b r10,0x5[r29]
ram:0008c4cc  br 0x0008c4e6
ram:0008c4ce  LAB_ram_0008c4ce: mov r10,r6
ram:0008c4d0  mov 0xd9b60,r7
ram:0008c4d6  mov 0x8,r8
ram:0008c4d8  jarl 0x000acbce,lp
ram:0008c4dc  ld.bu 0x5[r29],r17
ram:0008c4e0  add 0x4,r17
ram:0008c4e2  st.b r17,0x5[r29]
ram:0008c4e6  LAB_ram_0008c4e6: ld.bu 0x5[r29],r14
ram:0008c4ea  mov r14,r15
ram:0008c4ec  shl 0x1,r15
ram:0008c4ee  mov r15,r16
ram:0008c4f0  movea 0xc,r29,r13
ram:0008c4f4  mov r16,r10
ram:0008c4f6  add r13,r10
ram:0008c4f8  mulhi 0x3,r28,r12
ram:0008c4fc  mov r12,r11
ram:0008c4fe  zxh r11
ram:0008c500  mov r11,r9
ram:0008c502  movea 0x64,r0,r17
ram:0008c506  mov r9,r10
ram:0008c508  divh r17,r10
ram:0008c50a  mov r10,r16
ram:0008c50c  zxb r16
ram:0008c50e  mov r16,r28
ram:0008c510  movea 0x64,r0,r14
ram:0008c514  mov r9,r13
ram:0008c516  divh r14,r13,r15
ram:0008c51a  mov 0xa,r11
ram:0008c51c  mov r15,r10
ram:0008c51e  divh r11,r10
ram:0008c520  mov r10,r12
ram:0008c522  mov r12,r17
ram:0008c524  zxb r17
ram:0008c526  mov r17,r27
ram:0008c528  mov 0xa,r15
ram:0008c52a  mov r9,r14
ram:0008c52c  divh r15,r14,r16
ram:0008c530  mov r16,r13
ram:0008c532  zxb r13
ram:0008c534  mov r13,r26
ram:0008c536  mov 0xd9b8c,r12
ram:0008c53c  movea 0x2,sp,r11
ram:0008c540  ld.b 0x0[r12],r10
ram:0008c544  st.b r10,0x0[r11]
ram:0008c548  ld.b 0x1[r12],r17
ram:0008c54c  st.b r17,0x1[r11]
ram:0008c550  mov r28,r16
ram:0008c552  cmp r0,r16
ram:0008c554  be 0x0008c572
ram:0008c556  mov r28,r15
ram:0008c558  mov r15,r8
ram:0008c55a  movea 0x2,sp,r6
ram:0008c55e  mov 0xd9b8e,r7
ram:0008c564  jarl 0x000bd96e,lp
ram:0008c568  mov r29,r6
ram:0008c56a  movea 0x2,sp,r7
ram:0008c56e  jarl 0x0008c312,lp
ram:0008c572  LAB_ram_0008c572: mov r27,r14
ram:0008c574  cmp r0,r14
ram:0008c576  bne 0x0008c57e
ram:0008c578  mov r28,r13
ram:0008c57a  cmp r0,r13
ram:0008c57c  be 0x0008c59a
ram:0008c57e  LAB_ram_0008c57e: mov r27,r12
ram:0008c580  mov r12,r8
ram:0008c582  movea 0x2,sp,r6
ram:0008c586  mov 0xd9b8e,r7
ram:0008c58c  jarl 0x000bd96e,lp
ram:0008c590  mov r29,r6
ram:0008c592  movea 0x2,sp,r7
ram:0008c596  jarl 0x0008c312,lp
ram:0008c59a  LAB_ram_0008c59a: mov r26,r11
ram:0008c59c  cmp r0,r11
ram:0008c59e  bne 0x0008c5ac
ram:0008c5a0  mov r28,r10
ram:0008c5a2  cmp r0,r10
ram:0008c5a4  bne 0x0008c5ac
ram:0008c5a6  mov r27,r17
ram:0008c5a8  cmp r0,r17
ram:0008c5aa  be 0x0008c5c8
ram:0008c5ac  LAB_ram_0008c5ac: mov r26,r16
ram:0008c5ae  mov r16,r8
ram:0008c5b0  movea 0x2,sp,r6
ram:0008c5b4  mov 0xd9b8e,r7
ram:0008c5ba  jarl 0x000bd96e,lp
ram:0008c5be  mov r29,r6
ram:0008c5c0  movea 0x2,sp,r7
ram:0008c5c4  jarl 0x0008c312,lp
ram:0008c5c8  LAB_ram_0008c5c8: ld.bu 0x5[r29],r13
ram:0008c5cc  mov r13,r14
ram:0008c5ce  shl 0x1,r14
ram:0008c5d0  mov r14,r15
ram:0008c5d2  movea 0xc,r29,r12
ram:0008c5d6  mov r15,r10
ram:0008c5d8  add r12,r10
ram:0008c5da  mov r10,r6
ram:0008c5dc  mov 0xd9b88,r7
ram:0008c5e2  mov 0x2,r8
ram:0008c5e4  jarl 0x000acbce,lp
ram:0008c5e8  ld.bu 0x5[r29],r11
ram:0008c5ec  add 0x1,r11
ram:0008c5ee  st.b r11,0x5[r29]
ram:0008c5f2  mov 0x1,r10
ram:0008c5f4  st.b r10,0x8[r29]
ram:0008c5f8  LAB_ram_0008c5f8: ld.w 0x14[sp],lp
ram:0008c5fc  ld.w 0x4[sp],r29
ram:0008c600  ld.w 0x8[sp],r28
ram:0008c604  ld.w 0xc[sp],r27
ram:0008c608  ld.w 0x10[sp],r26
ram:0008c60c  addi 0x18,sp,sp
ram:0008c610  jmp [lp]
*/
