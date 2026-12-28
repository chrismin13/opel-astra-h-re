// CFuCC_GetTestData @ ram:00088e62  (444 bytes)

/* Selector 4 enable bits, 5 signals, 6 latched, 7 acknowledged, 8 stored, 9 and 10 debounce times
    */

void CFuCC_GetTestData(int param_1,int param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte bStack_22;
  byte bStack_21;
  undefined1 auStack_20 [8];
  
  if (param_3 < 7) {
    if (3 < param_3) {
      if (param_3 == 4) {
        memcpy(param_2,param_1 + 0x1076,5);
      }
      else {
        uVar3 = 0;
        do {
          if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) != 0) &&
             (*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0)) {
            iVar1 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x1c);
            (**(code **)(iVar1 + 0x2c))
                      ((int)*(short *)(iVar1 + 0x28) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc),
                       param_2,param_3,**(undefined1 **)(uVar3 * 0x18 + param_1 + 0x5b8));
          }
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 0x2e);
      }
    }
  }
  else if (param_3 < 8) {
    uVar3 = 0;
    do {
      if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0) &&
         (iVar1 = CCcMessage_GetTestBitPlace
                            (**(undefined1 **)(uVar3 * 0x18 + param_1 + 0x5b8),&bStack_22),
         iVar1 != 0)) {
        if (*(char *)(uVar3 * 0x18 + param_1 + 0x5b0) == '\0') {
          pbVar2 = (byte *)((uint)bStack_22 + param_2);
          *pbVar2 = *pbVar2 & ~bStack_21;
        }
        else {
          pbVar2 = (byte *)((uint)bStack_22 + param_2);
          *pbVar2 = *pbVar2 | bStack_21;
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x2e);
  }
  else if (param_3 == 8) {
    iVar1 = eeprom_read(0xdb,auStack_20,7);
    if (iVar1 == 2) {
      memcpy(param_2,auStack_20,7);
    }
  }
  else if (param_3 < 0xb) {
    CCcMonitor_GetDebounceTimes(param_2,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:00088e62  addi -0x24,sp,sp
ram:00088e66  st.w lp,0x20[sp]
ram:00088e6a  st.w r25,0x1c[sp]
ram:00088e6e  st.w r26,0x18[sp]
ram:00088e72  st.w r27,0x14[sp]
ram:00088e76  st.w r28,0x10[sp]
ram:00088e7a  st.w r29,0xc[sp]
ram:00088e7e  mov r6,r28
ram:00088e80  mov r7,r27
ram:00088e82  mov r8,r26
ram:00088e84  mov 0x2,r10
ram:00088e86  mov r26,r10
ram:00088e88  cmp 0x7,r10
ram:00088e8a  bnc 0x00088e98
ram:00088e8c  cmp 0x4,r10
ram:00088e8e  bnc 0x00088e94
ram:00088e90  jr 0x00089000
ram:00088e94  LAB_ram_00088e94: bne 0x00088ebe
ram:00088e96  br 0x00088eae
ram:00088e98  LAB_ram_00088e98: cmp 0x8,r10
ram:00088e9a  bc 0x00088f50
ram:00088e9c  bne 0x00088ea2
ram:00088e9e  jr 0x00088fd8
ram:00088ea2  LAB_ram_00088ea2: cmp 0xa,r10
ram:00088ea4  bh 0x00088eaa
ram:00088ea6  jr 0x00088ff8
ram:00088eaa  LAB_ram_00088eaa: jr 0x00089000
ram:00088eae  LAB_ram_00088eae: mov r27,r6
ram:00088eb0  movea 0x1076,r28,r7
ram:00088eb4  mov 0x5,r8
ram:00088eb6  jarl 0x000aacf8,lp
ram:00088eba  jr 0x00089000
ram:00088ebe  LAB_ram_00088ebe: mov 0x0,r29
ram:00088ec0  LAB_ram_00088ec0: mulhi 0x18,r29,r17
ram:00088ec4  movea 0x5b0,r28,r15
ram:00088ec8  mov r17,r16
ram:00088eca  add r15,r16
ram:00088ecc  ld.w 0xc[r16],r14
ram:00088ed0  cmp r0,r14
ram:00088ed2  be 0x00088f42
ram:00088ed4  mulhi 0x18,r29,r13
ram:00088ed8  movea 0x5b0,r28,r11
ram:00088edc  mov r13,r12
ram:00088ede  add r11,r12
ram:00088ee0  ld.w 0x8[r12],r10
ram:00088ee4  cmp r0,r10
ram:00088ee6  be 0x00088f42
ram:00088ee8  mulhi 0x18,r29,r17
ram:00088eec  movea 0x5b0,r28,r15
ram:00088ef0  mov r17,r16
ram:00088ef2  add r15,r16
ram:00088ef4  ld.w 0x8[r16],r10
ram:00088ef8  ld.bu 0x0[r10],r25
ram:00088efc  mulhi 0x18,r29,r14
ram:00088f00  movea 0x5b0,r28,r12
ram:00088f04  mov r14,r13
ram:00088f06  add r12,r13
ram:00088f08  ld.w 0xc[r13],r11
ram:00088f0c  ld.w 0x1c[r11],r11
ram:00088f10  addi 0x28,r11,r11
ram:00088f14  mulhi 0x18,r29,r10
ram:00088f18  movea 0x5b0,r28,r16
ram:00088f1c  mov r10,r17
ram:00088f1e  add r16,r17
ram:00088f20  ld.h 0x0[r11],r14
ram:00088f24  ld.w 0xc[r17],r13
ram:00088f28  mov r14,r15
ram:00088f2a  add r13,r15
ram:00088f2c  mov r15,r6
ram:00088f2e  mov r27,r7
ram:00088f30  mov r26,r8
ram:00088f32  mov r25,r12
ram:00088f34  mov r12,r9
ram:00088f36  ld.w 0x4[r11],r11
ram:00088f3a  mov 0x88f42,lp
ram:00088f40  jmp [r11]
ram:00088f42  LAB_ram_00088f42: add 0x1,r29
ram:00088f44  zxb r29
ram:00088f46  mov r29,r10
ram:00088f48  addi -0x2e,r10,r0
ram:00088f4c  bnc 0x00088ec0
ram:00088f4e  br 0x00089000
ram:00088f50  LAB_ram_00088f50: mov 0x0,r29
ram:00088f52  LAB_ram_00088f52: mulhi 0x18,r29,r17
ram:00088f56  movea 0x5b0,r28,r15
ram:00088f5a  mov r17,r16
ram:00088f5c  add r15,r16
ram:00088f5e  ld.w 0x8[r16],r14
ram:00088f62  cmp r0,r14
ram:00088f64  be 0x00088fca
ram:00088f66  mulhi 0x18,r29,r13
ram:00088f6a  movea 0x5b0,r28,r11
ram:00088f6e  mov r13,r12
ram:00088f70  add r11,r12
ram:00088f72  ld.w 0x8[r12],r10
ram:00088f76  ld.bu 0x0[r10],r10
ram:00088f7a  mov r10,r6
ram:00088f7c  movea 0x2,sp,r7
ram:00088f80  jarl 0x000863b0,lp
ram:00088f84  cmp r0,r10
ram:00088f86  be 0x00088fca
ram:00088f88  ld.bu 0x2[sp],r10
ram:00088f8c  ld.bu 0x3[sp],r11
ram:00088f90  mulhi 0x18,r29,r17
ram:00088f94  movea 0x5b0,r28,r15
ram:00088f98  mov r17,r16
ram:00088f9a  add r15,r16
ram:00088f9c  ld.bu 0x0[r16],r14
ram:00088fa0  cmp r0,r14
ram:00088fa2  be 0x00088fb8
ram:00088fa4  mov r11,r13
ram:00088fa6  mov r13,r12
ram:00088fa8  mov r10,r11
ram:00088faa  add r27,r11
ram:00088fac  ld.bu 0x0[r11],r10
ram:00088fb0  or r12,r10
ram:00088fb2  st.b r10,0x0[r11]
ram:00088fb6  br 0x00088fca
ram:00088fb8  LAB_ram_00088fb8: mov r11,r17
ram:00088fba  not r17,r16
ram:00088fbc  mov r10,r15
ram:00088fbe  add r27,r15
ram:00088fc0  ld.bu 0x0[r15],r14
ram:00088fc4  and r16,r14
ram:00088fc6  st.b r14,0x0[r15]
ram:00088fca  LAB_ram_00088fca: add 0x1,r29
ram:00088fcc  zxb r29
ram:00088fce  mov r29,r13
ram:00088fd0  addi -0x2e,r13,r0
ram:00088fd4  bnc 0x00088f52
ram:00088fd6  br 0x00089000
ram:00088fd8  LAB_ram_00088fd8: movea 0xdb,r0,r6
ram:00088fdc  movea 0x4,sp,r7
ram:00088fe0  mov 0x7,r8
ram:00088fe2  jarl 0x000694b0,lp
ram:00088fe6  cmp 0x2,r10
ram:00088fe8  bne 0x00089000
ram:00088fea  mov r27,r6
ram:00088fec  movea 0x4,sp,r7
ram:00088ff0  mov 0x7,r8
ram:00088ff2  jarl 0x000aacf8,lp
ram:00088ff6  br 0x00089000
ram:00088ff8  LAB_ram_00088ff8: mov r27,r6
ram:00088ffa  mov r26,r7
ram:00088ffc  jarl 0x00083d0c,lp
ram:00089000  LAB_ram_00089000: ld.w 0x20[sp],lp
ram:00089004  ld.w 0xc[sp],r29
ram:00089008  ld.w 0x10[sp],r28
ram:0008900c  ld.w 0x14[sp],r27
ram:00089010  ld.w 0x18[sp],r26
ram:00089014  ld.w 0x1c[sp],r25
ram:00089018  addi 0x24,sp,sp
ram:0008901c  jmp [lp]
*/
