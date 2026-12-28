// FUN_ram_0008a66e @ ram:0008a66e  (444 bytes)

void FUN_ram_0008a66e(int param_1,int param_2,uint param_3)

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
        FUN_ram_000acbce(param_2,param_1 + 0x1076,5);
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
         (iVar1 = FUN_ram_00087bbc(**(undefined1 **)(uVar3 * 0x18 + param_1 + 0x5b8),&bStack_22),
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
      FUN_ram_000acbce(param_2,auStack_20,7);
    }
  }
  else if (param_3 < 0xb) {
    FUN_ram_00085518(param_2,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:0008a66e  addi -0x24,sp,sp
ram:0008a672  st.w lp,0x20[sp]
ram:0008a676  st.w r25,0x1c[sp]
ram:0008a67a  st.w r26,0x18[sp]
ram:0008a67e  st.w r27,0x14[sp]
ram:0008a682  st.w r28,0x10[sp]
ram:0008a686  st.w r29,0xc[sp]
ram:0008a68a  mov r6,r28
ram:0008a68c  mov r7,r27
ram:0008a68e  mov r8,r26
ram:0008a690  mov 0x2,r10
ram:0008a692  mov r26,r10
ram:0008a694  cmp 0x7,r10
ram:0008a696  bnc 0x0008a6a4
ram:0008a698  cmp 0x4,r10
ram:0008a69a  bnc 0x0008a6a0
ram:0008a69c  jr 0x0008a80c
ram:0008a6a0  LAB_ram_0008a6a0: bne 0x0008a6ca
ram:0008a6a2  br 0x0008a6ba
ram:0008a6a4  LAB_ram_0008a6a4: cmp 0x8,r10
ram:0008a6a6  bc 0x0008a75c
ram:0008a6a8  bne 0x0008a6ae
ram:0008a6aa  jr 0x0008a7e4
ram:0008a6ae  LAB_ram_0008a6ae: cmp 0xa,r10
ram:0008a6b0  bh 0x0008a6b6
ram:0008a6b2  jr 0x0008a804
ram:0008a6b6  LAB_ram_0008a6b6: jr 0x0008a80c
ram:0008a6ba  LAB_ram_0008a6ba: mov r27,r6
ram:0008a6bc  movea 0x1076,r28,r7
ram:0008a6c0  mov 0x5,r8
ram:0008a6c2  jarl 0x000acbce,lp
ram:0008a6c6  jr 0x0008a80c
ram:0008a6ca  LAB_ram_0008a6ca: mov 0x0,r29
ram:0008a6cc  LAB_ram_0008a6cc: mulhi 0x18,r29,r17
ram:0008a6d0  movea 0x5b0,r28,r15
ram:0008a6d4  mov r17,r16
ram:0008a6d6  add r15,r16
ram:0008a6d8  ld.w 0xc[r16],r14
ram:0008a6dc  cmp r0,r14
ram:0008a6de  be 0x0008a74e
ram:0008a6e0  mulhi 0x18,r29,r13
ram:0008a6e4  movea 0x5b0,r28,r11
ram:0008a6e8  mov r13,r12
ram:0008a6ea  add r11,r12
ram:0008a6ec  ld.w 0x8[r12],r10
ram:0008a6f0  cmp r0,r10
ram:0008a6f2  be 0x0008a74e
ram:0008a6f4  mulhi 0x18,r29,r17
ram:0008a6f8  movea 0x5b0,r28,r15
ram:0008a6fc  mov r17,r16
ram:0008a6fe  add r15,r16
ram:0008a700  ld.w 0x8[r16],r10
ram:0008a704  ld.bu 0x0[r10],r25
ram:0008a708  mulhi 0x18,r29,r14
ram:0008a70c  movea 0x5b0,r28,r12
ram:0008a710  mov r14,r13
ram:0008a712  add r12,r13
ram:0008a714  ld.w 0xc[r13],r11
ram:0008a718  ld.w 0x1c[r11],r11
ram:0008a71c  addi 0x28,r11,r11
ram:0008a720  mulhi 0x18,r29,r10
ram:0008a724  movea 0x5b0,r28,r16
ram:0008a728  mov r10,r17
ram:0008a72a  add r16,r17
ram:0008a72c  ld.h 0x0[r11],r14
ram:0008a730  ld.w 0xc[r17],r13
ram:0008a734  mov r14,r15
ram:0008a736  add r13,r15
ram:0008a738  mov r15,r6
ram:0008a73a  mov r27,r7
ram:0008a73c  mov r26,r8
ram:0008a73e  mov r25,r12
ram:0008a740  mov r12,r9
ram:0008a742  ld.w 0x4[r11],r11
ram:0008a746  mov 0x8a74e,lp
ram:0008a74c  jmp [r11]
ram:0008a74e  LAB_ram_0008a74e: add 0x1,r29
ram:0008a750  zxb r29
ram:0008a752  mov r29,r10
ram:0008a754  addi -0x2e,r10,r0
ram:0008a758  bnc 0x0008a6cc
ram:0008a75a  br 0x0008a80c
ram:0008a75c  LAB_ram_0008a75c: mov 0x0,r29
ram:0008a75e  LAB_ram_0008a75e: mulhi 0x18,r29,r17
ram:0008a762  movea 0x5b0,r28,r15
ram:0008a766  mov r17,r16
ram:0008a768  add r15,r16
ram:0008a76a  ld.w 0x8[r16],r14
ram:0008a76e  cmp r0,r14
ram:0008a770  be 0x0008a7d6
ram:0008a772  mulhi 0x18,r29,r13
ram:0008a776  movea 0x5b0,r28,r11
ram:0008a77a  mov r13,r12
ram:0008a77c  add r11,r12
ram:0008a77e  ld.w 0x8[r12],r10
ram:0008a782  ld.bu 0x0[r10],r10
ram:0008a786  mov r10,r6
ram:0008a788  movea 0x2,sp,r7
ram:0008a78c  jarl 0x00087bbc,lp
ram:0008a790  cmp r0,r10
ram:0008a792  be 0x0008a7d6
ram:0008a794  ld.bu 0x2[sp],r10
ram:0008a798  ld.bu 0x3[sp],r11
ram:0008a79c  mulhi 0x18,r29,r17
ram:0008a7a0  movea 0x5b0,r28,r15
ram:0008a7a4  mov r17,r16
ram:0008a7a6  add r15,r16
ram:0008a7a8  ld.bu 0x0[r16],r14
ram:0008a7ac  cmp r0,r14
ram:0008a7ae  be 0x0008a7c4
ram:0008a7b0  mov r11,r13
ram:0008a7b2  mov r13,r12
ram:0008a7b4  mov r10,r11
ram:0008a7b6  add r27,r11
ram:0008a7b8  ld.bu 0x0[r11],r10
ram:0008a7bc  or r12,r10
ram:0008a7be  st.b r10,0x0[r11]
ram:0008a7c2  br 0x0008a7d6
ram:0008a7c4  LAB_ram_0008a7c4: mov r11,r17
ram:0008a7c6  not r17,r16
ram:0008a7c8  mov r10,r15
ram:0008a7ca  add r27,r15
ram:0008a7cc  ld.bu 0x0[r15],r14
ram:0008a7d0  and r16,r14
ram:0008a7d2  st.b r14,0x0[r15]
ram:0008a7d6  LAB_ram_0008a7d6: add 0x1,r29
ram:0008a7d8  zxb r29
ram:0008a7da  mov r29,r13
ram:0008a7dc  addi -0x2e,r13,r0
ram:0008a7e0  bnc 0x0008a75e
ram:0008a7e2  br 0x0008a80c
ram:0008a7e4  LAB_ram_0008a7e4: movea 0xdb,r0,r6
ram:0008a7e8  movea 0x4,sp,r7
ram:0008a7ec  mov 0x7,r8
ram:0008a7ee  jarl 0x0006aab0,lp
ram:0008a7f2  cmp 0x2,r10
ram:0008a7f4  bne 0x0008a80c
ram:0008a7f6  mov r27,r6
ram:0008a7f8  movea 0x4,sp,r7
ram:0008a7fc  mov 0x7,r8
ram:0008a7fe  jarl 0x000acbce,lp
ram:0008a802  br 0x0008a80c
ram:0008a804  LAB_ram_0008a804: mov r27,r6
ram:0008a806  mov r26,r7
ram:0008a808  jarl 0x00085518,lp
ram:0008a80c  LAB_ram_0008a80c: ld.w 0x20[sp],lp
ram:0008a810  ld.w 0xc[sp],r29
ram:0008a814  ld.w 0x10[sp],r28
ram:0008a818  ld.w 0x14[sp],r27
ram:0008a81c  ld.w 0x18[sp],r26
ram:0008a820  ld.w 0x1c[sp],r25
ram:0008a824  addi 0x24,sp,sp
ram:0008a828  jmp [lp]
*/
