// CWodMenuEntry_Build @ ram:0008c25e  (356 bytes)

/* Entry text or its sub-page */

short CWodMenuEntry_Build(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  short sVar1;
  
  sVar1 = 0;
  if (param_2 < 2) {
    if (param_2 == 0) {
      *param_4 = *(undefined1 *)(param_1 + 4);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 6);
      param_4[3] = *(undefined1 *)(param_1 + 5);
      swap_bytes16(param_4 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
      sVar1 = (ushort)*(byte *)(param_1 + 5) * 2 + 4;
      goto LAB_ram_0008c3a6;
    }
  }
  else {
    if (param_2 < 3) {
      if (*(char *)(param_1 + 8) != '\0') {
        *param_4 = *(undefined1 *)(param_1 + 4);
        param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
        param_4[2] = (char)*(undefined2 *)(param_1 + 6);
        param_4[3] = *(undefined1 *)(param_1 + 5);
        swap_bytes16(param_4 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
        sVar1 = (ushort)*(byte *)(param_1 + 5) * 2 + 4;
      }
      goto LAB_ram_0008c3a6;
    }
    if ((param_2 != 3) && (3 < param_2 - 10)) goto LAB_ram_0008c3a6;
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    sVar1 = (**(code **)(**(int **)(param_1 + 0x110) + 0x14))
                      ((int)*(short *)(**(int **)(param_1 + 0x110) + 0x10) +
                       *(int *)(param_1 + 0x110),param_2,0,param_4);
  }
LAB_ram_0008c3a6:
  *(undefined1 *)(param_1 + 8) = 0;
  return sVar1;
}


/* ---- disassembly ----
ram:0008c25e  add -0xc,sp
ram:0008c260  st.w lp,0x8[sp]
ram:0008c264  st.w r28,0x4[sp]
ram:0008c268  st.w r29,0x0[sp]
ram:0008c26c  mov r6,r29
ram:0008c26e  mov r7,r17
ram:0008c270  mov r9,r28
ram:0008c272  mov 0x0,r11
ram:0008c274  mov r17,r10
ram:0008c276  cmp 0x2,r10
ram:0008c278  bnc 0x0008c280
ram:0008c27a  cmp 0x1,r10
ram:0008c27c  bnc 0x0008c370
ram:0008c27e  br 0x0008c290
ram:0008c280  LAB_ram_0008c280: cmp 0x3,r10
ram:0008c282  bc 0x0008c2fc
ram:0008c284  be 0x0008c370
ram:0008c286  add -0xa,r10
ram:0008c288  cmp 0x3,r10
ram:0008c28a  bnh 0x0008c370
ram:0008c28c  jr 0x0008c3a6
ram:0008c290  LAB_ram_0008c290: ld.bu 0x4[r29],r17
ram:0008c294  st.b r17,0x0[r28]
ram:0008c298  addi 0x1,r28,r16
ram:0008c29c  ld.hu 0x6[r29],r15
ram:0008c2a0  mov r15,r14
ram:0008c2a2  sar 0x8,r14
ram:0008c2a4  andi 0xff,r14,r13
ram:0008c2a8  mov r13,r12
ram:0008c2aa  zxb r12
ram:0008c2ac  st.b r12,0x0[r16]
ram:0008c2b0  addi 0x2,r28,r11
ram:0008c2b4  ld.hu 0x6[r29],r10
ram:0008c2b8  andi 0xff,r10,r17
ram:0008c2bc  mov r17,r16
ram:0008c2be  zxb r16
ram:0008c2c0  st.b r16,0x0[r11]
ram:0008c2c4  addi 0x3,r28,r15
ram:0008c2c8  ld.bu 0x5[r29],r14
ram:0008c2cc  st.b r14,0x0[r15]
ram:0008c2d0  addi 0x4,r28,r13
ram:0008c2d4  mov r13,r6
ram:0008c2d6  movea 0xc,r29,r7
ram:0008c2da  ld.bu 0x5[r29],r12
ram:0008c2de  mov r12,r11
ram:0008c2e0  mov r11,r8
ram:0008c2e2  jarl 0x000383dc,lp
ram:0008c2e6  ld.bu 0x5[r29],r16
ram:0008c2ea  mov r16,r17
ram:0008c2ec  shl 0x1,r17
ram:0008c2ee  mov r17,r10
ram:0008c2f0  addi 0x4,r10,r15
ram:0008c2f4  mov r15,r14
ram:0008c2f6  zxh r14
ram:0008c2f8  mov r14,r11
ram:0008c2fa  br 0x0008c3a6
ram:0008c2fc  LAB_ram_0008c2fc: ld.bu 0x8[r29],r13
ram:0008c300  cmp r0,r13
ram:0008c302  be 0x0008c3a6
ram:0008c304  ld.bu 0x4[r29],r12
ram:0008c308  st.b r12,0x0[r28]
ram:0008c30c  addi 0x1,r28,r11
ram:0008c310  ld.hu 0x6[r29],r10
ram:0008c314  mov r10,r17
ram:0008c316  sar 0x8,r17
ram:0008c318  andi 0xff,r17,r16
ram:0008c31c  mov r16,r15
ram:0008c31e  zxb r15
ram:0008c320  st.b r15,0x0[r11]
ram:0008c324  addi 0x2,r28,r14
ram:0008c328  ld.hu 0x6[r29],r13
ram:0008c32c  andi 0xff,r13,r12
ram:0008c330  mov r12,r11
ram:0008c332  zxb r11
ram:0008c334  st.b r11,0x0[r14]
ram:0008c338  addi 0x3,r28,r10
ram:0008c33c  ld.bu 0x5[r29],r17
ram:0008c340  st.b r17,0x0[r10]
ram:0008c344  addi 0x4,r28,r16
ram:0008c348  mov r16,r6
ram:0008c34a  movea 0xc,r29,r7
ram:0008c34e  ld.bu 0x5[r29],r15
ram:0008c352  mov r15,r14
ram:0008c354  mov r14,r8
ram:0008c356  jarl 0x000383dc,lp
ram:0008c35a  ld.bu 0x5[r29],r11
ram:0008c35e  mov r11,r12
ram:0008c360  shl 0x1,r12
ram:0008c362  mov r12,r13
ram:0008c364  addi 0x4,r13,r10
ram:0008c368  mov r10,r17
ram:0008c36a  zxh r17
ram:0008c36c  mov r17,r11
ram:0008c36e  br 0x0008c3a6
ram:0008c370  LAB_ram_0008c370: ld.w 0x110[r29],r16
ram:0008c374  cmp r0,r16
ram:0008c376  be 0x0008c3a6
ram:0008c378  ld.w 0x110[r29],r15
ram:0008c37c  ld.w 0x0[r15],r10
ram:0008c380  addi 0x10,r10,r10
ram:0008c384  ld.h 0x0[r10],r13
ram:0008c388  ld.w 0x110[r29],r12
ram:0008c38c  mov r13,r14
ram:0008c38e  add r12,r14
ram:0008c390  mov r14,r6
ram:0008c392  mov r17,r7
ram:0008c394  mov r28,r9
ram:0008c396  mov 0x0,r8
ram:0008c398  ld.w 0x4[r10],r11
ram:0008c39c  mov 0x8c3a4,lp
ram:0008c3a2  jmp [r11]
ram:0008c3a4  mov r10,r11
ram:0008c3a6  LAB_ram_0008c3a6: st.b r0,0x8[r29]
ram:0008c3aa  mov r11,r10
ram:0008c3ac  mov r10,r11
ram:0008c3ae  zxh r11
ram:0008c3b0  mov r11,r10
ram:0008c3b2  ld.w 0x8[sp],lp
ram:0008c3b6  ld.w 0x0[sp],r29
ram:0008c3ba  ld.w 0x4[sp],r28
ram:0008c3be  add 0xc,sp
ram:0008c3c0  jmp [lp]
*/
