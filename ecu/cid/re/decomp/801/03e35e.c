// CPriorityTable_Log @ ram:0003e35e  (534 bytes)

/* Prints the table as MDRT or PDRT */

void CPriorityTable_Log(int param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  undefined4 uStack_14;
  undefined2 uStack_10;
  
  if (DAT_ram_0108917c == 0) {
    DAT_ram_0108917c = 1;
    cputime_now(&DAT_ram_01089174);
  }
  cputime_now(&local_11c);
  cputime_diff(&uStack_14,DAT_ram_01089174,DAT_ram_01089178,local_11c,uStack_118);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("Time elapsed(ms)::::%d.%d\n",uStack_14,uStack_10);
  auStack_114[0] = 0;
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  if (*(int *)(param_1 + 0x68) == 0) {
    puVar2 = &DAT_ram_000c5e14;
  }
  else {
    puVar2 = &DAT_ram_000c5e1c;
  }
  log_printf("=======================%s=======================",puVar2);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("Prio\tFU\t\t\tEcu\tAttributes");
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("==================================================");
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 100); uVar3 = uVar3 + 1 & 0xff) {
    if (*(char *)(uVar3 * 0xc + param_1 + 0x6d) != '\0') {
      uVar1 = Dah_GetLog();
      log_begin_module(uVar1,8);
      log_printf("%d\t%d\t%d\t0x%x",*(undefined1 *)(uVar3 * 0xc + param_1 + 0x6c),
                 *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6d),
                 *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6e),
                 *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6f));
      sprintf(auStack_114,"%s%d %d %d %d %d;",auStack_114,
              *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6c),
              *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6d),
              *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6e),
              *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6f),
              *(undefined1 *)(uVar3 * 0xc + param_1 + 0x70));
    }
  }
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf(&DAT_ram_000c5e10);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,0x10);
  log_printf(auStack_114);
  return;
}


/* ---- disassembly ----
ram:0003e35e  addi -0x12c,sp,sp
ram:0003e362  st.w lp,0x128[sp]
ram:0003e366  st.w r28,0x124[sp]
ram:0003e36a  st.w r29,0x120[sp]
ram:0003e36e  mov r6,r28
ram:0003e370  movhi 0x109,r0,r19
ram:0003e374  ld.w -0x6e84[r19],r19
ram:0003e378  cmp r0,r19
ram:0003e37a  bne 0x0003e390
ram:0003e37c  mov 0x1,r19
ram:0003e37e  movhi 0x109,r0,r1
ram:0003e382  st.w r19,-0x6e84[r1]
ram:0003e386  mov 0x1089174,r6
ram:0003e38c  jarl 0x000385d0,lp
ram:0003e390  LAB_ram_0003e390: movea 0x10,sp,r6
ram:0003e394  jarl 0x000385d0,lp
ram:0003e398  mov 0x1089174,r10
ram:0003e39e  ld.w 0x0[r10],r7
ram:0003e3a2  ld.w 0x4[r10],r8
ram:0003e3a6  movea 0x10,sp,r10
ram:0003e3aa  ld.w 0x0[r10],r9
ram:0003e3ae  ld.w 0x14[sp],r17
ram:0003e3b2  st.w r17,0x0[sp]
ram:0003e3b6  movea 0x118,sp,r6
ram:0003e3ba  jarl 0x0003864a,lp
ram:0003e3be  jarl 0x0003bda8,lp
ram:0003e3c2  mov r10,r6
ram:0003e3c4  mov 0x8,r7
ram:0003e3c6  jarl 0x0002e1d4,lp
ram:0003e3ca  ld.w 0x118[sp],r7
ram:0003e3ce  ld.hu 0x11c[sp],r16
ram:0003e3d2  mov r16,r8
ram:0003e3d4  mov 0xc5e48,r6
ram:0003e3da  jarl 0x0002e230,lp
ram:0003e3de  st.b r0,0x18[sp]
ram:0003e3e2  jarl 0x0003bda8,lp
ram:0003e3e6  mov r10,r6
ram:0003e3e8  mov 0x8,r7
ram:0003e3ea  jarl 0x0002e1d4,lp
ram:0003e3ee  ld.w 0x68[r28],r15
ram:0003e3f2  cmp r0,r15
ram:0003e3f4  bne 0x0003e3fe
ram:0003e3f6  mov 0xc5e14,r10
ram:0003e3fc  br 0x0003e404
ram:0003e3fe  LAB_ram_0003e3fe: mov 0xc5e1c,r10
ram:0003e404  LAB_ram_0003e404: mov r10,r7
ram:0003e406  mov 0xc5e64,r6
ram:0003e40c  jarl 0x0002e230,lp
ram:0003e410  jarl 0x0003bda8,lp
ram:0003e414  mov r10,r6
ram:0003e416  mov 0x8,r7
ram:0003e418  jarl 0x0002e1d4,lp
ram:0003e41c  mov 0xc5e98,r6
ram:0003e422  jarl 0x0002e230,lp
ram:0003e426  jarl 0x0003bda8,lp
ram:0003e42a  mov r10,r6
ram:0003e42c  mov 0x8,r7
ram:0003e42e  jarl 0x0002e1d4,lp
ram:0003e432  mov 0xc5eb4,r6
ram:0003e438  jarl 0x0002e230,lp
ram:0003e43c  mov 0x0,r29
ram:0003e43e  br 0x0003e52c
ram:0003e440  LAB_ram_0003e440: mulhi 0xc,r29,r14
ram:0003e444  movea 0x6c,r28,r12
ram:0003e448  mov r14,r13
ram:0003e44a  add r12,r13
ram:0003e44c  ld.bu 0x1[r13],r11
ram:0003e450  cmp r0,r11
ram:0003e452  be 0x0003e528
ram:0003e454  jarl 0x0003bda8,lp
ram:0003e458  mov r10,r6
ram:0003e45a  mov 0x8,r7
ram:0003e45c  jarl 0x0002e1d4,lp
ram:0003e460  mulhi 0xc,r29,r10
ram:0003e464  movea 0x6c,r28,r16
ram:0003e468  mov r10,r17
ram:0003e46a  add r16,r17
ram:0003e46c  ld.bu 0x0[r17],r15
ram:0003e470  mov r15,r7
ram:0003e472  mulhi 0xc,r29,r14
ram:0003e476  movea 0x6c,r28,r12
ram:0003e47a  mov r14,r13
ram:0003e47c  add r12,r13
ram:0003e47e  ld.bu 0x1[r13],r11
ram:0003e482  mov r11,r8
ram:0003e484  mulhi 0xc,r29,r10
ram:0003e488  movea 0x6c,r28,r16
ram:0003e48c  mov r10,r17
ram:0003e48e  add r16,r17
ram:0003e490  ld.bu 0x2[r17],r15
ram:0003e494  mov r15,r9
ram:0003e496  mulhi 0xc,r29,r14
ram:0003e49a  movea 0x6c,r28,r12
ram:0003e49e  mov r14,r13
ram:0003e4a0  add r12,r13
ram:0003e4a2  ld.bu 0x3[r13],r11
ram:0003e4a6  st.w r11,0x0[sp]
ram:0003e4aa  mov 0xc5e24,r6
ram:0003e4b0  jarl 0x0002e230,lp
ram:0003e4b4  movea 0x18,sp,r6
ram:0003e4b8  mulhi 0xc,r29,r10
ram:0003e4bc  movea 0x6c,r28,r16
ram:0003e4c0  mov r10,r17
ram:0003e4c2  add r16,r17
ram:0003e4c4  ld.bu 0x0[r17],r15
ram:0003e4c8  mov r15,r9
ram:0003e4ca  mulhi 0xc,r29,r14
ram:0003e4ce  movea 0x6c,r28,r12
ram:0003e4d2  mov r14,r13
ram:0003e4d4  add r12,r13
ram:0003e4d6  ld.bu 0x1[r13],r11
ram:0003e4da  st.w r11,0x0[sp]
ram:0003e4de  mulhi 0xc,r29,r10
ram:0003e4e2  movea 0x6c,r28,r16
ram:0003e4e6  mov r10,r17
ram:0003e4e8  add r16,r17
ram:0003e4ea  ld.bu 0x2[r17],r14
ram:0003e4ee  st.w r14,0x4[sp]
ram:0003e4f2  mulhi 0xc,r29,r13
ram:0003e4f6  movea 0x6c,r28,r10
ram:0003e4fa  mov r13,r12
ram:0003e4fc  add r10,r12
ram:0003e4fe  ld.bu 0x3[r12],r17
ram:0003e502  st.w r17,0x8[sp]
ram:0003e506  mulhi 0xc,r29,r16
ram:0003e50a  movea 0x6c,r28,r12
ram:0003e50e  mov r16,r13
ram:0003e510  add r12,r13
ram:0003e512  ld.bu 0x4[r13],r10
ram:0003e516  st.w r10,0xc[sp]
ram:0003e51a  mov 0xc5e34,r7
ram:0003e520  movea 0x18,sp,r8
ram:0003e524  jarl 0x000b83e2,lp
ram:0003e528  LAB_ram_0003e528: add 0x1,r29
ram:0003e52a  zxb r29
ram:0003e52c  LAB_ram_0003e52c: mov r29,r17
ram:0003e52e  ld.bu 0x64[r28],r16
ram:0003e532  cmp r16,r17
ram:0003e534  bc 0x0003e440
ram:0003e536  jarl 0x0003bda8,lp
ram:0003e53a  mov r10,r6
ram:0003e53c  mov 0x8,r7
ram:0003e53e  jarl 0x0002e1d4,lp
ram:0003e542  mov 0xc5e10,r6
ram:0003e548  jarl 0x0002e230,lp
ram:0003e54c  jarl 0x0003bda8,lp
ram:0003e550  mov r10,r6
ram:0003e552  movea 0x10,r0,r7
ram:0003e556  jarl 0x0002e1d4,lp
ram:0003e55a  movea 0x18,sp,r6
ram:0003e55e  jarl 0x0002e230,lp
ram:0003e562  ld.w 0x128[sp],lp
ram:0003e566  ld.w 0x120[sp],r29
ram:0003e56a  ld.w 0x124[sp],r28
ram:0003e56e  addi 0x12c,sp,sp
ram:0003e572  jmp [lp]
*/
