// FUN_ram_000760c6 @ ram:000760c6  (486 bytes)

uint FUN_ram_000760c6(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::CalculateFunctionValue()+++\n");
  uVar4 = 0;
  uVar5 = 0;
  uVar3 = 0;
  iVar2 = FUN_ram_00070fae(param_1);
  uVar1 = 0;
  do {
    uVar4 = uVar4 + *(int *)(uVar1 * 8 + param_1 + 0xd4);
    uVar3 = uVar3 + *(int *)(uVar1 * 8 + param_1 + 0xd8);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar5 = (((uVar4 >> 2) * 0x48) / 10 + 5) / 10;
    if (iVar2 == 3) {
      uVar5 = (uVar5 * 0x6731) / 100000;
    }
    else if (iVar2 == 2) {
      uVar5 = (uVar5 * 0x55ec) / 100000;
    }
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    if (iVar2 == 0) {
      if (uVar3 == 0) {
        uVar5 = 0x3cbae0;
      }
      else {
        uVar5 = ((uVar4 * 10000) / uVar3 + 5) / 10;
      }
    }
    else if (iVar2 == 3) {
      if (uVar4 == 0) {
        uVar5 = 0x3cbae0;
      }
      else {
        uVar5 = (((uVar3 * 0x5be6) / uVar4) / 100 + 5) / 10;
      }
    }
    else if (iVar2 == 1) {
      if (uVar4 == 0) {
        uVar5 = 0x3cbae0;
      }
      else {
        uVar5 = ((uVar3 * 100) / uVar4 + 5) / 10;
      }
    }
    else if (uVar4 == 0) {
      uVar5 = 0x3cbae0;
    }
    else {
      uVar5 = (((uVar3 * 0x6e5e) / uVar4) / 100 + 5) / 10;
    }
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::CalculateFunctionValue()---\n");
  return uVar5 & 0xffff;
}


/* ---- disassembly ----
ram:000760c6  addi -0x14,sp,sp
ram:000760ca  st.w lp,0x10[sp]
ram:000760ce  st.w r26,0xc[sp]
ram:000760d2  st.w r27,0x8[sp]
ram:000760d6  st.w r28,0x4[sp]
ram:000760da  st.w r29,0x0[sp]
ram:000760de  mov r6,r26
ram:000760e0  mov 0xf,r6
ram:000760e2  movea 0x20,r0,r7
ram:000760e6  jarl 0x0002ea78,lp
ram:000760ea  mov 0xd4e44,r6
ram:000760f0  jarl 0x0002eac0,lp
ram:000760f4  mov 0x0,r10
ram:000760f6  mov 0x0,r28
ram:000760f8  mov 0x0,r29
ram:000760fa  mov 0x0,r27
ram:000760fc  mov r26,r6
ram:000760fe  jarl 0x00070fae,lp
ram:00076102  mov r10,r8
ram:00076104  mov 0x0,r9
ram:00076106  LAB_ram_00076106: mov r9,r16
ram:00076108  shl 0x3,r16
ram:0007610a  mov r16,r17
ram:0007610c  movea 0xd4,r26,r14
ram:00076110  mov r17,r15
ram:00076112  add r14,r15
ram:00076114  ld.w 0x0[r15],r13
ram:00076118  add r13,r28
ram:0007611a  mov r9,r11
ram:0007611c  shl 0x3,r11
ram:0007611e  mov r11,r12
ram:00076120  movea 0xd4,r26,r17
ram:00076124  mov r12,r10
ram:00076126  add r17,r10
ram:00076128  ld.w 0x4[r10],r16
ram:0007612c  add r16,r27
ram:0007612e  add 0x1,r9
ram:00076130  zxb r9
ram:00076132  mov r9,r15
ram:00076134  cmp 0x4,r15
ram:00076136  bc 0x00076106
ram:00076138  mov r28,r10
ram:0007613a  shr 0x2,r10
ram:0007613c  ld.w 0xd0[r26],r11
ram:00076140  cmp 0x1,r11
ram:00076142  bc 0x0007614a
ram:00076144  be 0x000761a8
ram:00076146  jr 0x00076272
ram:0007614a  LAB_ram_0007614a: mov r10,r13
ram:0007614c  shl 0x1,r13
ram:0007614e  mov r13,r14
ram:00076150  mov r14,r10
ram:00076152  mulu 0x24,r10,r0
ram:00076156  mov r10,r12
ram:00076158  mov r12,r17
ram:0007615a  mov 0xa,r16
ram:0007615c  divu r16,r17,r0
ram:00076160  addi 0x5,r17,r15
ram:00076164  mov r15,r29
ram:00076166  mov 0xa,r14
ram:00076168  divu r14,r29,r0
ram:0007616c  cmp 0x3,r8
ram:0007616e  bne 0x0007618a
ram:00076170  movea 0x6731,r0,r11
ram:00076174  mov r11,r12
ram:00076176  mulu r29,r12,r0
ram:0007617a  mov r12,r13
ram:0007617c  mov r13,r29
ram:0007617e  mov 0x186a0,r10
ram:00076184  divu r10,r29,r0
ram:00076188  br 0x00076272
ram:0007618a  LAB_ram_0007618a: cmp 0x2,r8
ram:0007618c  bne 0x00076272
ram:0007618e  movea 0x55ec,r0,r15
ram:00076192  mov r15,r16
ram:00076194  mulu r29,r16,r0
ram:00076198  mov r16,r17
ram:0007619a  mov r17,r29
ram:0007619c  mov 0x186a0,r14
ram:000761a2  divu r14,r29,r0
ram:000761a6  br 0x00076272
ram:000761a8  LAB_ram_000761a8: cmp r0,r8
ram:000761aa  bne 0x000761d8
ram:000761ac  cmp r0,r27
ram:000761ae  be 0x000761d0
ram:000761b0  movea 0x2710,r0,r11
ram:000761b4  mov r11,r12
ram:000761b6  mulu r28,r12,r0
ram:000761ba  mov r12,r13
ram:000761bc  mov r13,r10
ram:000761be  divu r27,r10,r0
ram:000761c2  addi 0x5,r10,r17
ram:000761c6  mov r17,r29
ram:000761c8  mov 0xa,r16
ram:000761ca  divu r16,r29,r0
ram:000761ce  br 0x00076272
ram:000761d0  LAB_ram_000761d0: mov 0x3cbae0,r29
ram:000761d6  br 0x00076272
ram:000761d8  LAB_ram_000761d8: cmp 0x3,r8
ram:000761da  bne 0x00076212
ram:000761dc  cmp r0,r28
ram:000761de  be 0x0007620a
ram:000761e0  movea 0x5be6,r0,r13
ram:000761e4  mov r13,r14
ram:000761e6  mulu r27,r14,r0
ram:000761ea  mov r14,r15
ram:000761ec  mov r15,r12
ram:000761ee  divu r28,r12,r0
ram:000761f2  mov r12,r11
ram:000761f4  movea 0x64,r0,r10
ram:000761f8  divu r10,r11,r0
ram:000761fc  addi 0x5,r11,r17
ram:00076200  mov r17,r29
ram:00076202  mov 0xa,r16
ram:00076204  divu r16,r29,r0
ram:00076208  br 0x00076272
ram:0007620a  LAB_ram_0007620a: mov 0x3cbae0,r29
ram:00076210  br 0x00076272
ram:00076212  LAB_ram_00076212: cmp 0x1,r8
ram:00076214  bne 0x0007623e
ram:00076216  cmp r0,r28
ram:00076218  be 0x00076236
ram:0007621a  mov r27,r13
ram:0007621c  mulu 0x64,r13,r0
ram:00076220  mov r13,r15
ram:00076222  mov r15,r12
ram:00076224  divu r28,r12,r0
ram:00076228  addi 0x5,r12,r11
ram:0007622c  mov r11,r29
ram:0007622e  mov 0xa,r10
ram:00076230  divu r10,r29,r0
ram:00076234  br 0x00076272
ram:00076236  LAB_ram_00076236: mov 0x3cbae0,r29
ram:0007623c  br 0x00076272
ram:0007623e  LAB_ram_0007623e: cmp r0,r28
ram:00076240  be 0x0007626c
ram:00076242  movea 0x6e5e,r0,r15
ram:00076246  mov r15,r16
ram:00076248  mulu r27,r16,r0
ram:0007624c  mov r16,r17
ram:0007624e  mov r17,r14
ram:00076250  divu r28,r14,r0
ram:00076254  mov r14,r13
ram:00076256  movea 0x64,r0,r12
ram:0007625a  divu r12,r13,r0
ram:0007625e  addi 0x5,r13,r11
ram:00076262  mov r11,r29
ram:00076264  mov 0xa,r10
ram:00076266  divu r10,r29,r0
ram:0007626a  br 0x00076272
ram:0007626c  LAB_ram_0007626c: mov 0x3cbae0,r29
ram:00076272  LAB_ram_00076272: mov 0xf,r6
ram:00076274  movea 0x20,r0,r7
ram:00076278  jarl 0x0002ea78,lp
ram:0007627c  mov 0xd4e68,r6
ram:00076282  jarl 0x0002eac0,lp
ram:00076286  mov r29,r17
ram:00076288  zxh r17
ram:0007628a  mov r17,r16
ram:0007628c  mov r16,r11
ram:0007628e  zxh r11
ram:00076290  mov r11,r10
ram:00076292  ld.w 0x10[sp],lp
ram:00076296  ld.w 0x0[sp],r29
ram:0007629a  ld.w 0x4[sp],r28
ram:0007629e  ld.w 0x8[sp],r27
ram:000762a2  ld.w 0xc[sp],r26
ram:000762a6  addi 0x14,sp,sp
ram:000762aa  jmp [lp]
*/
