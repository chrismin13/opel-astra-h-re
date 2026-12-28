// FUN_ram_00039df2 @ ram:00039df2  (532 bytes)

void FUN_ram_00039df2(int param_1,undefined4 param_2,short param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar7 = 0;
  do {
    uVar5 = DAT_ram_000c6f38;
    uVar4 = DAT_ram_000c6f34;
    uVar3 = DAT_ram_000c6f30;
    uVar2 = DAT_ram_000c6f2c;
    uVar1 = DAT_ram_000c6f28;
    if (*(int *)(&DAT_ram_01006c80 + uVar7 * 4 + param_3 * 0x144) == 0) {
      puVar6 = (undefined4 *)(uVar7 * 0x18 + param_3 * 0x144 + 0x1006b90);
      *puVar6 = DAT_ram_000c6f24;
      puVar6[1] = uVar1;
      puVar6[2] = uVar2;
      puVar6[3] = uVar3;
      puVar6[4] = uVar4;
      puVar6[5] = uVar5;
      *(uint *)(&DAT_ram_01006c80 + uVar7 * 4 + param_3 * 0x144) =
           uVar7 * 0x18 + param_3 * 0x144 + 0x1006b90;
      *(int *)(&DAT_ram_01006ca8 + uVar7 * 4 + param_3 * 0x144) = param_1;
      FUN_ram_000388fe(*(undefined4 *)(&DAT_ram_01006c80 + uVar7 * 4 + param_3 * 0x144),param_2);
      return;
    }
    if (*(int *)(&DAT_ram_01006ca8 + uVar7 * 4 + param_3 * 0x144) == param_1) {
      FUN_ram_0002ea64(DAT_ram_010040e8,1);
      log_printf("Alarm %s already registered for task %d","MSG_INVALID" + (short)param_1 * 0x32,
                 param_3);
    }
    uVar7 = uVar7 + 1 & 0xffff;
  } while (uVar7 < 10);
  FUN_ram_0002ea64(DAT_ram_010040e8,1);
  log_printf("No free alarm slots!\n");
  return;
}


/* ---- disassembly ----
ram:00039df2  addi -0x2c,sp,sp
ram:00039df6  st.w lp,0x28[sp]
ram:00039dfa  st.w r26,0x24[sp]
ram:00039dfe  st.w r27,0x20[sp]
ram:00039e02  st.w r28,0x1c[sp]
ram:00039e06  st.w r29,0x18[sp]
ram:00039e0a  mov r6,r27
ram:00039e0c  mov r7,r26
ram:00039e0e  mov r8,r28
ram:00039e10  mov 0x0,r29
ram:00039e12  LAB_ram_00039e12: mov r28,r17
ram:00039e14  sxh r17
ram:00039e16  mulhi 0x144,r17,r16
ram:00039e1a  mov 0x1006b8c,r14
ram:00039e20  mov r16,r15
ram:00039e22  add r14,r15
ram:00039e24  mov r29,r12
ram:00039e26  shl 0x2,r12
ram:00039e28  mov r12,r13
ram:00039e2a  movea 0xf4,r15,r10
ram:00039e2e  mov r13,r11
ram:00039e30  add r10,r11
ram:00039e32  ld.w 0x0[r11],r17
ram:00039e36  cmp r0,r17
ram:00039e38  be 0x00039e3e
ram:00039e3a  jr 0x00039f66
ram:00039e3e  LAB_ram_00039e3e: mov 0xc6f24,r16
ram:00039e44  movea 0x0,sp,r15
ram:00039e48  ld.w 0x0[r16],r14
ram:00039e4c  st.w r14,0x0[r15]
ram:00039e50  ld.w 0x4[r16],r13
ram:00039e54  st.w r13,0x4[r15]
ram:00039e58  ld.w 0x8[r16],r12
ram:00039e5c  st.w r12,0x8[r15]
ram:00039e60  ld.w 0xc[r16],r11
ram:00039e64  st.w r11,0xc[r15]
ram:00039e68  ld.w 0x10[r16],r10
ram:00039e6c  st.w r10,0x10[r15]
ram:00039e70  ld.w 0x14[r16],r17
ram:00039e74  st.w r17,0x14[r15]
ram:00039e78  mov r28,r16
ram:00039e7a  sxh r16
ram:00039e7c  mulhi 0x144,r16,r15
ram:00039e80  mov 0x1006b8c,r13
ram:00039e86  mov r15,r14
ram:00039e88  add r13,r14
ram:00039e8a  mov r29,r11
ram:00039e8c  mul 0x18,r11,r0
ram:00039e90  mov r11,r12
ram:00039e92  movea 0x4,r14,r17
ram:00039e96  mov r12,r10
ram:00039e98  add r17,r10
ram:00039e9a  movea 0x0,sp,r16
ram:00039e9e  mov r10,r15
ram:00039ea0  ld.w 0x0[r16],r14
ram:00039ea4  st.w r14,0x0[r15]
ram:00039ea8  ld.w 0x4[r16],r13
ram:00039eac  st.w r13,0x4[r15]
ram:00039eb0  ld.w 0x8[r16],r12
ram:00039eb4  st.w r12,0x8[r15]
ram:00039eb8  ld.w 0xc[r16],r11
ram:00039ebc  st.w r11,0xc[r15]
ram:00039ec0  ld.w 0x10[r16],r17
ram:00039ec4  st.w r17,0x10[r15]
ram:00039ec8  ld.w 0x14[r16],r10
ram:00039ecc  st.w r10,0x14[r15]
ram:00039ed0  mov r28,r16
ram:00039ed2  sxh r16
ram:00039ed4  mulhi 0x144,r16,r15
ram:00039ed8  mov 0x1006b8c,r13
ram:00039ede  mov r15,r14
ram:00039ee0  add r13,r14
ram:00039ee2  mov r29,r11
ram:00039ee4  shl 0x2,r11
ram:00039ee6  mov r11,r12
ram:00039ee8  movea 0xf4,r14,r17
ram:00039eec  mov r12,r10
ram:00039eee  add r17,r10
ram:00039ef0  mov r28,r16
ram:00039ef2  sxh r16
ram:00039ef4  mulhi 0x144,r16,r15
ram:00039ef8  mov 0x1006b8c,r13
ram:00039efe  mov r15,r14
ram:00039f00  add r13,r14
ram:00039f02  mov r29,r11
ram:00039f04  mul 0x18,r11,r0
ram:00039f08  mov r11,r12
ram:00039f0a  movea 0x4,r14,r16
ram:00039f0e  mov r12,r17
ram:00039f10  add r16,r17
ram:00039f12  st.w r17,0x0[r10]
ram:00039f16  mov r28,r15
ram:00039f18  sxh r15
ram:00039f1a  mulhi 0x144,r15,r14
ram:00039f1e  mov 0x1006b8c,r12
ram:00039f24  mov r14,r13
ram:00039f26  add r12,r13
ram:00039f28  mov r29,r10
ram:00039f2a  shl 0x2,r10
ram:00039f2c  mov r10,r11
ram:00039f2e  movea 0x11c,r13,r16
ram:00039f32  mov r11,r17
ram:00039f34  add r16,r17
ram:00039f36  st.w r27,0x0[r17]
ram:00039f3a  mov r28,r15
ram:00039f3c  sxh r15
ram:00039f3e  mulhi 0x144,r15,r14
ram:00039f42  mov 0x1006b8c,r12
ram:00039f48  mov r14,r13
ram:00039f4a  add r12,r13
ram:00039f4c  mov r29,r10
ram:00039f4e  shl 0x2,r10
ram:00039f50  mov r10,r11
ram:00039f52  movea 0xf4,r13,r16
ram:00039f56  mov r11,r17
ram:00039f58  add r16,r17
ram:00039f5a  ld.w 0x0[r17],r6
ram:00039f5e  mov r26,r7
ram:00039f60  jarl 0x000388fe,lp
ram:00039f64  br 0x00039fec
ram:00039f66  LAB_ram_00039f66: mov r28,r15
ram:00039f68  sxh r15
ram:00039f6a  mulhi 0x144,r15,r14
ram:00039f6e  mov 0x1006b8c,r12
ram:00039f74  mov r14,r13
ram:00039f76  add r12,r13
ram:00039f78  mov r29,r10
ram:00039f7a  shl 0x2,r10
ram:00039f7c  mov r10,r11
ram:00039f7e  movea 0x11c,r13,r16
ram:00039f82  mov r11,r17
ram:00039f84  add r16,r17
ram:00039f86  ld.w 0x0[r17],r15
ram:00039f8a  cmp r27,r15
ram:00039f8c  bne 0x00039fc6
ram:00039f8e  movhi 0x100,r0,r6
ram:00039f92  ld.w 0x40e8[r6],r6
ram:00039f96  mov 0x1,r7
ram:00039f98  jarl 0x0002ea64,lp
ram:00039f9c  mov r27,r14
ram:00039f9e  zxh r14
ram:00039fa0  mov r14,r13
ram:00039fa2  sxh r13
ram:00039fa4  mulhi 0x32,r13,r12
ram:00039fa8  mov 0xc71e4,r10
ram:00039fae  mov r12,r11
ram:00039fb0  add r10,r11
ram:00039fb2  mov r11,r7
ram:00039fb4  mov r28,r17
ram:00039fb6  zxh r17
ram:00039fb8  mov r17,r16
ram:00039fba  mov r16,r8
ram:00039fbc  mov 0xc6f3c,r6
ram:00039fc2  jarl 0x0002eac0,lp
ram:00039fc6  LAB_ram_00039fc6: add 0x1,r29
ram:00039fc8  zxh r29
ram:00039fca  mov r29,r15
ram:00039fcc  cmp 0xa,r15
ram:00039fce  bnc 0x00039fd4
ram:00039fd0  jr 0x00039e12
ram:00039fd4  LAB_ram_00039fd4: movhi 0x100,r0,r6
ram:00039fd8  ld.w 0x40e8[r6],r6
ram:00039fdc  mov 0x1,r7
ram:00039fde  jarl 0x0002ea64,lp
ram:00039fe2  mov 0xc6f64,r6
ram:00039fe8  jarl 0x0002eac0,lp
ram:00039fec  LAB_ram_00039fec: ld.w 0x28[sp],lp
ram:00039ff0  ld.w 0x18[sp],r29
ram:00039ff4  ld.w 0x1c[sp],r28
ram:00039ff8  ld.w 0x20[sp],r27
ram:00039ffc  ld.w 0x24[sp],r26
ram:0003a000  addi 0x2c,sp,sp
ram:0003a004  jmp [lp]
*/
