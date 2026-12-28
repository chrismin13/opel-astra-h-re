// FUN_ram_0003ed96 @ ram:0003ed96  (534 bytes)

void FUN_ram_0003ed96(int param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  undefined4 uStack_14;
  undefined2 uStack_10;
  
  if (DAT_ram_010089a0 == 0) {
    DAT_ram_010089a0 = 1;
    FUN_ram_00039014(&DAT_ram_01008998);
  }
  FUN_ram_00039014(&local_11c);
  FUN_ram_0003908e(&uStack_14,DAT_ram_01008998,DAT_ram_0100899c,local_11c,uStack_118);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("Time elapsed(ms)::::%d.%d\n",uStack_14,uStack_10);
  auStack_114[0] = 0;
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  if (*(int *)(param_1 + 0x68) == 0) {
    puVar2 = &DAT_ram_000caa00;
  }
  else {
    puVar2 = &DAT_ram_000caa08;
  }
  log_printf("=======================%s=======================",puVar2);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("Prio\tFU\t\t\tEcu\tAttributes");
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("==================================================");
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 100); uVar3 = uVar3 + 1 & 0xff) {
    if (*(char *)(uVar3 * 0xc + param_1 + 0x6d) != '\0') {
      uVar1 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar1,8);
      log_printf("%d\t%d\t%d\t0x%x",*(undefined1 *)(uVar3 * 0xc + param_1 + 0x6c),
                 *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6d),
                 *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6e),
                 *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6f));
      FUN_ram_000bcaae(auStack_114,"%s%d %d %d %d %d;",auStack_114,
                       *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6c),
                       *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6d),
                       *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6e),
                       *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6f),
                       *(undefined1 *)(uVar3 * 0xc + param_1 + 0x70));
    }
  }
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf(&DAT_ram_000ca9fc);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,0x10);
  log_printf(auStack_114);
  return;
}


/* ---- disassembly ----
ram:0003ed96  addi -0x12c,sp,sp
ram:0003ed9a  st.w lp,0x128[sp]
ram:0003ed9e  st.w r28,0x124[sp]
ram:0003eda2  st.w r29,0x120[sp]
ram:0003eda6  mov r6,r28
ram:0003eda8  movhi 0x101,r0,r19
ram:0003edac  ld.w -0x7660[r19],r19
ram:0003edb0  cmp r0,r19
ram:0003edb2  bne 0x0003edc8
ram:0003edb4  mov 0x1,r19
ram:0003edb6  movhi 0x101,r0,r1
ram:0003edba  st.w r19,-0x7660[r1]
ram:0003edbe  mov 0x1008998,r6
ram:0003edc4  jarl 0x00039014,lp
ram:0003edc8  LAB_ram_0003edc8: movea 0x10,sp,r6
ram:0003edcc  jarl 0x00039014,lp
ram:0003edd0  mov 0x1008998,r10
ram:0003edd6  ld.w 0x0[r10],r7
ram:0003edda  ld.w 0x4[r10],r8
ram:0003edde  movea 0x10,sp,r10
ram:0003ede2  ld.w 0x0[r10],r9
ram:0003ede6  ld.w 0x14[sp],r17
ram:0003edea  st.w r17,0x0[sp]
ram:0003edee  movea 0x118,sp,r6
ram:0003edf2  jarl 0x0003908e,lp
ram:0003edf6  jarl 0x0003c7e0,lp
ram:0003edfa  mov r10,r6
ram:0003edfc  mov 0x8,r7
ram:0003edfe  jarl 0x0002ed06,lp
ram:0003ee02  ld.w 0x118[sp],r7
ram:0003ee06  ld.hu 0x11c[sp],r16
ram:0003ee0a  mov r16,r8
ram:0003ee0c  mov 0xcaa34,r6
ram:0003ee12  jarl 0x0002ed62,lp
ram:0003ee16  st.b r0,0x18[sp]
ram:0003ee1a  jarl 0x0003c7e0,lp
ram:0003ee1e  mov r10,r6
ram:0003ee20  mov 0x8,r7
ram:0003ee22  jarl 0x0002ed06,lp
ram:0003ee26  ld.w 0x68[r28],r15
ram:0003ee2a  cmp r0,r15
ram:0003ee2c  bne 0x0003ee36
ram:0003ee2e  mov 0xcaa00,r10
ram:0003ee34  br 0x0003ee3c
ram:0003ee36  LAB_ram_0003ee36: mov 0xcaa08,r10
ram:0003ee3c  LAB_ram_0003ee3c: mov r10,r7
ram:0003ee3e  mov 0xcaa50,r6
ram:0003ee44  jarl 0x0002ed62,lp
ram:0003ee48  jarl 0x0003c7e0,lp
ram:0003ee4c  mov r10,r6
ram:0003ee4e  mov 0x8,r7
ram:0003ee50  jarl 0x0002ed06,lp
ram:0003ee54  mov 0xcaa84,r6
ram:0003ee5a  jarl 0x0002ed62,lp
ram:0003ee5e  jarl 0x0003c7e0,lp
ram:0003ee62  mov r10,r6
ram:0003ee64  mov 0x8,r7
ram:0003ee66  jarl 0x0002ed06,lp
ram:0003ee6a  mov 0xcaaa0,r6
ram:0003ee70  jarl 0x0002ed62,lp
ram:0003ee74  mov 0x0,r29
ram:0003ee76  br 0x0003ef64
ram:0003ee78  LAB_ram_0003ee78: mulhi 0xc,r29,r14
ram:0003ee7c  movea 0x6c,r28,r12
ram:0003ee80  mov r14,r13
ram:0003ee82  add r12,r13
ram:0003ee84  ld.bu 0x1[r13],r11
ram:0003ee88  cmp r0,r11
ram:0003ee8a  be 0x0003ef60
ram:0003ee8c  jarl 0x0003c7e0,lp
ram:0003ee90  mov r10,r6
ram:0003ee92  mov 0x8,r7
ram:0003ee94  jarl 0x0002ed06,lp
ram:0003ee98  mulhi 0xc,r29,r10
ram:0003ee9c  movea 0x6c,r28,r16
ram:0003eea0  mov r10,r17
ram:0003eea2  add r16,r17
ram:0003eea4  ld.bu 0x0[r17],r15
ram:0003eea8  mov r15,r7
ram:0003eeaa  mulhi 0xc,r29,r14
ram:0003eeae  movea 0x6c,r28,r12
ram:0003eeb2  mov r14,r13
ram:0003eeb4  add r12,r13
ram:0003eeb6  ld.bu 0x1[r13],r11
ram:0003eeba  mov r11,r8
ram:0003eebc  mulhi 0xc,r29,r10
ram:0003eec0  movea 0x6c,r28,r16
ram:0003eec4  mov r10,r17
ram:0003eec6  add r16,r17
ram:0003eec8  ld.bu 0x2[r17],r15
ram:0003eecc  mov r15,r9
ram:0003eece  mulhi 0xc,r29,r14
ram:0003eed2  movea 0x6c,r28,r12
ram:0003eed6  mov r14,r13
ram:0003eed8  add r12,r13
ram:0003eeda  ld.bu 0x3[r13],r11
ram:0003eede  st.w r11,0x0[sp]
ram:0003eee2  mov 0xcaa10,r6
ram:0003eee8  jarl 0x0002ed62,lp
ram:0003eeec  movea 0x18,sp,r6
ram:0003eef0  mulhi 0xc,r29,r10
ram:0003eef4  movea 0x6c,r28,r16
ram:0003eef8  mov r10,r17
ram:0003eefa  add r16,r17
ram:0003eefc  ld.bu 0x0[r17],r15
ram:0003ef00  mov r15,r9
ram:0003ef02  mulhi 0xc,r29,r14
ram:0003ef06  movea 0x6c,r28,r12
ram:0003ef0a  mov r14,r13
ram:0003ef0c  add r12,r13
ram:0003ef0e  ld.bu 0x1[r13],r11
ram:0003ef12  st.w r11,0x0[sp]
ram:0003ef16  mulhi 0xc,r29,r10
ram:0003ef1a  movea 0x6c,r28,r16
ram:0003ef1e  mov r10,r17
ram:0003ef20  add r16,r17
ram:0003ef22  ld.bu 0x2[r17],r14
ram:0003ef26  st.w r14,0x4[sp]
ram:0003ef2a  mulhi 0xc,r29,r13
ram:0003ef2e  movea 0x6c,r28,r10
ram:0003ef32  mov r13,r12
ram:0003ef34  add r10,r12
ram:0003ef36  ld.bu 0x3[r12],r17
ram:0003ef3a  st.w r17,0x8[sp]
ram:0003ef3e  mulhi 0xc,r29,r16
ram:0003ef42  movea 0x6c,r28,r12
ram:0003ef46  mov r16,r13
ram:0003ef48  add r12,r13
ram:0003ef4a  ld.bu 0x4[r13],r10
ram:0003ef4e  st.w r10,0xc[sp]
ram:0003ef52  mov 0xcaa20,r7
ram:0003ef58  movea 0x18,sp,r8
ram:0003ef5c  jarl 0x000bcaae,lp
ram:0003ef60  LAB_ram_0003ef60: add 0x1,r29
ram:0003ef62  zxb r29
ram:0003ef64  LAB_ram_0003ef64: mov r29,r17
ram:0003ef66  ld.bu 0x64[r28],r16
ram:0003ef6a  cmp r16,r17
ram:0003ef6c  bc 0x0003ee78
ram:0003ef6e  jarl 0x0003c7e0,lp
ram:0003ef72  mov r10,r6
ram:0003ef74  mov 0x8,r7
ram:0003ef76  jarl 0x0002ed06,lp
ram:0003ef7a  mov 0xca9fc,r6
ram:0003ef80  jarl 0x0002ed62,lp
ram:0003ef84  jarl 0x0003c7e0,lp
ram:0003ef88  mov r10,r6
ram:0003ef8a  movea 0x10,r0,r7
ram:0003ef8e  jarl 0x0002ed06,lp
ram:0003ef92  movea 0x18,sp,r6
ram:0003ef96  jarl 0x0002ed62,lp
ram:0003ef9a  ld.w 0x128[sp],lp
ram:0003ef9e  ld.w 0x120[sp],r29
ram:0003efa2  ld.w 0x124[sp],r28
ram:0003efa6  addi 0x12c,sp,sp
ram:0003efaa  jmp [lp]
*/
