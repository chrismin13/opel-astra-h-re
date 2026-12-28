// FUN_ram_0003eb00 @ ram:0003eb00  (534 bytes)

void FUN_ram_0003eb00(int param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  undefined4 uStack_14;
  undefined2 uStack_10;
  
  if (DAT_ram_010089a4 == 0) {
    DAT_ram_010089a4 = 1;
    FUN_ram_00038d72(&DAT_ram_0100899c);
  }
  FUN_ram_00038d72(&local_11c);
  FUN_ram_00038dec(&uStack_14,DAT_ram_0100899c,DAT_ram_010089a0,local_11c,uStack_118);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("Time elapsed(ms)::::%d.%d\n",uStack_14,uStack_10);
  auStack_114[0] = 0;
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  if (*(int *)(param_1 + 0x68) == 0) {
    puVar2 = &DAT_ram_000cb858;
  }
  else {
    puVar2 = &DAT_ram_000cb860;
  }
  log_printf("=======================%s=======================",puVar2);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("Prio\tFU\t\t\tEcu\tAttributes");
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("==================================================");
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 100); uVar3 = uVar3 + 1 & 0xff) {
    if (*(char *)(uVar3 * 0xc + param_1 + 0x6d) != '\0') {
      uVar1 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar1,8);
      log_printf("%d\t%d\t%d\t0x%x",*(undefined1 *)(uVar3 * 0xc + param_1 + 0x6c),
                 *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6d),
                 *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6e),
                 *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6f));
      FUN_ram_000bd96e(auStack_114,"%s%d %d %d %d %d;",auStack_114,
                       *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6c),
                       *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6d),
                       *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6e),
                       *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6f),
                       *(undefined1 *)(uVar3 * 0xc + param_1 + 0x70));
    }
  }
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf(&DAT_ram_000cb854);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,0x10);
  log_printf(auStack_114);
  return;
}


/* ---- disassembly ----
ram:0003eb00  addi -0x12c,sp,sp
ram:0003eb04  st.w lp,0x128[sp]
ram:0003eb08  st.w r28,0x124[sp]
ram:0003eb0c  st.w r29,0x120[sp]
ram:0003eb10  mov r6,r28
ram:0003eb12  movhi 0x101,r0,r19
ram:0003eb16  ld.w -0x765c[r19],r19
ram:0003eb1a  cmp r0,r19
ram:0003eb1c  bne 0x0003eb32
ram:0003eb1e  mov 0x1,r19
ram:0003eb20  movhi 0x101,r0,r1
ram:0003eb24  st.w r19,-0x765c[r1]
ram:0003eb28  mov 0x100899c,r6
ram:0003eb2e  jarl 0x00038d72,lp
ram:0003eb32  LAB_ram_0003eb32: movea 0x10,sp,r6
ram:0003eb36  jarl 0x00038d72,lp
ram:0003eb3a  mov 0x100899c,r10
ram:0003eb40  ld.w 0x0[r10],r7
ram:0003eb44  ld.w 0x4[r10],r8
ram:0003eb48  movea 0x10,sp,r10
ram:0003eb4c  ld.w 0x0[r10],r9
ram:0003eb50  ld.w 0x14[sp],r17
ram:0003eb54  st.w r17,0x0[sp]
ram:0003eb58  movea 0x118,sp,r6
ram:0003eb5c  jarl 0x00038dec,lp
ram:0003eb60  jarl 0x0003c54a,lp
ram:0003eb64  mov r10,r6
ram:0003eb66  mov 0x8,r7
ram:0003eb68  jarl 0x0002ea64,lp
ram:0003eb6c  ld.w 0x118[sp],r7
ram:0003eb70  ld.hu 0x11c[sp],r16
ram:0003eb74  mov r16,r8
ram:0003eb76  mov 0xcb88c,r6
ram:0003eb7c  jarl 0x0002eac0,lp
ram:0003eb80  st.b r0,0x18[sp]
ram:0003eb84  jarl 0x0003c54a,lp
ram:0003eb88  mov r10,r6
ram:0003eb8a  mov 0x8,r7
ram:0003eb8c  jarl 0x0002ea64,lp
ram:0003eb90  ld.w 0x68[r28],r15
ram:0003eb94  cmp r0,r15
ram:0003eb96  bne 0x0003eba0
ram:0003eb98  mov 0xcb858,r10
ram:0003eb9e  br 0x0003eba6
ram:0003eba0  LAB_ram_0003eba0: mov 0xcb860,r10
ram:0003eba6  LAB_ram_0003eba6: mov r10,r7
ram:0003eba8  mov 0xcb8a8,r6
ram:0003ebae  jarl 0x0002eac0,lp
ram:0003ebb2  jarl 0x0003c54a,lp
ram:0003ebb6  mov r10,r6
ram:0003ebb8  mov 0x8,r7
ram:0003ebba  jarl 0x0002ea64,lp
ram:0003ebbe  mov 0xcb8dc,r6
ram:0003ebc4  jarl 0x0002eac0,lp
ram:0003ebc8  jarl 0x0003c54a,lp
ram:0003ebcc  mov r10,r6
ram:0003ebce  mov 0x8,r7
ram:0003ebd0  jarl 0x0002ea64,lp
ram:0003ebd4  mov 0xcb8f8,r6
ram:0003ebda  jarl 0x0002eac0,lp
ram:0003ebde  mov 0x0,r29
ram:0003ebe0  br 0x0003ecce
ram:0003ebe2  LAB_ram_0003ebe2: mulhi 0xc,r29,r14
ram:0003ebe6  movea 0x6c,r28,r12
ram:0003ebea  mov r14,r13
ram:0003ebec  add r12,r13
ram:0003ebee  ld.bu 0x1[r13],r11
ram:0003ebf2  cmp r0,r11
ram:0003ebf4  be 0x0003ecca
ram:0003ebf6  jarl 0x0003c54a,lp
ram:0003ebfa  mov r10,r6
ram:0003ebfc  mov 0x8,r7
ram:0003ebfe  jarl 0x0002ea64,lp
ram:0003ec02  mulhi 0xc,r29,r10
ram:0003ec06  movea 0x6c,r28,r16
ram:0003ec0a  mov r10,r17
ram:0003ec0c  add r16,r17
ram:0003ec0e  ld.bu 0x0[r17],r15
ram:0003ec12  mov r15,r7
ram:0003ec14  mulhi 0xc,r29,r14
ram:0003ec18  movea 0x6c,r28,r12
ram:0003ec1c  mov r14,r13
ram:0003ec1e  add r12,r13
ram:0003ec20  ld.bu 0x1[r13],r11
ram:0003ec24  mov r11,r8
ram:0003ec26  mulhi 0xc,r29,r10
ram:0003ec2a  movea 0x6c,r28,r16
ram:0003ec2e  mov r10,r17
ram:0003ec30  add r16,r17
ram:0003ec32  ld.bu 0x2[r17],r15
ram:0003ec36  mov r15,r9
ram:0003ec38  mulhi 0xc,r29,r14
ram:0003ec3c  movea 0x6c,r28,r12
ram:0003ec40  mov r14,r13
ram:0003ec42  add r12,r13
ram:0003ec44  ld.bu 0x3[r13],r11
ram:0003ec48  st.w r11,0x0[sp]
ram:0003ec4c  mov 0xcb868,r6
ram:0003ec52  jarl 0x0002eac0,lp
ram:0003ec56  movea 0x18,sp,r6
ram:0003ec5a  mulhi 0xc,r29,r10
ram:0003ec5e  movea 0x6c,r28,r16
ram:0003ec62  mov r10,r17
ram:0003ec64  add r16,r17
ram:0003ec66  ld.bu 0x0[r17],r15
ram:0003ec6a  mov r15,r9
ram:0003ec6c  mulhi 0xc,r29,r14
ram:0003ec70  movea 0x6c,r28,r12
ram:0003ec74  mov r14,r13
ram:0003ec76  add r12,r13
ram:0003ec78  ld.bu 0x1[r13],r11
ram:0003ec7c  st.w r11,0x0[sp]
ram:0003ec80  mulhi 0xc,r29,r10
ram:0003ec84  movea 0x6c,r28,r16
ram:0003ec88  mov r10,r17
ram:0003ec8a  add r16,r17
ram:0003ec8c  ld.bu 0x2[r17],r14
ram:0003ec90  st.w r14,0x4[sp]
ram:0003ec94  mulhi 0xc,r29,r13
ram:0003ec98  movea 0x6c,r28,r10
ram:0003ec9c  mov r13,r12
ram:0003ec9e  add r10,r12
ram:0003eca0  ld.bu 0x3[r12],r17
ram:0003eca4  st.w r17,0x8[sp]
ram:0003eca8  mulhi 0xc,r29,r16
ram:0003ecac  movea 0x6c,r28,r12
ram:0003ecb0  mov r16,r13
ram:0003ecb2  add r12,r13
ram:0003ecb4  ld.bu 0x4[r13],r10
ram:0003ecb8  st.w r10,0xc[sp]
ram:0003ecbc  mov 0xcb878,r7
ram:0003ecc2  movea 0x18,sp,r8
ram:0003ecc6  jarl 0x000bd96e,lp
ram:0003ecca  LAB_ram_0003ecca: add 0x1,r29
ram:0003eccc  zxb r29
ram:0003ecce  LAB_ram_0003ecce: mov r29,r17
ram:0003ecd0  ld.bu 0x64[r28],r16
ram:0003ecd4  cmp r16,r17
ram:0003ecd6  bc 0x0003ebe2
ram:0003ecd8  jarl 0x0003c54a,lp
ram:0003ecdc  mov r10,r6
ram:0003ecde  mov 0x8,r7
ram:0003ece0  jarl 0x0002ea64,lp
ram:0003ece4  mov 0xcb854,r6
ram:0003ecea  jarl 0x0002eac0,lp
ram:0003ecee  jarl 0x0003c54a,lp
ram:0003ecf2  mov r10,r6
ram:0003ecf4  movea 0x10,r0,r7
ram:0003ecf8  jarl 0x0002ea64,lp
ram:0003ecfc  movea 0x18,sp,r6
ram:0003ed00  jarl 0x0002eac0,lp
ram:0003ed04  ld.w 0x128[sp],lp
ram:0003ed08  ld.w 0x120[sp],r29
ram:0003ed0c  ld.w 0x124[sp],r28
ram:0003ed10  addi 0x12c,sp,sp
ram:0003ed14  jmp [lp]
*/
