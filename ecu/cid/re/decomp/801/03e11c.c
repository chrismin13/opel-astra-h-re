// CPriorityTable_Age @ ram:0003e11c  (578 bytes)

/* Moves entries whose hold time is over */

void CPriorityTable_Age(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  for (uVar6 = 0; uVar6 < *(byte *)(param_1 + 100); uVar6 = uVar6 + 1 & 0xff) {
    if (*(char *)(uVar6 * 0xc + param_1 + 0x6d) != '\0') {
      uVar5 = (uint)*(byte *)(uVar6 * 0xc + param_1 + 0x6c);
      iVar4 = *(int *)(*(int *)(uVar6 * 4 + param_1) + 4);
      uVar2 = (**(code **)(iVar4 + 0x1c))
                        ((int)*(short *)(iVar4 + 0x18) + *(int *)(uVar6 * 4 + param_1),uVar5,
                         param_2 - *(int *)(uVar6 * 0xc + param_1 + 0x74),param_2 - param_3);
      if (uVar2 != uVar5) {
        bVar1 = false;
        if (uVar2 < uVar5) {
          iVar4 = (int)(char)((char)uVar6 + '\x01');
          while ((!bVar1 && (iVar4 < (int)(uint)*(byte *)(param_1 + 100)))) {
            if (*(byte *)(iVar4 * 0xc + param_1 + 0x6c) == uVar2) {
              bVar1 = true;
            }
            else {
              iVar4 = (int)(char)((char)iVar4 + '\x01');
            }
          }
        }
        else {
          iVar4 = (int)(char)((char)uVar6 + -1);
          while ((!bVar1 && (-1 < iVar4))) {
            if (*(byte *)(iVar4 * 0xc + param_1 + 0x6c) == uVar2) {
              bVar1 = true;
            }
            else {
              iVar4 = (int)(char)((char)iVar4 + -1);
            }
          }
        }
        if (bVar1) {
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x6d) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6d);
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x6f) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6f);
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x6e) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6e);
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x70) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x70);
          *(int *)(iVar4 * 0xc + param_1 + 0x74) = param_2;
          *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6d) = 0;
          CPriorityTable_Log(param_1);
        }
        else {
          uVar3 = Dah_GetLog();
          log_begin_module(uVar3,1);
          log_printf("The new scheduled priority=%d is not found",uVar2);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003e11c  addi -0x20,sp,sp
ram:0003e120  st.w lp,0x1c[sp]
ram:0003e124  st.w r23,0x18[sp]
ram:0003e128  st.w r24,0x14[sp]
ram:0003e12c  st.w r25,0x10[sp]
ram:0003e130  st.w r26,0xc[sp]
ram:0003e134  st.w r27,0x8[sp]
ram:0003e138  st.w r28,0x4[sp]
ram:0003e13c  st.w r29,0x0[sp]
ram:0003e140  mov r6,r29
ram:0003e142  mov r7,r24
ram:0003e144  mov r8,r23
ram:0003e146  mov 0x0,r28
ram:0003e148  jr 0x0003e32a
ram:0003e14c  LAB_ram_0003e14c: mulhi 0xc,r28,r17
ram:0003e150  movea 0x6c,r29,r15
ram:0003e154  mov r17,r16
ram:0003e156  add r15,r16
ram:0003e158  ld.bu 0x1[r16],r14
ram:0003e15c  cmp r0,r14
ram:0003e15e  bne 0x0003e164
ram:0003e160  jr 0x0003e326
ram:0003e164  LAB_ram_0003e164: mulhi 0xc,r28,r13
ram:0003e168  movea 0x6c,r29,r11
ram:0003e16c  mov r13,r12
ram:0003e16e  add r11,r12
ram:0003e170  ld.bu 0x0[r12],r26
ram:0003e174  mulhi 0xc,r28,r10
ram:0003e178  movea 0x6c,r29,r16
ram:0003e17c  mov r10,r17
ram:0003e17e  add r16,r17
ram:0003e180  ld.w 0x8[r17],r15
ram:0003e184  mov r24,r27
ram:0003e186  sub r15,r27
ram:0003e188  mov r24,r25
ram:0003e18a  sub r23,r25
ram:0003e18c  mov r28,r13
ram:0003e18e  shl 0x2,r13
ram:0003e190  mov r13,r14
ram:0003e192  mov r14,r12
ram:0003e194  add r29,r12
ram:0003e196  ld.w 0x0[r12],r11
ram:0003e19a  ld.w 0x4[r11],r11
ram:0003e19e  addi 0x18,r11,r11
ram:0003e1a2  mov r28,r17
ram:0003e1a4  shl 0x2,r17
ram:0003e1a6  mov r17,r10
ram:0003e1a8  mov r10,r16
ram:0003e1aa  add r29,r16
ram:0003e1ac  ld.h 0x0[r11],r14
ram:0003e1b0  ld.w 0x0[r16],r13
ram:0003e1b4  mov r14,r15
ram:0003e1b6  add r13,r15
ram:0003e1b8  mov r15,r6
ram:0003e1ba  mov r26,r12
ram:0003e1bc  mov r12,r7
ram:0003e1be  mov r27,r8
ram:0003e1c0  mov r25,r9
ram:0003e1c2  ld.w 0x4[r11],r11
ram:0003e1c6  mov 0x3e1ce,lp
ram:0003e1cc  jmp [r11]
ram:0003e1ce  mov r10,r27
ram:0003e1d0  mov r27,r10
ram:0003e1d2  mov r26,r17
ram:0003e1d4  cmp r17,r10
ram:0003e1d6  bne 0x0003e1dc
ram:0003e1d8  jr 0x0003e326
ram:0003e1dc  LAB_ram_0003e1dc: mov 0x0,r8
ram:0003e1de  mov 0x0,r9
ram:0003e1e0  mov r27,r16
ram:0003e1e2  mov r26,r15
ram:0003e1e4  cmp r15,r16
ram:0003e1e6  bnc 0x0003e226
ram:0003e1e8  mov r28,r14
ram:0003e1ea  addi 0x1,r14,r13
ram:0003e1ee  mov r13,r12
ram:0003e1f0  sxb r12
ram:0003e1f2  mov r12,r9
ram:0003e1f4  br 0x0003e214
ram:0003e1f6  LAB_ram_0003e1f6: mulhi 0xc,r9,r11
ram:0003e1fa  movea 0x6c,r29,r17
ram:0003e1fe  mov r11,r10
ram:0003e200  add r17,r10
ram:0003e202  ld.bu 0x0[r10],r16
ram:0003e206  mov r27,r15
ram:0003e208  cmp r15,r16
ram:0003e20a  bne 0x0003e210
ram:0003e20c  mov 0x1,r8
ram:0003e20e  br 0x0003e214
ram:0003e210  LAB_ram_0003e210: add 0x1,r9
ram:0003e212  sxb r9
ram:0003e214  LAB_ram_0003e214: mov r8,r14
ram:0003e216  cmp r0,r14
ram:0003e218  bne 0x0003e25e
ram:0003e21a  mov r9,r13
ram:0003e21c  ld.bu 0x64[r29],r12
ram:0003e220  cmp r12,r13
ram:0003e222  blt 0x0003e1f6
ram:0003e224  br 0x0003e25e
ram:0003e226  LAB_ram_0003e226: mov r28,r11
ram:0003e228  addi -0x1,r11,r10
ram:0003e22c  mov r10,r17
ram:0003e22e  sxb r17
ram:0003e230  mov r17,r9
ram:0003e232  br 0x0003e252
ram:0003e234  LAB_ram_0003e234: mulhi 0xc,r9,r16
ram:0003e238  movea 0x6c,r29,r14
ram:0003e23c  mov r16,r15
ram:0003e23e  add r14,r15
ram:0003e240  ld.bu 0x0[r15],r13
ram:0003e244  mov r27,r12
ram:0003e246  cmp r12,r13
ram:0003e248  bne 0x0003e24e
ram:0003e24a  mov 0x1,r8
ram:0003e24c  br 0x0003e252
ram:0003e24e  LAB_ram_0003e24e: add -0x1,r9
ram:0003e250  sxb r9
ram:0003e252  LAB_ram_0003e252: mov r8,r11
ram:0003e254  cmp r0,r11
ram:0003e256  bne 0x0003e25e
ram:0003e258  mov r9,r10
ram:0003e25a  cmp r0,r10
ram:0003e25c  bge 0x0003e234
ram:0003e25e  LAB_ram_0003e25e: mov r8,r17
ram:0003e260  cmp r0,r17
ram:0003e262  be 0x0003e30c
ram:0003e264  mulhi 0xc,r9,r16
ram:0003e268  movea 0x6c,r29,r14
ram:0003e26c  mov r16,r15
ram:0003e26e  add r14,r15
ram:0003e270  mulhi 0xc,r28,r13
ram:0003e274  movea 0x6c,r29,r11
ram:0003e278  mov r13,r12
ram:0003e27a  add r11,r12
ram:0003e27c  ld.bu 0x1[r12],r10
ram:0003e280  st.b r10,0x1[r15]
ram:0003e284  mulhi 0xc,r9,r17
ram:0003e288  movea 0x6c,r29,r15
ram:0003e28c  mov r17,r16
ram:0003e28e  add r15,r16
ram:0003e290  mulhi 0xc,r28,r14
ram:0003e294  movea 0x6c,r29,r12
ram:0003e298  mov r14,r13
ram:0003e29a  add r12,r13
ram:0003e29c  ld.bu 0x3[r13],r11
ram:0003e2a0  st.b r11,0x3[r16]
ram:0003e2a4  mulhi 0xc,r9,r10
ram:0003e2a8  movea 0x6c,r29,r16
ram:0003e2ac  mov r10,r17
ram:0003e2ae  add r16,r17
ram:0003e2b0  mulhi 0xc,r28,r15
ram:0003e2b4  movea 0x6c,r29,r13
ram:0003e2b8  mov r15,r14
ram:0003e2ba  add r13,r14
ram:0003e2bc  ld.bu 0x2[r14],r12
ram:0003e2c0  st.b r12,0x2[r17]
ram:0003e2c4  mulhi 0xc,r9,r11
ram:0003e2c8  movea 0x6c,r29,r17
ram:0003e2cc  mov r11,r10
ram:0003e2ce  add r17,r10
ram:0003e2d0  mulhi 0xc,r28,r16
ram:0003e2d4  movea 0x6c,r29,r14
ram:0003e2d8  mov r16,r15
ram:0003e2da  add r14,r15
ram:0003e2dc  ld.bu 0x4[r15],r13
ram:0003e2e0  st.b r13,0x4[r10]
ram:0003e2e4  mulhi 0xc,r9,r12
ram:0003e2e8  movea 0x6c,r29,r10
ram:0003e2ec  mov r12,r11
ram:0003e2ee  add r10,r11
ram:0003e2f0  st.w r24,0x8[r11]
ram:0003e2f4  mulhi 0xc,r28,r17
ram:0003e2f8  movea 0x6c,r29,r15
ram:0003e2fc  mov r17,r16
ram:0003e2fe  add r15,r16
ram:0003e300  st.b r0,0x1[r16]
ram:0003e304  mov r29,r6
ram:0003e306  jarl 0x0003e35e,lp
ram:0003e30a  br 0x0003e326
ram:0003e30c  LAB_ram_0003e30c: jarl 0x0003bda8,lp
ram:0003e310  mov r10,r6
ram:0003e312  mov 0x1,r7
ram:0003e314  jarl 0x0002e1d4,lp
ram:0003e318  mov r27,r14
ram:0003e31a  mov r14,r7
ram:0003e31c  mov 0xc5de4,r6
ram:0003e322  jarl 0x0002e230,lp
ram:0003e326  LAB_ram_0003e326: add 0x1,r28
ram:0003e328  zxb r28
ram:0003e32a  LAB_ram_0003e32a: mov r28,r13
ram:0003e32c  ld.bu 0x64[r29],r12
ram:0003e330  cmp r12,r13
ram:0003e332  bnc 0x0003e338
ram:0003e334  jr 0x0003e14c
ram:0003e338  LAB_ram_0003e338: ld.w 0x1c[sp],lp
ram:0003e33c  ld.w 0x0[sp],r29
ram:0003e340  ld.w 0x4[sp],r28
ram:0003e344  ld.w 0x8[sp],r27
ram:0003e348  ld.w 0xc[sp],r26
ram:0003e34c  ld.w 0x10[sp],r25
ram:0003e350  ld.w 0x14[sp],r24
ram:0003e354  ld.w 0x18[sp],r23
ram:0003e358  addi 0x20,sp,sp
ram:0003e35c  jmp [lp]
*/
