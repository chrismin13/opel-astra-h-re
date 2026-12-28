// FUN_ram_0008fc84 @ ram:0008fc84  (624 bytes)

uint FUN_ram_0008fc84(int param_1,uint param_2,undefined1 param_3,undefined1 *param_4)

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
ram:0008fc84  addi -0x18,sp,sp
ram:0008fc88  st.w lp,0x14[sp]
ram:0008fc8c  st.w r25,0x10[sp]
ram:0008fc90  st.w r26,0xc[sp]
ram:0008fc94  st.w r27,0x8[sp]
ram:0008fc98  st.w r28,0x4[sp]
ram:0008fc9c  st.w r29,0x0[sp]
ram:0008fca0  mov r6,r27
ram:0008fca2  mov r7,r26
ram:0008fca4  mov r8,r25
ram:0008fca6  zxb r25
ram:0008fca8  mov r9,r28
ram:0008fcaa  mov 0x0,r29
ram:0008fcac  mov 0x0,r11
ram:0008fcae  mov r26,r10
ram:0008fcb0  cmp 0x2,r10
ram:0008fcb2  bnc 0x0008fcba
ram:0008fcb4  cmp 0x1,r10
ram:0008fcb6  bnc 0x0008fd2c
ram:0008fcb8  br 0x0008fcd2
ram:0008fcba  LAB_ram_0008fcba: cmp 0x3,r10
ram:0008fcbc  bc 0x0008fd90
ram:0008fcbe  bne 0x0008fcc4
ram:0008fcc0  jr 0x0008fdf2
ram:0008fcc4  LAB_ram_0008fcc4: add -0xa,r10
ram:0008fcc6  cmp 0x3,r10
ram:0008fcc8  bh 0x0008fcce
ram:0008fcca  jr 0x0008fe56
ram:0008fcce  LAB_ram_0008fcce: jr 0x0008fe96
ram:0008fcd2  LAB_ram_0008fcd2: movea 0x10,r0,r17
ram:0008fcd6  st.b r17,0x0[r28]
ram:0008fcda  addi 0x3,r28,r16
ram:0008fcde  ld.bu 0x4[r27],r15
ram:0008fce2  st.b r15,0x0[r16]
ram:0008fce6  mov 0x1,r29
ram:0008fce8  ld.w 0x8[r27],r14
ram:0008fcec  cmp r0,r14
ram:0008fcee  be 0x0008fd26
ram:0008fcf0  ld.w 0x8[r27],r13
ram:0008fcf4  ld.w 0x0[r13],r13
ram:0008fcf8  addi 0x10,r13,r13
ram:0008fcfc  ld.h 0x0[r13],r11
ram:0008fd00  ld.w 0x8[r27],r10
ram:0008fd04  mov r11,r12
ram:0008fd06  add r10,r12
ram:0008fd08  mov r12,r6
ram:0008fd0a  mov r26,r7
ram:0008fd0c  addi 0x4,r28,r17
ram:0008fd10  mov r17,r9
ram:0008fd12  mov 0x0,r8
ram:0008fd14  ld.w 0x4[r13],r16
ram:0008fd18  mov 0x8fd20,lp
ram:0008fd1e  jmp [r16]
ram:0008fd20  mov r10,r11
ram:0008fd22  add r11,r29
ram:0008fd24  zxh r29
ram:0008fd26  LAB_ram_0008fd26: mov 0x1,r11
ram:0008fd28  jr 0x0008fe96
ram:0008fd2c  LAB_ram_0008fd2c: movea 0x12,r0,r15
ram:0008fd30  st.b r15,0x0[r28]
ram:0008fd34  addi 0x3,r28,r14
ram:0008fd38  ld.bu 0x4[r27],r13
ram:0008fd3c  st.b r13,0x0[r14]
ram:0008fd40  mov 0x1,r29
ram:0008fd42  ld.w 0x8[r27],r12
ram:0008fd46  cmp r0,r12
ram:0008fd48  be 0x0008fd8a
ram:0008fd4a  ld.w 0x8[r27],r11
ram:0008fd4e  ld.w 0x0[r11],r11
ram:0008fd52  addi 0x10,r11,r11
ram:0008fd56  ld.h 0x0[r11],r17
ram:0008fd5a  ld.w 0x8[r27],r16
ram:0008fd5e  mov r17,r10
ram:0008fd60  add r16,r10
ram:0008fd62  mov r10,r6
ram:0008fd64  mov r26,r7
ram:0008fd66  mov r25,r15
ram:0008fd68  mov r15,r8
ram:0008fd6a  addi 0x4,r28,r14
ram:0008fd6e  mov r14,r9
ram:0008fd70  ld.w 0x4[r11],r13
ram:0008fd74  mov 0x8fd7c,lp
ram:0008fd7a  jmp [r13]
ram:0008fd7c  mov r10,r11
ram:0008fd7e  add r11,r29
ram:0008fd80  zxh r29
ram:0008fd82  mov r29,r12
ram:0008fd84  cmp 0x1,r12
ram:0008fd86  bne 0x0008fd8a
ram:0008fd88  mov 0x0,r29
ram:0008fd8a  LAB_ram_0008fd8a: mov 0x1,r11
ram:0008fd8c  jr 0x0008fe96
ram:0008fd90  LAB_ram_0008fd90: mov 0x0,r29
ram:0008fd92  ld.w 0x8[r27],r11
ram:0008fd96  cmp r0,r11
ram:0008fd98  be 0x0008fdd0
ram:0008fd9a  ld.w 0x8[r27],r10
ram:0008fd9e  ld.w 0x0[r10],r10
ram:0008fda2  addi 0x10,r10,r10
ram:0008fda6  ld.h 0x0[r10],r16
ram:0008fdaa  ld.w 0x8[r27],r15
ram:0008fdae  mov r16,r17
ram:0008fdb0  add r15,r17
ram:0008fdb2  mov r17,r6
ram:0008fdb4  mov r26,r7
ram:0008fdb6  addi 0x4,r28,r14
ram:0008fdba  mov r14,r9
ram:0008fdbc  mov 0x0,r8
ram:0008fdbe  ld.w 0x4[r10],r13
ram:0008fdc2  mov 0x8fdca,lp
ram:0008fdc8  jmp [r13]
ram:0008fdca  mov r10,r11
ram:0008fdcc  add r11,r29
ram:0008fdce  zxh r29
ram:0008fdd0  LAB_ram_0008fdd0: mov r29,r12
ram:0008fdd2  cmp r0,r12
ram:0008fdd4  bnh 0x0008fdee
ram:0008fdd6  movea 0x11,r0,r11
ram:0008fdda  st.b r11,0x0[r28]
ram:0008fdde  addi 0x3,r28,r10
ram:0008fde2  ld.bu 0x4[r27],r17
ram:0008fde6  st.b r17,0x0[r10]
ram:0008fdea  add 0x1,r29
ram:0008fdec  zxh r29
ram:0008fdee  LAB_ram_0008fdee: mov 0x1,r11
ram:0008fdf0  br 0x0008fe96
ram:0008fdf2  LAB_ram_0008fdf2: mov 0x0,r29
ram:0008fdf4  ld.w 0x8[r27],r16
ram:0008fdf8  cmp r0,r16
ram:0008fdfa  be 0x0008fe34
ram:0008fdfc  ld.w 0x8[r27],r15
ram:0008fe00  ld.w 0x0[r15],r15
ram:0008fe04  addi 0x10,r15,r15
ram:0008fe08  ld.h 0x0[r15],r13
ram:0008fe0c  ld.w 0x8[r27],r12
ram:0008fe10  mov r13,r14
ram:0008fe12  add r12,r14
ram:0008fe14  mov r14,r6
ram:0008fe16  mov r26,r7
ram:0008fe18  mov r25,r11
ram:0008fe1a  mov r11,r8
ram:0008fe1c  addi 0x4,r28,r10
ram:0008fe20  mov r10,r9
ram:0008fe22  ld.w 0x4[r15],r17
ram:0008fe26  mov 0x8fe2e,lp
ram:0008fe2c  jmp [r17]
ram:0008fe2e  mov r10,r11
ram:0008fe30  add r11,r29
ram:0008fe32  zxh r29
ram:0008fe34  LAB_ram_0008fe34: mov r29,r16
ram:0008fe36  cmp r0,r16
ram:0008fe38  bnh 0x0008fe52
ram:0008fe3a  movea 0x13,r0,r15
ram:0008fe3e  st.b r15,0x0[r28]
ram:0008fe42  addi 0x3,r28,r14
ram:0008fe46  ld.bu 0x4[r27],r13
ram:0008fe4a  st.b r13,0x0[r14]
ram:0008fe4e  add 0x1,r29
ram:0008fe50  zxh r29
ram:0008fe52  LAB_ram_0008fe52: mov 0x1,r11
ram:0008fe54  br 0x0008fe96
ram:0008fe56  LAB_ram_0008fe56: mov 0x0,r29
ram:0008fe58  ld.w 0x8[r27],r12
ram:0008fe5c  cmp r0,r12
ram:0008fe5e  be 0x0008fe94
ram:0008fe60  ld.w 0x8[r27],r11
ram:0008fe64  ld.w 0x0[r11],r11
ram:0008fe68  addi 0x10,r11,r11
ram:0008fe6c  ld.h 0x0[r11],r17
ram:0008fe70  ld.w 0x8[r27],r16
ram:0008fe74  mov r17,r10
ram:0008fe76  add r16,r10
ram:0008fe78  mov r10,r6
ram:0008fe7a  mov r26,r7
ram:0008fe7c  mov r25,r15
ram:0008fe7e  mov r15,r8
ram:0008fe80  mov r28,r9
ram:0008fe82  ld.w 0x4[r11],r14
ram:0008fe86  mov 0x8fe8e,lp
ram:0008fe8c  jmp [r14]
ram:0008fe8e  mov r10,r11
ram:0008fe90  add r11,r29
ram:0008fe92  zxh r29
ram:0008fe94  LAB_ram_0008fe94: mov 0x0,r11
ram:0008fe96  LAB_ram_0008fe96: mov r29,r13
ram:0008fe98  cmp r0,r13
ram:0008fe9a  bnh 0x0008fece
ram:0008fe9c  mov r11,r12
ram:0008fe9e  cmp r0,r12
ram:0008fea0  be 0x0008fece
ram:0008fea2  addi 0x1,r28,r11
ram:0008fea6  mov r29,r10
ram:0008fea8  mov r10,r17
ram:0008feaa  sar 0x8,r17
ram:0008feac  andi 0xff,r17,r16
ram:0008feb0  mov r16,r15
ram:0008feb2  zxb r15
ram:0008feb4  st.b r15,0x0[r11]
ram:0008feb8  addi 0x2,r28,r14
ram:0008febc  mov r29,r13
ram:0008febe  andi 0xff,r13,r12
ram:0008fec2  mov r12,r11
ram:0008fec4  zxb r11
ram:0008fec6  st.b r11,0x0[r14]
ram:0008feca  add 0x3,r29
ram:0008fecc  zxh r29
ram:0008fece  LAB_ram_0008fece: mov r29,r10
ram:0008fed0  mov r10,r11
ram:0008fed2  zxh r11
ram:0008fed4  mov r11,r10
ram:0008fed6  ld.w 0x14[sp],lp
ram:0008feda  ld.w 0x0[sp],r29
ram:0008fede  ld.w 0x4[sp],r28
ram:0008fee2  ld.w 0x8[sp],r27
ram:0008fee6  ld.w 0xc[sp],r26
ram:0008feea  ld.w 0x10[sp],r25
ram:0008feee  addi 0x18,sp,sp
ram:0008fef2  jmp [lp]
*/
