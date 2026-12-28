// CWodScreen_Build @ ram:0008d9ca  (624 bytes)

/* Messages 0x10 menu, 0x11 menu update, 0x12 page, 0x13 page update */

uint CWodScreen_Build(int param_1,uint param_2,undefined1 param_3,undefined1 *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  bVar1 = false;
  if (param_2 < 2) {
    if (param_2 == 0) {
      *param_4 = 0x10;
      param_4[3] = *(undefined1 *)(param_1 + 4);
      uVar3 = 1;
      if (*(int *)(param_1 + 8) != 0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 8) + 0x10) + *(int *)(param_1 + 8),0
                           ,0,param_4 + 4);
        uVar3 = iVar2 + 1U & 0xffff;
      }
      bVar1 = true;
    }
    else {
      *param_4 = 0x12;
      param_4[3] = *(undefined1 *)(param_1 + 4);
      uVar3 = 1;
      if (*(int *)(param_1 + 8) != 0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 8) + 0x10) + *(int *)(param_1 + 8),
                           param_2,param_3,param_4 + 4);
        uVar3 = iVar2 + 1U & 0xffff;
        if (uVar3 == 1) {
          uVar3 = 0;
        }
      }
      bVar1 = true;
    }
  }
  else if (param_2 < 3) {
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                        ((int)*(short *)(**(int **)(param_1 + 8) + 0x10) + *(int *)(param_1 + 8),
                         param_2,0,param_4 + 4);
      uVar4 = uVar4 & 0xffff;
    }
    uVar3 = 0;
    if (uVar4 != 0) {
      *param_4 = 0x11;
      param_4[3] = *(undefined1 *)(param_1 + 4);
      uVar3 = uVar4 + 1 & 0xffff;
    }
    bVar1 = true;
  }
  else if (param_2 == 3) {
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                        ((int)*(short *)(**(int **)(param_1 + 8) + 0x10) + *(int *)(param_1 + 8),3,
                         param_3,param_4 + 4);
      uVar4 = uVar4 & 0xffff;
    }
    uVar3 = 0;
    if (uVar4 != 0) {
      *param_4 = 0x13;
      param_4[3] = *(undefined1 *)(param_1 + 4);
      uVar3 = uVar4 + 1 & 0xffff;
    }
    bVar1 = true;
  }
  else if (param_2 - 10 < 4) {
    uVar3 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                        ((int)*(short *)(**(int **)(param_1 + 8) + 0x10) + *(int *)(param_1 + 8),
                         param_2,param_3,param_4);
      uVar3 = uVar3 & 0xffff;
    }
    bVar1 = false;
  }
  if ((uVar3 != 0) && (bVar1)) {
    param_4[1] = (char)(uVar3 >> 8);
    param_4[2] = (char)uVar3;
    uVar3 = uVar3 + 3 & 0xffff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008d9ca  addi -0x18,sp,sp
ram:0008d9ce  st.w lp,0x14[sp]
ram:0008d9d2  st.w r25,0x10[sp]
ram:0008d9d6  st.w r26,0xc[sp]
ram:0008d9da  st.w r27,0x8[sp]
ram:0008d9de  st.w r28,0x4[sp]
ram:0008d9e2  st.w r29,0x0[sp]
ram:0008d9e6  mov r6,r27
ram:0008d9e8  mov r7,r26
ram:0008d9ea  mov r8,r25
ram:0008d9ec  zxb r25
ram:0008d9ee  mov r9,r28
ram:0008d9f0  mov 0x0,r29
ram:0008d9f2  mov 0x0,r11
ram:0008d9f4  mov r26,r10
ram:0008d9f6  cmp 0x2,r10
ram:0008d9f8  bnc 0x0008da00
ram:0008d9fa  cmp 0x1,r10
ram:0008d9fc  bnc 0x0008da72
ram:0008d9fe  br 0x0008da18
ram:0008da00  LAB_ram_0008da00: cmp 0x3,r10
ram:0008da02  bc 0x0008dad6
ram:0008da04  bne 0x0008da0a
ram:0008da06  jr 0x0008db38
ram:0008da0a  LAB_ram_0008da0a: add -0xa,r10
ram:0008da0c  cmp 0x3,r10
ram:0008da0e  bh 0x0008da14
ram:0008da10  jr 0x0008db9c
ram:0008da14  LAB_ram_0008da14: jr 0x0008dbdc
ram:0008da18  LAB_ram_0008da18: movea 0x10,r0,r17
ram:0008da1c  st.b r17,0x0[r28]
ram:0008da20  addi 0x3,r28,r16
ram:0008da24  ld.bu 0x4[r27],r15
ram:0008da28  st.b r15,0x0[r16]
ram:0008da2c  mov 0x1,r29
ram:0008da2e  ld.w 0x8[r27],r14
ram:0008da32  cmp r0,r14
ram:0008da34  be 0x0008da6c
ram:0008da36  ld.w 0x8[r27],r13
ram:0008da3a  ld.w 0x0[r13],r13
ram:0008da3e  addi 0x10,r13,r13
ram:0008da42  ld.h 0x0[r13],r11
ram:0008da46  ld.w 0x8[r27],r10
ram:0008da4a  mov r11,r12
ram:0008da4c  add r10,r12
ram:0008da4e  mov r12,r6
ram:0008da50  mov r26,r7
ram:0008da52  addi 0x4,r28,r17
ram:0008da56  mov r17,r9
ram:0008da58  mov 0x0,r8
ram:0008da5a  ld.w 0x4[r13],r16
ram:0008da5e  mov 0x8da66,lp
ram:0008da64  jmp [r16]
ram:0008da66  mov r10,r11
ram:0008da68  add r11,r29
ram:0008da6a  zxh r29
ram:0008da6c  LAB_ram_0008da6c: mov 0x1,r11
ram:0008da6e  jr 0x0008dbdc
ram:0008da72  LAB_ram_0008da72: movea 0x12,r0,r15
ram:0008da76  st.b r15,0x0[r28]
ram:0008da7a  addi 0x3,r28,r14
ram:0008da7e  ld.bu 0x4[r27],r13
ram:0008da82  st.b r13,0x0[r14]
ram:0008da86  mov 0x1,r29
ram:0008da88  ld.w 0x8[r27],r12
ram:0008da8c  cmp r0,r12
ram:0008da8e  be 0x0008dad0
ram:0008da90  ld.w 0x8[r27],r11
ram:0008da94  ld.w 0x0[r11],r11
ram:0008da98  addi 0x10,r11,r11
ram:0008da9c  ld.h 0x0[r11],r17
ram:0008daa0  ld.w 0x8[r27],r16
ram:0008daa4  mov r17,r10
ram:0008daa6  add r16,r10
ram:0008daa8  mov r10,r6
ram:0008daaa  mov r26,r7
ram:0008daac  mov r25,r15
ram:0008daae  mov r15,r8
ram:0008dab0  addi 0x4,r28,r14
ram:0008dab4  mov r14,r9
ram:0008dab6  ld.w 0x4[r11],r13
ram:0008daba  mov 0x8dac2,lp
ram:0008dac0  jmp [r13]
ram:0008dac2  mov r10,r11
ram:0008dac4  add r11,r29
ram:0008dac6  zxh r29
ram:0008dac8  mov r29,r12
ram:0008daca  cmp 0x1,r12
ram:0008dacc  bne 0x0008dad0
ram:0008dace  mov 0x0,r29
ram:0008dad0  LAB_ram_0008dad0: mov 0x1,r11
ram:0008dad2  jr 0x0008dbdc
ram:0008dad6  LAB_ram_0008dad6: mov 0x0,r29
ram:0008dad8  ld.w 0x8[r27],r11
ram:0008dadc  cmp r0,r11
ram:0008dade  be 0x0008db16
ram:0008dae0  ld.w 0x8[r27],r10
ram:0008dae4  ld.w 0x0[r10],r10
ram:0008dae8  addi 0x10,r10,r10
ram:0008daec  ld.h 0x0[r10],r16
ram:0008daf0  ld.w 0x8[r27],r15
ram:0008daf4  mov r16,r17
ram:0008daf6  add r15,r17
ram:0008daf8  mov r17,r6
ram:0008dafa  mov r26,r7
ram:0008dafc  addi 0x4,r28,r14
ram:0008db00  mov r14,r9
ram:0008db02  mov 0x0,r8
ram:0008db04  ld.w 0x4[r10],r13
ram:0008db08  mov 0x8db10,lp
ram:0008db0e  jmp [r13]
ram:0008db10  mov r10,r11
ram:0008db12  add r11,r29
ram:0008db14  zxh r29
ram:0008db16  LAB_ram_0008db16: mov r29,r12
ram:0008db18  cmp r0,r12
ram:0008db1a  bnh 0x0008db34
ram:0008db1c  movea 0x11,r0,r11
ram:0008db20  st.b r11,0x0[r28]
ram:0008db24  addi 0x3,r28,r10
ram:0008db28  ld.bu 0x4[r27],r17
ram:0008db2c  st.b r17,0x0[r10]
ram:0008db30  add 0x1,r29
ram:0008db32  zxh r29
ram:0008db34  LAB_ram_0008db34: mov 0x1,r11
ram:0008db36  br 0x0008dbdc
ram:0008db38  LAB_ram_0008db38: mov 0x0,r29
ram:0008db3a  ld.w 0x8[r27],r16
ram:0008db3e  cmp r0,r16
ram:0008db40  be 0x0008db7a
ram:0008db42  ld.w 0x8[r27],r15
ram:0008db46  ld.w 0x0[r15],r15
ram:0008db4a  addi 0x10,r15,r15
ram:0008db4e  ld.h 0x0[r15],r13
ram:0008db52  ld.w 0x8[r27],r12
ram:0008db56  mov r13,r14
ram:0008db58  add r12,r14
ram:0008db5a  mov r14,r6
ram:0008db5c  mov r26,r7
ram:0008db5e  mov r25,r11
ram:0008db60  mov r11,r8
ram:0008db62  addi 0x4,r28,r10
ram:0008db66  mov r10,r9
ram:0008db68  ld.w 0x4[r15],r17
ram:0008db6c  mov 0x8db74,lp
ram:0008db72  jmp [r17]
ram:0008db74  mov r10,r11
ram:0008db76  add r11,r29
ram:0008db78  zxh r29
ram:0008db7a  LAB_ram_0008db7a: mov r29,r16
ram:0008db7c  cmp r0,r16
ram:0008db7e  bnh 0x0008db98
ram:0008db80  movea 0x13,r0,r15
ram:0008db84  st.b r15,0x0[r28]
ram:0008db88  addi 0x3,r28,r14
ram:0008db8c  ld.bu 0x4[r27],r13
ram:0008db90  st.b r13,0x0[r14]
ram:0008db94  add 0x1,r29
ram:0008db96  zxh r29
ram:0008db98  LAB_ram_0008db98: mov 0x1,r11
ram:0008db9a  br 0x0008dbdc
ram:0008db9c  LAB_ram_0008db9c: mov 0x0,r29
ram:0008db9e  ld.w 0x8[r27],r12
ram:0008dba2  cmp r0,r12
ram:0008dba4  be 0x0008dbda
ram:0008dba6  ld.w 0x8[r27],r11
ram:0008dbaa  ld.w 0x0[r11],r11
ram:0008dbae  addi 0x10,r11,r11
ram:0008dbb2  ld.h 0x0[r11],r17
ram:0008dbb6  ld.w 0x8[r27],r16
ram:0008dbba  mov r17,r10
ram:0008dbbc  add r16,r10
ram:0008dbbe  mov r10,r6
ram:0008dbc0  mov r26,r7
ram:0008dbc2  mov r25,r15
ram:0008dbc4  mov r15,r8
ram:0008dbc6  mov r28,r9
ram:0008dbc8  ld.w 0x4[r11],r14
ram:0008dbcc  mov 0x8dbd4,lp
ram:0008dbd2  jmp [r14]
ram:0008dbd4  mov r10,r11
ram:0008dbd6  add r11,r29
ram:0008dbd8  zxh r29
ram:0008dbda  LAB_ram_0008dbda: mov 0x0,r11
ram:0008dbdc  LAB_ram_0008dbdc: mov r29,r13
ram:0008dbde  cmp r0,r13
ram:0008dbe0  bnh 0x0008dc14
ram:0008dbe2  mov r11,r12
ram:0008dbe4  cmp r0,r12
ram:0008dbe6  be 0x0008dc14
ram:0008dbe8  addi 0x1,r28,r11
ram:0008dbec  mov r29,r10
ram:0008dbee  mov r10,r17
ram:0008dbf0  sar 0x8,r17
ram:0008dbf2  andi 0xff,r17,r16
ram:0008dbf6  mov r16,r15
ram:0008dbf8  zxb r15
ram:0008dbfa  st.b r15,0x0[r11]
ram:0008dbfe  addi 0x2,r28,r14
ram:0008dc02  mov r29,r13
ram:0008dc04  andi 0xff,r13,r12
ram:0008dc08  mov r12,r11
ram:0008dc0a  zxb r11
ram:0008dc0c  st.b r11,0x0[r14]
ram:0008dc10  add 0x3,r29
ram:0008dc12  zxh r29
ram:0008dc14  LAB_ram_0008dc14: mov r29,r10
ram:0008dc16  mov r10,r11
ram:0008dc18  zxh r11
ram:0008dc1a  mov r11,r10
ram:0008dc1c  ld.w 0x14[sp],lp
ram:0008dc20  ld.w 0x0[sp],r29
ram:0008dc24  ld.w 0x4[sp],r28
ram:0008dc28  ld.w 0x8[sp],r27
ram:0008dc2c  ld.w 0xc[sp],r26
ram:0008dc30  ld.w 0x10[sp],r25
ram:0008dc34  addi 0x18,sp,sp
ram:0008dc38  jmp [lp]
*/
