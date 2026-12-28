// CPriorityTable_Change @ ram:0003dc90  (368 bytes)

/* Entry found by unit and the number it asked for (not the aged place); same number: only new
   attributes, the age goes on; other number: delete and add */

undefined4
CPriorityTable_Change
          (int param_1,char param_2,char param_3,char param_4,undefined1 param_5,undefined1 param_6,
          undefined1 param_7,undefined1 param_8,undefined4 *param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    if (*(byte *)(param_1 + 100) <= uVar3) {
      CPriorityTable_Log(param_1);
      *param_9 = 1;
      return 0;
    }
    if ((*(char *)(uVar3 * 0xc + param_1 + 0x6d) == param_2) &&
       (**(char **)(uVar3 * 4 + param_1) == param_3)) {
      iVar1 = CPriorityTable_FindLevel(param_1,param_4);
      if (iVar1 == 0x19) {
        CPriorityTable_Log(param_1);
        *param_9 = 3;
        return 0;
      }
      if (param_3 == param_4) {
        *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6f) = param_6;
        *(undefined1 *)(uVar3 * 0xc + param_1 + 0x70) = param_7;
        CPriorityTable_Log(param_1);
        *param_9 = 0;
        return 1;
      }
      iVar1 = CPriorityTable_Delete(param_1,param_2,param_3,0,param_9);
      if (iVar1 == 1) {
        uVar2 = CPriorityTable_Add(param_1,param_2,param_4,param_5,param_6,param_7,param_8,param_9);
        return uVar2;
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0003dc90  addi -0x3c,sp,sp
ram:0003dc94  st.w lp,0x38[sp]
ram:0003dc98  st.w r20,0x34[sp]
ram:0003dc9c  st.w r21,0x30[sp]
ram:0003dca0  st.w r22,0x2c[sp]
ram:0003dca4  st.w r23,0x28[sp]
ram:0003dca8  st.w r24,0x24[sp]
ram:0003dcac  st.w r25,0x20[sp]
ram:0003dcb0  st.w r26,0x1c[sp]
ram:0003dcb4  st.w r27,0x18[sp]
ram:0003dcb8  st.w r28,0x14[sp]
ram:0003dcbc  st.w r29,0x10[sp]
ram:0003dcc0  mov r6,r29
ram:0003dcc2  mov r7,r27
ram:0003dcc4  zxb r27
ram:0003dcc6  mov r8,r26
ram:0003dcc8  zxb r26
ram:0003dcca  mov r9,r25
ram:0003dccc  zxb r25
ram:0003dcce  ld.bu 0x3c[sp],r21
ram:0003dcd2  ld.bu 0x40[sp],r23
ram:0003dcd6  ld.bu 0x44[sp],r22
ram:0003dcda  ld.bu 0x48[sp],r20
ram:0003dcde  ld.w 0x4c[sp],r24
ram:0003dce2  mov 0x0,r28
ram:0003dce4  br 0x0003ddb4
ram:0003dce6  LAB_ram_0003dce6: mulhi 0xc,r28,r17
ram:0003dcea  movea 0x6c,r29,r15
ram:0003dcee  mov r17,r16
ram:0003dcf0  add r15,r16
ram:0003dcf2  ld.bu 0x1[r16],r14
ram:0003dcf6  mov r27,r13
ram:0003dcf8  cmp r13,r14
ram:0003dcfa  bne 0x0003ddb0
ram:0003dcfc  mov r28,r11
ram:0003dcfe  shl 0x2,r11
ram:0003dd00  mov r11,r12
ram:0003dd02  mov r12,r10
ram:0003dd04  add r29,r10
ram:0003dd06  ld.w 0x0[r10],r10
ram:0003dd0a  ld.bu 0x0[r10],r17
ram:0003dd0e  mov r26,r16
ram:0003dd10  cmp r16,r17
ram:0003dd12  bne 0x0003ddb0
ram:0003dd14  mov r29,r6
ram:0003dd16  mov r25,r15
ram:0003dd18  mov r15,r7
ram:0003dd1a  jarl 0x0003daa4,lp
ram:0003dd1e  mov r10,r14
ram:0003dd20  addi -0x19,r14,r0
ram:0003dd24  be 0x0003dda0
ram:0003dd26  mov r26,r13
ram:0003dd28  mov r25,r12
ram:0003dd2a  cmp r12,r13
ram:0003dd2c  be 0x0003dd72
ram:0003dd2e  mov r29,r6
ram:0003dd30  mov r27,r11
ram:0003dd32  mov r11,r7
ram:0003dd34  mov r26,r10
ram:0003dd36  mov r10,r8
ram:0003dd38  st.w r24,0x0[sp]
ram:0003dd3c  mov 0x0,r9
ram:0003dd3e  jarl 0x0003de00,lp
ram:0003dd42  cmp 0x1,r10
ram:0003dd44  bne 0x0003ddb0
ram:0003dd46  mov r29,r6
ram:0003dd48  mov r27,r17
ram:0003dd4a  mov r17,r7
ram:0003dd4c  mov r25,r16
ram:0003dd4e  mov r16,r8
ram:0003dd50  mov r21,r15
ram:0003dd52  mov r15,r9
ram:0003dd54  mov r23,r14
ram:0003dd56  st.w r14,0x0[sp]
ram:0003dd5a  mov r22,r13
ram:0003dd5c  st.w r13,0x4[sp]
ram:0003dd60  mov r20,r12
ram:0003dd62  st.w r12,0x8[sp]
ram:0003dd66  st.w r24,0xc[sp]
ram:0003dd6a  jarl 0x0003dae2,lp
ram:0003dd6e  mov r10,r11
ram:0003dd70  br 0x0003ddcc
ram:0003dd72  LAB_ram_0003dd72: mulhi 0xc,r28,r11
ram:0003dd76  movea 0x6c,r29,r17
ram:0003dd7a  mov r11,r10
ram:0003dd7c  add r17,r10
ram:0003dd7e  st.b r23,0x3[r10]
ram:0003dd82  mulhi 0xc,r28,r16
ram:0003dd86  movea 0x6c,r29,r14
ram:0003dd8a  mov r16,r15
ram:0003dd8c  add r14,r15
ram:0003dd8e  st.b r22,0x4[r15]
ram:0003dd92  mov r29,r6
ram:0003dd94  jarl 0x0003e35e,lp
ram:0003dd98  st.w r0,0x0[r24]
ram:0003dd9c  mov 0x1,r11
ram:0003dd9e  br 0x0003ddcc
ram:0003dda0  LAB_ram_0003dda0: mov r29,r6
ram:0003dda2  jarl 0x0003e35e,lp
ram:0003dda6  mov 0x3,r13
ram:0003dda8  st.w r13,0x0[r24]
ram:0003ddac  mov 0x0,r11
ram:0003ddae  br 0x0003ddcc
ram:0003ddb0  LAB_ram_0003ddb0: add 0x1,r28
ram:0003ddb2  zxb r28
ram:0003ddb4  LAB_ram_0003ddb4: mov r28,r12
ram:0003ddb6  ld.bu 0x64[r29],r11
ram:0003ddba  cmp r11,r12
ram:0003ddbc  bc 0x0003dce6
ram:0003ddbe  mov r29,r6
ram:0003ddc0  jarl 0x0003e35e,lp
ram:0003ddc4  mov 0x1,r10
ram:0003ddc6  st.w r10,0x0[r24]
ram:0003ddca  mov 0x0,r11
ram:0003ddcc  LAB_ram_0003ddcc: mov r11,r10
ram:0003ddce  ld.w 0x38[sp],lp
ram:0003ddd2  ld.w 0x10[sp],r29
ram:0003ddd6  ld.w 0x14[sp],r28
ram:0003ddda  ld.w 0x18[sp],r27
ram:0003ddde  ld.w 0x1c[sp],r26
ram:0003dde2  ld.w 0x20[sp],r25
ram:0003dde6  ld.w 0x24[sp],r24
ram:0003ddea  ld.w 0x28[sp],r23
ram:0003ddee  ld.w 0x2c[sp],r22
ram:0003ddf2  ld.w 0x30[sp],r21
ram:0003ddf6  ld.w 0x34[sp],r20
ram:0003ddfa  addi 0x3c,sp,sp
ram:0003ddfe  jmp [lp]
*/
