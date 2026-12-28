// FUN_ram_00032d66 @ ram:00032d66  (478 bytes)

void FUN_ram_00032d66(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_28 [16];
  
  param_2 = param_2 & 0xff;
  for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + 1 & 0xff) {
    if ((uVar2 & 7) == 0) {
      if (uVar2 != 0) {
        shell_print(&DAT_ram_000c534c);
        for (uVar1 = uVar2 - 8; uVar1 = uVar1 & 0xff, uVar1 < uVar2; uVar1 = uVar1 + 1) {
          if ((*(byte *)(uVar1 + param_1) < 0x31) || (0x7d < *(byte *)(uVar1 + param_1))) {
            shell_print(&DAT_ram_000c534e);
          }
          else {
            FUN_ram_000bcaae(auStack_28,&DAT_ram_000c5358,*(undefined1 *)(uVar1 + param_1));
            shell_print(auStack_28);
          }
        }
        shell_print(&DAT_ram_000c535b);
      }
      FUN_ram_000bcaae(auStack_28,"0x%08x: ",uVar2 + param_3);
      shell_print(auStack_28);
    }
    FUN_ram_000bcaae(auStack_28,"0x%02x ",*(undefined1 *)(uVar2 + param_1));
    shell_print(auStack_28);
  }
  for (uVar2 = ((int)((param_2 - 1) + ((uint)((int)(param_2 - 1) >> 0x1f) >> 0x1d)) >> 3) * 8 + 8;
      param_2 < (uVar2 & 0xff); uVar2 = (uVar2 & 0xff) - 1) {
    shell_print("     ");
  }
  shell_print(&DAT_ram_000c534c);
  for (uVar2 = ((int)((param_2 - 1) + ((uint)((int)(param_2 - 1) >> 0x1f) >> 0x1d)) >> 3 & 0x1fU) <<
               3; uVar2 < param_2; uVar2 = uVar2 + 1 & 0xff) {
    if ((*(byte *)(uVar2 + param_1) < 0x31) || (0x7d < *(byte *)(uVar2 + param_1))) {
      shell_print(&DAT_ram_000c534e);
    }
    else {
      FUN_ram_000bcaae(auStack_28,&DAT_ram_000c5358,*(undefined1 *)(uVar2 + param_1));
      shell_print(auStack_28);
    }
  }
  shell_print(&DAT_ram_000c535b);
  return;
}


/* ---- disassembly ----
ram:00032d66  addi -0x28,sp,sp
ram:00032d6a  st.w lp,0x24[sp]
ram:00032d6e  st.w r25,0x20[sp]
ram:00032d72  st.w r26,0x1c[sp]
ram:00032d76  st.w r27,0x18[sp]
ram:00032d7a  st.w r28,0x14[sp]
ram:00032d7e  st.w r29,0x10[sp]
ram:00032d82  mov r6,r27
ram:00032d84  mov r7,r26
ram:00032d86  zxb r26
ram:00032d88  mov r8,r25
ram:00032d8a  mov 0x0,r28
ram:00032d8c  br 0x00032e56
ram:00032d8e  LAB_ram_00032d8e: mov r28,r17
ram:00032d90  andi 0x7,r17,r16
ram:00032d94  cmp r0,r16
ram:00032d96  bne 0x00032e32
ram:00032d98  mov r28,r15
ram:00032d9a  cmp r0,r15
ram:00032d9c  be 0x00032e14
ram:00032d9e  mov 0xc534c,r6
ram:00032da4  jarl 0x0002f284,lp
ram:00032da8  mov r28,r14
ram:00032daa  addi -0x8,r14,r13
ram:00032dae  mov r13,r12
ram:00032db0  zxb r12
ram:00032db2  mov r12,r29
ram:00032db4  br 0x00032e02
ram:00032db6  LAB_ram_00032db6: mov r29,r11
ram:00032db8  add r27,r11
ram:00032dba  ld.bu 0x0[r11],r10
ram:00032dbe  addi -0x31,r10,r0
ram:00032dc2  bnc 0x00032df4
ram:00032dc4  mov r29,r17
ram:00032dc6  add r27,r17
ram:00032dc8  ld.bu 0x0[r17],r16
ram:00032dcc  addi -0x7e,r16,r0
ram:00032dd0  bc 0x00032df4
ram:00032dd2  mov r29,r15
ram:00032dd4  add r27,r15
ram:00032dd6  ld.bu 0x0[r15],r14
ram:00032dda  mov r14,r8
ram:00032ddc  movea 0x0,sp,r6
ram:00032de0  mov 0xc5358,r7
ram:00032de6  jarl 0x000bcaae,lp
ram:00032dea  movea 0x0,sp,r6
ram:00032dee  jarl 0x0002f284,lp
ram:00032df2  br 0x00032dfe
ram:00032df4  LAB_ram_00032df4: mov 0xc534e,r6
ram:00032dfa  jarl 0x0002f284,lp
ram:00032dfe  LAB_ram_00032dfe: add 0x1,r29
ram:00032e00  zxb r29
ram:00032e02  LAB_ram_00032e02: mov r29,r13
ram:00032e04  mov r28,r12
ram:00032e06  cmp r12,r13
ram:00032e08  bc 0x00032db6
ram:00032e0a  mov 0xc535b,r6
ram:00032e10  jarl 0x0002f284,lp
ram:00032e14  LAB_ram_00032e14: mov r28,r11
ram:00032e16  mov r11,r10
ram:00032e18  add r25,r10
ram:00032e1a  mov r10,r8
ram:00032e1c  movea 0x0,sp,r6
ram:00032e20  mov 0xc5360,r7
ram:00032e26  jarl 0x000bcaae,lp
ram:00032e2a  movea 0x0,sp,r6
ram:00032e2e  jarl 0x0002f284,lp
ram:00032e32  LAB_ram_00032e32: mov r28,r17
ram:00032e34  add r27,r17
ram:00032e36  ld.bu 0x0[r17],r16
ram:00032e3a  mov r16,r8
ram:00032e3c  movea 0x0,sp,r6
ram:00032e40  mov 0xc5344,r7
ram:00032e46  jarl 0x000bcaae,lp
ram:00032e4a  movea 0x0,sp,r6
ram:00032e4e  jarl 0x0002f284,lp
ram:00032e52  add 0x1,r28
ram:00032e54  zxb r28
ram:00032e56  LAB_ram_00032e56: mov r28,r15
ram:00032e58  mov r26,r14
ram:00032e5a  cmp r14,r15
ram:00032e5c  bc 0x00032d8e
ram:00032e5e  mov r26,r13
ram:00032e60  addi -0x1,r13,r10
ram:00032e64  mov r10,r12
ram:00032e66  sar 0x1f,r12
ram:00032e68  mov r12,r11
ram:00032e6a  shr 0x1d,r11
ram:00032e6c  add r11,r10
ram:00032e6e  mov r10,r17
ram:00032e70  sar 0x3,r17
ram:00032e72  mov r17,r15
ram:00032e74  shl 0x3,r15
ram:00032e76  mov r15,r16
ram:00032e78  addi 0x8,r16,r14
ram:00032e7c  mov r14,r13
ram:00032e7e  zxb r13
ram:00032e80  mov r13,r29
ram:00032e82  br 0x00032e92
ram:00032e84  LAB_ram_00032e84: mov 0xc5350,r6
ram:00032e8a  jarl 0x0002f284,lp
ram:00032e8e  add -0x1,r29
ram:00032e90  zxb r29
ram:00032e92  LAB_ram_00032e92: mov r29,r12
ram:00032e94  mov r26,r11
ram:00032e96  cmp r11,r12
ram:00032e98  bh 0x00032e84
ram:00032e9a  mov 0xc534c,r6
ram:00032ea0  jarl 0x0002f284,lp
ram:00032ea4  mov r26,r10
ram:00032ea6  addi -0x1,r10,r10
ram:00032eaa  mov r10,r17
ram:00032eac  sar 0x1f,r17
ram:00032eae  mov r17,r16
ram:00032eb0  shr 0x1d,r16
ram:00032eb2  mov r10,r15
ram:00032eb4  add r16,r15
ram:00032eb6  mov r15,r14
ram:00032eb8  sar 0x3,r14
ram:00032eba  mov r14,r12
ram:00032ebc  shl 0x3,r12
ram:00032ebe  mov r12,r13
ram:00032ec0  mov r13,r11
ram:00032ec2  zxb r11
ram:00032ec4  mov r11,r29
ram:00032ec6  br 0x00032f14
ram:00032ec8  LAB_ram_00032ec8: mov r29,r10
ram:00032eca  add r27,r10
ram:00032ecc  ld.bu 0x0[r10],r17
ram:00032ed0  addi -0x31,r17,r0
ram:00032ed4  bnc 0x00032f06
ram:00032ed6  mov r29,r16
ram:00032ed8  add r27,r16
ram:00032eda  ld.bu 0x0[r16],r15
ram:00032ede  addi -0x7e,r15,r0
ram:00032ee2  bc 0x00032f06
ram:00032ee4  mov r29,r14
ram:00032ee6  add r27,r14
ram:00032ee8  ld.bu 0x0[r14],r13
ram:00032eec  mov r13,r8
ram:00032eee  movea 0x0,sp,r6
ram:00032ef2  mov 0xc5358,r7
ram:00032ef8  jarl 0x000bcaae,lp
ram:00032efc  movea 0x0,sp,r6
ram:00032f00  jarl 0x0002f284,lp
ram:00032f04  br 0x00032f10
ram:00032f06  LAB_ram_00032f06: mov 0xc534e,r6
ram:00032f0c  jarl 0x0002f284,lp
ram:00032f10  LAB_ram_00032f10: add 0x1,r29
ram:00032f12  zxb r29
ram:00032f14  LAB_ram_00032f14: mov r29,r12
ram:00032f16  mov r26,r11
ram:00032f18  cmp r11,r12
ram:00032f1a  bc 0x00032ec8
ram:00032f1c  mov 0xc535b,r6
ram:00032f22  jarl 0x0002f284,lp
ram:00032f26  ld.w 0x24[sp],lp
ram:00032f2a  ld.w 0x10[sp],r29
ram:00032f2e  ld.w 0x14[sp],r28
ram:00032f32  ld.w 0x18[sp],r27
ram:00032f36  ld.w 0x1c[sp],r26
ram:00032f3a  ld.w 0x20[sp],r25
ram:00032f3e  addi 0x28,sp,sp
ram:00032f42  jmp [lp]
*/
