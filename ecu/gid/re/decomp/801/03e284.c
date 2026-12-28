// FUN_ram_0003e284 @ ram:0003e284  (430 bytes)

undefined4
FUN_ram_0003e284(int param_1,undefined1 param_2,char param_3,undefined1 param_4,undefined1 param_5,
                undefined1 param_6,char param_7,undefined4 *param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_ram_0003e246(param_1,param_3);
  if (uVar2 == 0x19) {
    FUN_ram_0003eb00(param_1);
    *param_8 = 3;
    uVar4 = 0;
  }
  else {
    if (param_7 != '\0') {
      FUN_ram_0003e72a(param_1,2,0);
    }
    iVar3 = *(int *)(*(int *)(uVar2 * 4 + param_1) + 4);
    iVar3 = (**(code **)(iVar3 + 0x14))
                      ((int)*(short *)(iVar3 + 0x10) + *(int *)(uVar2 * 4 + param_1));
    uVar1 = uVar2;
    if (iVar3 != 0) {
      while (uVar1 = uVar1 + 1 & 0xff, uVar1 < *(byte *)(param_1 + 100)) {
        if (**(char **)(uVar1 * 4 + param_1) == param_3) {
          *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6d) = 0;
        }
      }
    }
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6f) = param_5;
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6e) = param_4;
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6d) = param_2;
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x70) = param_6;
    *(uint *)(uVar2 * 0xc + param_1 + 0x74) = (uint)(DAT_ram_01045708 * 1000) / 1000;
    FUN_ram_0003eb00(param_1);
    *param_8 = 0;
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0003e284  addi -0x28,sp,sp
ram:0003e288  st.w lp,0x24[sp]
ram:0003e28c  st.w r21,0x20[sp]
ram:0003e290  st.w r22,0x1c[sp]
ram:0003e294  st.w r23,0x18[sp]
ram:0003e298  st.w r24,0x14[sp]
ram:0003e29c  st.w r25,0x10[sp]
ram:0003e2a0  st.w r26,0xc[sp]
ram:0003e2a4  st.w r27,0x8[sp]
ram:0003e2a8  st.w r28,0x4[sp]
ram:0003e2ac  st.w r29,0x0[sp]
ram:0003e2b0  mov r6,r29
ram:0003e2b2  mov r7,r26
ram:0003e2b4  zxb r26
ram:0003e2b6  mov r8,r27
ram:0003e2b8  zxb r27
ram:0003e2ba  mov r9,r25
ram:0003e2bc  zxb r25
ram:0003e2be  ld.bu 0x28[sp],r23
ram:0003e2c2  ld.bu 0x2c[sp],r22
ram:0003e2c6  ld.bu 0x30[sp],r21
ram:0003e2ca  ld.w 0x34[sp],r24
ram:0003e2ce  mov r29,r6
ram:0003e2d0  mov r27,r17
ram:0003e2d2  mov r17,r7
ram:0003e2d4  jarl 0x0003e246,lp
ram:0003e2d8  mov r10,r28
ram:0003e2da  mov r28,r16
ram:0003e2dc  addi -0x19,r16,r0
ram:0003e2e0  bne 0x0003e2e6
ram:0003e2e2  jr 0x0003e3f4
ram:0003e2e6  LAB_ram_0003e2e6: mov r21,r15
ram:0003e2e8  cmp r0,r15
ram:0003e2ea  be 0x0003e2f6
ram:0003e2ec  mov r29,r6
ram:0003e2ee  mov 0x2,r7
ram:0003e2f0  mov 0x0,r8
ram:0003e2f2  jarl 0x0003e72a,lp
ram:0003e2f6  LAB_ram_0003e2f6: mov r28,r13
ram:0003e2f8  shl 0x2,r13
ram:0003e2fa  mov r13,r14
ram:0003e2fc  mov r14,r12
ram:0003e2fe  add r29,r12
ram:0003e300  ld.w 0x0[r12],r11
ram:0003e304  ld.w 0x4[r11],r11
ram:0003e308  addi 0x10,r11,r11
ram:0003e30c  mov r28,r17
ram:0003e30e  shl 0x2,r17
ram:0003e310  mov r17,r10
ram:0003e312  mov r10,r16
ram:0003e314  add r29,r16
ram:0003e316  ld.h 0x0[r11],r14
ram:0003e31a  ld.w 0x0[r16],r13
ram:0003e31e  mov r14,r15
ram:0003e320  add r13,r15
ram:0003e322  mov r15,r6
ram:0003e324  ld.w 0x4[r11],r12
ram:0003e328  mov 0x3e330,lp
ram:0003e32e  jmp [r12]
ram:0003e330  cmp r0,r10
ram:0003e332  be 0x0003e378
ram:0003e334  mov r28,r11
ram:0003e336  addi 0x1,r11,r10
ram:0003e33a  mov r10,r17
ram:0003e33c  zxb r17
ram:0003e33e  mov r17,r9
ram:0003e340  br 0x0003e36e
ram:0003e342  LAB_ram_0003e342: mov r9,r15
ram:0003e344  shl 0x2,r15
ram:0003e346  mov r15,r16
ram:0003e348  mov r16,r14
ram:0003e34a  add r29,r14
ram:0003e34c  ld.w 0x0[r14],r10
ram:0003e350  ld.bu 0x0[r10],r13
ram:0003e354  mov r27,r12
ram:0003e356  cmp r12,r13
ram:0003e358  bne 0x0003e36a
ram:0003e35a  mulhi 0xc,r9,r11
ram:0003e35e  movea 0x6c,r29,r17
ram:0003e362  mov r11,r10
ram:0003e364  add r17,r10
ram:0003e366  st.b r0,0x1[r10]
ram:0003e36a  LAB_ram_0003e36a: add 0x1,r9
ram:0003e36c  zxb r9
ram:0003e36e  LAB_ram_0003e36e: mov r9,r16
ram:0003e370  ld.bu 0x64[r29],r15
ram:0003e374  cmp r15,r16
ram:0003e376  bc 0x0003e342
ram:0003e378  LAB_ram_0003e378: mulhi 0xc,r28,r14
ram:0003e37c  movea 0x6c,r29,r12
ram:0003e380  mov r14,r13
ram:0003e382  add r12,r13
ram:0003e384  st.b r23,0x3[r13]
ram:0003e388  mulhi 0xc,r28,r11
ram:0003e38c  movea 0x6c,r29,r17
ram:0003e390  mov r11,r10
ram:0003e392  add r17,r10
ram:0003e394  st.b r25,0x2[r10]
ram:0003e398  mulhi 0xc,r28,r16
ram:0003e39c  movea 0x6c,r29,r14
ram:0003e3a0  mov r16,r15
ram:0003e3a2  add r14,r15
ram:0003e3a4  st.b r26,0x1[r15]
ram:0003e3a8  mulhi 0xc,r28,r13
ram:0003e3ac  movea 0x6c,r29,r11
ram:0003e3b0  mov r13,r12
ram:0003e3b2  add r11,r12
ram:0003e3b4  st.b r22,0x4[r12]
ram:0003e3b8  mulhi 0xc,r28,r10
ram:0003e3bc  movea 0x6c,r29,r16
ram:0003e3c0  mov r10,r17
ram:0003e3c2  add r16,r17
ram:0003e3c4  movhi 0x104,r0,r15
ram:0003e3c8  ld.w 0x5708[r15],r15
ram:0003e3cc  movea 0x3e8,r0,r13
ram:0003e3d0  mov r13,r14
ram:0003e3d2  mulu r15,r14,r0
ram:0003e3d6  mov r14,r15
ram:0003e3d8  mov r15,r12
ram:0003e3da  movea 0x3e8,r0,r11
ram:0003e3de  divu r11,r12,r0
ram:0003e3e2  st.w r12,0x8[r17]
ram:0003e3e6  mov r29,r6
ram:0003e3e8  jarl 0x0003eb00,lp
ram:0003e3ec  st.w r0,0x0[r24]
ram:0003e3f0  mov 0x1,r11
ram:0003e3f2  br 0x0003e402
ram:0003e3f4  LAB_ram_0003e3f4: mov r29,r6
ram:0003e3f6  jarl 0x0003eb00,lp
ram:0003e3fa  mov 0x3,r10
ram:0003e3fc  st.w r10,0x0[r24]
ram:0003e400  mov 0x0,r11
ram:0003e402  LAB_ram_0003e402: mov r11,r10
ram:0003e404  ld.w 0x24[sp],lp
ram:0003e408  ld.w 0x0[sp],r29
ram:0003e40c  ld.w 0x4[sp],r28
ram:0003e410  ld.w 0x8[sp],r27
ram:0003e414  ld.w 0xc[sp],r26
ram:0003e418  ld.w 0x10[sp],r25
ram:0003e41c  ld.w 0x14[sp],r24
ram:0003e420  ld.w 0x18[sp],r23
ram:0003e424  ld.w 0x1c[sp],r22
ram:0003e428  ld.w 0x20[sp],r21
ram:0003e42c  addi 0x28,sp,sp
ram:0003e430  jmp [lp]
*/
