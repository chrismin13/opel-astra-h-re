// CPriorityTable_Log @ ram:0003e340  (534 bytes)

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
    puVar2 = &DAT_ram_000c4f48;
  }
  else {
    puVar2 = &DAT_ram_000c4f50;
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
  log_printf(&DAT_ram_000c4f44);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,0x10);
  log_printf(auStack_114);
  return;
}


/* ---- disassembly ----
ram:0003e340  addi -0x12c,sp,sp
ram:0003e344  st.w lp,0x128[sp]
ram:0003e348  st.w r28,0x124[sp]
ram:0003e34c  st.w r29,0x120[sp]
ram:0003e350  mov r6,r28
ram:0003e352  movhi 0x109,r0,r19
ram:0003e356  ld.w -0x6e84[r19],r19
ram:0003e35a  cmp r0,r19
ram:0003e35c  bne 0x0003e372
ram:0003e35e  mov 0x1,r19
ram:0003e360  movhi 0x109,r0,r1
ram:0003e364  st.w r19,-0x6e84[r1]
ram:0003e368  mov 0x1089174,r6
ram:0003e36e  jarl 0x000385be,lp
ram:0003e372  LAB_ram_0003e372: movea 0x10,sp,r6
ram:0003e376  jarl 0x000385be,lp
ram:0003e37a  mov 0x1089174,r10
ram:0003e380  ld.w 0x0[r10],r7
ram:0003e384  ld.w 0x4[r10],r8
ram:0003e388  movea 0x10,sp,r10
ram:0003e38c  ld.w 0x0[r10],r9
ram:0003e390  ld.w 0x14[sp],r17
ram:0003e394  st.w r17,0x0[sp]
ram:0003e398  movea 0x118,sp,r6
ram:0003e39c  jarl 0x00038638,lp
ram:0003e3a0  jarl 0x0003bd8a,lp
ram:0003e3a4  mov r10,r6
ram:0003e3a6  mov 0x8,r7
ram:0003e3a8  jarl 0x0002e1c2,lp
ram:0003e3ac  ld.w 0x118[sp],r7
ram:0003e3b0  ld.hu 0x11c[sp],r16
ram:0003e3b4  mov r16,r8
ram:0003e3b6  mov 0xc4f7c,r6
ram:0003e3bc  jarl 0x0002e21e,lp
ram:0003e3c0  st.b r0,0x18[sp]
ram:0003e3c4  jarl 0x0003bd8a,lp
ram:0003e3c8  mov r10,r6
ram:0003e3ca  mov 0x8,r7
ram:0003e3cc  jarl 0x0002e1c2,lp
ram:0003e3d0  ld.w 0x68[r28],r15
ram:0003e3d4  cmp r0,r15
ram:0003e3d6  bne 0x0003e3e0
ram:0003e3d8  mov 0xc4f48,r10
ram:0003e3de  br 0x0003e3e6
ram:0003e3e0  LAB_ram_0003e3e0: mov 0xc4f50,r10
ram:0003e3e6  LAB_ram_0003e3e6: mov r10,r7
ram:0003e3e8  mov 0xc4f98,r6
ram:0003e3ee  jarl 0x0002e21e,lp
ram:0003e3f2  jarl 0x0003bd8a,lp
ram:0003e3f6  mov r10,r6
ram:0003e3f8  mov 0x8,r7
ram:0003e3fa  jarl 0x0002e1c2,lp
ram:0003e3fe  mov 0xc4fcc,r6
ram:0003e404  jarl 0x0002e21e,lp
ram:0003e408  jarl 0x0003bd8a,lp
ram:0003e40c  mov r10,r6
ram:0003e40e  mov 0x8,r7
ram:0003e410  jarl 0x0002e1c2,lp
ram:0003e414  mov 0xc4fe8,r6
ram:0003e41a  jarl 0x0002e21e,lp
ram:0003e41e  mov 0x0,r29
ram:0003e420  br 0x0003e50e
ram:0003e422  LAB_ram_0003e422: mulhi 0xc,r29,r14
ram:0003e426  movea 0x6c,r28,r12
ram:0003e42a  mov r14,r13
ram:0003e42c  add r12,r13
ram:0003e42e  ld.bu 0x1[r13],r11
ram:0003e432  cmp r0,r11
ram:0003e434  be 0x0003e50a
ram:0003e436  jarl 0x0003bd8a,lp
ram:0003e43a  mov r10,r6
ram:0003e43c  mov 0x8,r7
ram:0003e43e  jarl 0x0002e1c2,lp
ram:0003e442  mulhi 0xc,r29,r10
ram:0003e446  movea 0x6c,r28,r16
ram:0003e44a  mov r10,r17
ram:0003e44c  add r16,r17
ram:0003e44e  ld.bu 0x0[r17],r15
ram:0003e452  mov r15,r7
ram:0003e454  mulhi 0xc,r29,r14
ram:0003e458  movea 0x6c,r28,r12
ram:0003e45c  mov r14,r13
ram:0003e45e  add r12,r13
ram:0003e460  ld.bu 0x1[r13],r11
ram:0003e464  mov r11,r8
ram:0003e466  mulhi 0xc,r29,r10
ram:0003e46a  movea 0x6c,r28,r16
ram:0003e46e  mov r10,r17
ram:0003e470  add r16,r17
ram:0003e472  ld.bu 0x2[r17],r15
ram:0003e476  mov r15,r9
ram:0003e478  mulhi 0xc,r29,r14
ram:0003e47c  movea 0x6c,r28,r12
ram:0003e480  mov r14,r13
ram:0003e482  add r12,r13
ram:0003e484  ld.bu 0x3[r13],r11
ram:0003e488  st.w r11,0x0[sp]
ram:0003e48c  mov 0xc4f58,r6
ram:0003e492  jarl 0x0002e21e,lp
ram:0003e496  movea 0x18,sp,r6
ram:0003e49a  mulhi 0xc,r29,r10
ram:0003e49e  movea 0x6c,r28,r16
ram:0003e4a2  mov r10,r17
ram:0003e4a4  add r16,r17
ram:0003e4a6  ld.bu 0x0[r17],r15
ram:0003e4aa  mov r15,r9
ram:0003e4ac  mulhi 0xc,r29,r14
ram:0003e4b0  movea 0x6c,r28,r12
ram:0003e4b4  mov r14,r13
ram:0003e4b6  add r12,r13
ram:0003e4b8  ld.bu 0x1[r13],r11
ram:0003e4bc  st.w r11,0x0[sp]
ram:0003e4c0  mulhi 0xc,r29,r10
ram:0003e4c4  movea 0x6c,r28,r16
ram:0003e4c8  mov r10,r17
ram:0003e4ca  add r16,r17
ram:0003e4cc  ld.bu 0x2[r17],r14
ram:0003e4d0  st.w r14,0x4[sp]
ram:0003e4d4  mulhi 0xc,r29,r13
ram:0003e4d8  movea 0x6c,r28,r10
ram:0003e4dc  mov r13,r12
ram:0003e4de  add r10,r12
ram:0003e4e0  ld.bu 0x3[r12],r17
ram:0003e4e4  st.w r17,0x8[sp]
ram:0003e4e8  mulhi 0xc,r29,r16
ram:0003e4ec  movea 0x6c,r28,r12
ram:0003e4f0  mov r16,r13
ram:0003e4f2  add r12,r13
ram:0003e4f4  ld.bu 0x4[r13],r10
ram:0003e4f8  st.w r10,0xc[sp]
ram:0003e4fc  mov 0xc4f68,r7
ram:0003e502  movea 0x18,sp,r8
ram:0003e506  jarl 0x000b7532,lp
ram:0003e50a  LAB_ram_0003e50a: add 0x1,r29
ram:0003e50c  zxb r29
ram:0003e50e  LAB_ram_0003e50e: mov r29,r17
ram:0003e510  ld.bu 0x64[r28],r16
ram:0003e514  cmp r16,r17
ram:0003e516  bc 0x0003e422
ram:0003e518  jarl 0x0003bd8a,lp
ram:0003e51c  mov r10,r6
ram:0003e51e  mov 0x8,r7
ram:0003e520  jarl 0x0002e1c2,lp
ram:0003e524  mov 0xc4f44,r6
ram:0003e52a  jarl 0x0002e21e,lp
ram:0003e52e  jarl 0x0003bd8a,lp
ram:0003e532  mov r10,r6
ram:0003e534  movea 0x10,r0,r7
ram:0003e538  jarl 0x0002e1c2,lp
ram:0003e53c  movea 0x18,sp,r6
ram:0003e540  jarl 0x0002e21e,lp
ram:0003e544  ld.w 0x128[sp],lp
ram:0003e548  ld.w 0x120[sp],r29
ram:0003e54c  ld.w 0x124[sp],r28
ram:0003e550  addi 0x12c,sp,sp
ram:0003e554  jmp [lp]
*/
