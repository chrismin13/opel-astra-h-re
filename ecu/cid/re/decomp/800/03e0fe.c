// CPriorityTable_Age @ ram:0003e0fe  (578 bytes)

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
ram:0003e0fe  addi -0x20,sp,sp
ram:0003e102  st.w lp,0x1c[sp]
ram:0003e106  st.w r23,0x18[sp]
ram:0003e10a  st.w r24,0x14[sp]
ram:0003e10e  st.w r25,0x10[sp]
ram:0003e112  st.w r26,0xc[sp]
ram:0003e116  st.w r27,0x8[sp]
ram:0003e11a  st.w r28,0x4[sp]
ram:0003e11e  st.w r29,0x0[sp]
ram:0003e122  mov r6,r29
ram:0003e124  mov r7,r24
ram:0003e126  mov r8,r23
ram:0003e128  mov 0x0,r28
ram:0003e12a  jr 0x0003e30c
ram:0003e12e  LAB_ram_0003e12e: mulhi 0xc,r28,r17
ram:0003e132  movea 0x6c,r29,r15
ram:0003e136  mov r17,r16
ram:0003e138  add r15,r16
ram:0003e13a  ld.bu 0x1[r16],r14
ram:0003e13e  cmp r0,r14
ram:0003e140  bne 0x0003e146
ram:0003e142  jr 0x0003e308
ram:0003e146  LAB_ram_0003e146: mulhi 0xc,r28,r13
ram:0003e14a  movea 0x6c,r29,r11
ram:0003e14e  mov r13,r12
ram:0003e150  add r11,r12
ram:0003e152  ld.bu 0x0[r12],r26
ram:0003e156  mulhi 0xc,r28,r10
ram:0003e15a  movea 0x6c,r29,r16
ram:0003e15e  mov r10,r17
ram:0003e160  add r16,r17
ram:0003e162  ld.w 0x8[r17],r15
ram:0003e166  mov r24,r27
ram:0003e168  sub r15,r27
ram:0003e16a  mov r24,r25
ram:0003e16c  sub r23,r25
ram:0003e16e  mov r28,r13
ram:0003e170  shl 0x2,r13
ram:0003e172  mov r13,r14
ram:0003e174  mov r14,r12
ram:0003e176  add r29,r12
ram:0003e178  ld.w 0x0[r12],r11
ram:0003e17c  ld.w 0x4[r11],r11
ram:0003e180  addi 0x18,r11,r11
ram:0003e184  mov r28,r17
ram:0003e186  shl 0x2,r17
ram:0003e188  mov r17,r10
ram:0003e18a  mov r10,r16
ram:0003e18c  add r29,r16
ram:0003e18e  ld.h 0x0[r11],r14
ram:0003e192  ld.w 0x0[r16],r13
ram:0003e196  mov r14,r15
ram:0003e198  add r13,r15
ram:0003e19a  mov r15,r6
ram:0003e19c  mov r26,r12
ram:0003e19e  mov r12,r7
ram:0003e1a0  mov r27,r8
ram:0003e1a2  mov r25,r9
ram:0003e1a4  ld.w 0x4[r11],r11
ram:0003e1a8  mov 0x3e1b0,lp
ram:0003e1ae  jmp [r11]
ram:0003e1b0  mov r10,r27
ram:0003e1b2  mov r27,r10
ram:0003e1b4  mov r26,r17
ram:0003e1b6  cmp r17,r10
ram:0003e1b8  bne 0x0003e1be
ram:0003e1ba  jr 0x0003e308
ram:0003e1be  LAB_ram_0003e1be: mov 0x0,r8
ram:0003e1c0  mov 0x0,r9
ram:0003e1c2  mov r27,r16
ram:0003e1c4  mov r26,r15
ram:0003e1c6  cmp r15,r16
ram:0003e1c8  bnc 0x0003e208
ram:0003e1ca  mov r28,r14
ram:0003e1cc  addi 0x1,r14,r13
ram:0003e1d0  mov r13,r12
ram:0003e1d2  sxb r12
ram:0003e1d4  mov r12,r9
ram:0003e1d6  br 0x0003e1f6
ram:0003e1d8  LAB_ram_0003e1d8: mulhi 0xc,r9,r11
ram:0003e1dc  movea 0x6c,r29,r17
ram:0003e1e0  mov r11,r10
ram:0003e1e2  add r17,r10
ram:0003e1e4  ld.bu 0x0[r10],r16
ram:0003e1e8  mov r27,r15
ram:0003e1ea  cmp r15,r16
ram:0003e1ec  bne 0x0003e1f2
ram:0003e1ee  mov 0x1,r8
ram:0003e1f0  br 0x0003e1f6
ram:0003e1f2  LAB_ram_0003e1f2: add 0x1,r9
ram:0003e1f4  sxb r9
ram:0003e1f6  LAB_ram_0003e1f6: mov r8,r14
ram:0003e1f8  cmp r0,r14
ram:0003e1fa  bne 0x0003e240
ram:0003e1fc  mov r9,r13
ram:0003e1fe  ld.bu 0x64[r29],r12
ram:0003e202  cmp r12,r13
ram:0003e204  blt 0x0003e1d8
ram:0003e206  br 0x0003e240
ram:0003e208  LAB_ram_0003e208: mov r28,r11
ram:0003e20a  addi -0x1,r11,r10
ram:0003e20e  mov r10,r17
ram:0003e210  sxb r17
ram:0003e212  mov r17,r9
ram:0003e214  br 0x0003e234
ram:0003e216  LAB_ram_0003e216: mulhi 0xc,r9,r16
ram:0003e21a  movea 0x6c,r29,r14
ram:0003e21e  mov r16,r15
ram:0003e220  add r14,r15
ram:0003e222  ld.bu 0x0[r15],r13
ram:0003e226  mov r27,r12
ram:0003e228  cmp r12,r13
ram:0003e22a  bne 0x0003e230
ram:0003e22c  mov 0x1,r8
ram:0003e22e  br 0x0003e234
ram:0003e230  LAB_ram_0003e230: add -0x1,r9
ram:0003e232  sxb r9
ram:0003e234  LAB_ram_0003e234: mov r8,r11
ram:0003e236  cmp r0,r11
ram:0003e238  bne 0x0003e240
ram:0003e23a  mov r9,r10
ram:0003e23c  cmp r0,r10
ram:0003e23e  bge 0x0003e216
ram:0003e240  LAB_ram_0003e240: mov r8,r17
ram:0003e242  cmp r0,r17
ram:0003e244  be 0x0003e2ee
ram:0003e246  mulhi 0xc,r9,r16
ram:0003e24a  movea 0x6c,r29,r14
ram:0003e24e  mov r16,r15
ram:0003e250  add r14,r15
ram:0003e252  mulhi 0xc,r28,r13
ram:0003e256  movea 0x6c,r29,r11
ram:0003e25a  mov r13,r12
ram:0003e25c  add r11,r12
ram:0003e25e  ld.bu 0x1[r12],r10
ram:0003e262  st.b r10,0x1[r15]
ram:0003e266  mulhi 0xc,r9,r17
ram:0003e26a  movea 0x6c,r29,r15
ram:0003e26e  mov r17,r16
ram:0003e270  add r15,r16
ram:0003e272  mulhi 0xc,r28,r14
ram:0003e276  movea 0x6c,r29,r12
ram:0003e27a  mov r14,r13
ram:0003e27c  add r12,r13
ram:0003e27e  ld.bu 0x3[r13],r11
ram:0003e282  st.b r11,0x3[r16]
ram:0003e286  mulhi 0xc,r9,r10
ram:0003e28a  movea 0x6c,r29,r16
ram:0003e28e  mov r10,r17
ram:0003e290  add r16,r17
ram:0003e292  mulhi 0xc,r28,r15
ram:0003e296  movea 0x6c,r29,r13
ram:0003e29a  mov r15,r14
ram:0003e29c  add r13,r14
ram:0003e29e  ld.bu 0x2[r14],r12
ram:0003e2a2  st.b r12,0x2[r17]
ram:0003e2a6  mulhi 0xc,r9,r11
ram:0003e2aa  movea 0x6c,r29,r17
ram:0003e2ae  mov r11,r10
ram:0003e2b0  add r17,r10
ram:0003e2b2  mulhi 0xc,r28,r16
ram:0003e2b6  movea 0x6c,r29,r14
ram:0003e2ba  mov r16,r15
ram:0003e2bc  add r14,r15
ram:0003e2be  ld.bu 0x4[r15],r13
ram:0003e2c2  st.b r13,0x4[r10]
ram:0003e2c6  mulhi 0xc,r9,r12
ram:0003e2ca  movea 0x6c,r29,r10
ram:0003e2ce  mov r12,r11
ram:0003e2d0  add r10,r11
ram:0003e2d2  st.w r24,0x8[r11]
ram:0003e2d6  mulhi 0xc,r28,r17
ram:0003e2da  movea 0x6c,r29,r15
ram:0003e2de  mov r17,r16
ram:0003e2e0  add r15,r16
ram:0003e2e2  st.b r0,0x1[r16]
ram:0003e2e6  mov r29,r6
ram:0003e2e8  jarl 0x0003e340,lp
ram:0003e2ec  br 0x0003e308
ram:0003e2ee  LAB_ram_0003e2ee: jarl 0x0003bd8a,lp
ram:0003e2f2  mov r10,r6
ram:0003e2f4  mov 0x1,r7
ram:0003e2f6  jarl 0x0002e1c2,lp
ram:0003e2fa  mov r27,r14
ram:0003e2fc  mov r14,r7
ram:0003e2fe  mov 0xc4f18,r6
ram:0003e304  jarl 0x0002e21e,lp
ram:0003e308  LAB_ram_0003e308: add 0x1,r28
ram:0003e30a  zxb r28
ram:0003e30c  LAB_ram_0003e30c: mov r28,r13
ram:0003e30e  ld.bu 0x64[r29],r12
ram:0003e312  cmp r12,r13
ram:0003e314  bnc 0x0003e31a
ram:0003e316  jr 0x0003e12e
ram:0003e31a  LAB_ram_0003e31a: ld.w 0x1c[sp],lp
ram:0003e31e  ld.w 0x0[sp],r29
ram:0003e322  ld.w 0x4[sp],r28
ram:0003e326  ld.w 0x8[sp],r27
ram:0003e32a  ld.w 0xc[sp],r26
ram:0003e32e  ld.w 0x10[sp],r25
ram:0003e332  ld.w 0x14[sp],r24
ram:0003e336  ld.w 0x18[sp],r23
ram:0003e33a  addi 0x20,sp,sp
ram:0003e33e  jmp [lp]
*/
