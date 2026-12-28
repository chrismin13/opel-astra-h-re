// FUN_ram_0003e432 @ ram:0003e432  (368 bytes)

undefined4
FUN_ram_0003e432(int param_1,char param_2,char param_3,char param_4,undefined1 param_5,
                undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined4 *param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    if (*(byte *)(param_1 + 100) <= uVar3) {
      FUN_ram_0003eb00(param_1);
      *param_9 = 1;
      return 0;
    }
    if ((*(char *)(uVar3 * 0xc + param_1 + 0x6d) == param_2) &&
       (**(char **)(uVar3 * 4 + param_1) == param_3)) {
      iVar1 = FUN_ram_0003e246(param_1,param_4);
      if (iVar1 == 0x19) {
        FUN_ram_0003eb00(param_1);
        *param_9 = 3;
        return 0;
      }
      if (param_3 == param_4) {
        *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6f) = param_6;
        *(undefined1 *)(uVar3 * 0xc + param_1 + 0x70) = param_7;
        FUN_ram_0003eb00(param_1);
        *param_9 = 0;
        return 1;
      }
      iVar1 = FUN_ram_0003e5a2(param_1,param_2,param_3,0,param_9);
      if (iVar1 == 1) {
        uVar2 = FUN_ram_0003e284(param_1,param_2,param_4,param_5,param_6,param_7,param_8,param_9);
        return uVar2;
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0003e432  addi -0x3c,sp,sp
ram:0003e436  st.w lp,0x38[sp]
ram:0003e43a  st.w r20,0x34[sp]
ram:0003e43e  st.w r21,0x30[sp]
ram:0003e442  st.w r22,0x2c[sp]
ram:0003e446  st.w r23,0x28[sp]
ram:0003e44a  st.w r24,0x24[sp]
ram:0003e44e  st.w r25,0x20[sp]
ram:0003e452  st.w r26,0x1c[sp]
ram:0003e456  st.w r27,0x18[sp]
ram:0003e45a  st.w r28,0x14[sp]
ram:0003e45e  st.w r29,0x10[sp]
ram:0003e462  mov r6,r29
ram:0003e464  mov r7,r27
ram:0003e466  zxb r27
ram:0003e468  mov r8,r26
ram:0003e46a  zxb r26
ram:0003e46c  mov r9,r25
ram:0003e46e  zxb r25
ram:0003e470  ld.bu 0x3c[sp],r21
ram:0003e474  ld.bu 0x40[sp],r23
ram:0003e478  ld.bu 0x44[sp],r22
ram:0003e47c  ld.bu 0x48[sp],r20
ram:0003e480  ld.w 0x4c[sp],r24
ram:0003e484  mov 0x0,r28
ram:0003e486  br 0x0003e556
ram:0003e488  LAB_ram_0003e488: mulhi 0xc,r28,r17
ram:0003e48c  movea 0x6c,r29,r15
ram:0003e490  mov r17,r16
ram:0003e492  add r15,r16
ram:0003e494  ld.bu 0x1[r16],r14
ram:0003e498  mov r27,r13
ram:0003e49a  cmp r13,r14
ram:0003e49c  bne 0x0003e552
ram:0003e49e  mov r28,r11
ram:0003e4a0  shl 0x2,r11
ram:0003e4a2  mov r11,r12
ram:0003e4a4  mov r12,r10
ram:0003e4a6  add r29,r10
ram:0003e4a8  ld.w 0x0[r10],r10
ram:0003e4ac  ld.bu 0x0[r10],r17
ram:0003e4b0  mov r26,r16
ram:0003e4b2  cmp r16,r17
ram:0003e4b4  bne 0x0003e552
ram:0003e4b6  mov r29,r6
ram:0003e4b8  mov r25,r15
ram:0003e4ba  mov r15,r7
ram:0003e4bc  jarl 0x0003e246,lp
ram:0003e4c0  mov r10,r14
ram:0003e4c2  addi -0x19,r14,r0
ram:0003e4c6  be 0x0003e542
ram:0003e4c8  mov r26,r13
ram:0003e4ca  mov r25,r12
ram:0003e4cc  cmp r12,r13
ram:0003e4ce  be 0x0003e514
ram:0003e4d0  mov r29,r6
ram:0003e4d2  mov r27,r11
ram:0003e4d4  mov r11,r7
ram:0003e4d6  mov r26,r10
ram:0003e4d8  mov r10,r8
ram:0003e4da  st.w r24,0x0[sp]
ram:0003e4de  mov 0x0,r9
ram:0003e4e0  jarl 0x0003e5a2,lp
ram:0003e4e4  cmp 0x1,r10
ram:0003e4e6  bne 0x0003e552
ram:0003e4e8  mov r29,r6
ram:0003e4ea  mov r27,r17
ram:0003e4ec  mov r17,r7
ram:0003e4ee  mov r25,r16
ram:0003e4f0  mov r16,r8
ram:0003e4f2  mov r21,r15
ram:0003e4f4  mov r15,r9
ram:0003e4f6  mov r23,r14
ram:0003e4f8  st.w r14,0x0[sp]
ram:0003e4fc  mov r22,r13
ram:0003e4fe  st.w r13,0x4[sp]
ram:0003e502  mov r20,r12
ram:0003e504  st.w r12,0x8[sp]
ram:0003e508  st.w r24,0xc[sp]
ram:0003e50c  jarl 0x0003e284,lp
ram:0003e510  mov r10,r11
ram:0003e512  br 0x0003e56e
ram:0003e514  LAB_ram_0003e514: mulhi 0xc,r28,r11
ram:0003e518  movea 0x6c,r29,r17
ram:0003e51c  mov r11,r10
ram:0003e51e  add r17,r10
ram:0003e520  st.b r23,0x3[r10]
ram:0003e524  mulhi 0xc,r28,r16
ram:0003e528  movea 0x6c,r29,r14
ram:0003e52c  mov r16,r15
ram:0003e52e  add r14,r15
ram:0003e530  st.b r22,0x4[r15]
ram:0003e534  mov r29,r6
ram:0003e536  jarl 0x0003eb00,lp
ram:0003e53a  st.w r0,0x0[r24]
ram:0003e53e  mov 0x1,r11
ram:0003e540  br 0x0003e56e
ram:0003e542  LAB_ram_0003e542: mov r29,r6
ram:0003e544  jarl 0x0003eb00,lp
ram:0003e548  mov 0x3,r13
ram:0003e54a  st.w r13,0x0[r24]
ram:0003e54e  mov 0x0,r11
ram:0003e550  br 0x0003e56e
ram:0003e552  LAB_ram_0003e552: add 0x1,r28
ram:0003e554  zxb r28
ram:0003e556  LAB_ram_0003e556: mov r28,r12
ram:0003e558  ld.bu 0x64[r29],r11
ram:0003e55c  cmp r11,r12
ram:0003e55e  bc 0x0003e488
ram:0003e560  mov r29,r6
ram:0003e562  jarl 0x0003eb00,lp
ram:0003e566  mov 0x1,r10
ram:0003e568  st.w r10,0x0[r24]
ram:0003e56c  mov 0x0,r11
ram:0003e56e  LAB_ram_0003e56e: mov r11,r10
ram:0003e570  ld.w 0x38[sp],lp
ram:0003e574  ld.w 0x10[sp],r29
ram:0003e578  ld.w 0x14[sp],r28
ram:0003e57c  ld.w 0x18[sp],r27
ram:0003e580  ld.w 0x1c[sp],r26
ram:0003e584  ld.w 0x20[sp],r25
ram:0003e588  ld.w 0x24[sp],r24
ram:0003e58c  ld.w 0x28[sp],r23
ram:0003e590  ld.w 0x2c[sp],r22
ram:0003e594  ld.w 0x30[sp],r21
ram:0003e598  ld.w 0x34[sp],r20
ram:0003e59c  addi 0x3c,sp,sp
ram:0003e5a0  jmp [lp]
*/
