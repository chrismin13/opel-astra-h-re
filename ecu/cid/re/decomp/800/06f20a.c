// CBcFunction_Execute @ ram:0006f20a  (872 bytes)

/* The state machine of every board computer value (see notes 08a) */

void CBcFunction_Execute(int param_1)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bStack_15;
  
  *(undefined4 *)(param_1 + 0x54) = DAT_ram_010d3fac;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      CBcFunction_Log(param_1,0,"BC function not initialised");
    }
    CBcFunction_SetState(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    goto LAB_ram_0006f552;
  }
  if (*(uint *)(param_1 + 0x54) < *(uint *)(param_1 + 0x34)) goto LAB_ram_0006f552;
  bVar1 = false;
  iVar5 = *(int *)(param_1 + 0x30);
  puVar2 = (undefined2 *)
           (**(code **)(*(int *)(param_1 + 100) + 100))
                     (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                      *(undefined4 *)(param_1 + 8));
  iVar3 = eeprom_read(*puVar2,&bStack_15,1);
  if (iVar3 == 0) {
    CBcFunction_SetState(param_1,7);
  }
  else if (iVar3 == 1) {
    CBcFunction_SetState(param_1,8);
  }
  else if (iVar3 == 2) {
    bVar1 = (*(byte *)(puVar2 + 1) & bStack_15) != 0;
    if ((*(byte *)(puVar2 + 1) & bStack_15) == 0) {
      CBcFunction_SetState(param_1,1);
    }
    else if ((iVar5 == 7) || (iVar5 == 8)) {
      CBcFunction_SetState(param_1,2);
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else {
    CBcFunction_Log(param_1,0,"Unknown EEPROM status code");
  }
  iVar3 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  uVar4 = *(uint *)(param_1 + 0x30);
  if (uVar4 < 4) {
    if (uVar4 == 0) {
LAB_ram_0006f4e8:
      CBcFunction_Log(param_1,0,"Unknown execution state");
    }
    else if (uVar4 == 1) {
      if (bVar1) {
        CBcFunction_SetState(param_1,2);
        (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
      }
    }
    else if (uVar4 < 3) {
      if (iVar3 == 0) {
        CBcFunction_SetState(param_1,3);
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x54) + 0x1d4c;
      }
      else {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
    }
    else if (iVar3 == 0) {
      if (*(uint *)(param_1 + 0x24) <= *(uint *)(param_1 + 0x54)) {
        CBcFunction_SetState(param_1,4);
      }
    }
    else {
      CBcFunction_SetState(param_1,2);
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else if (uVar4 < 5) {
    if (iVar3 != 0) {
      CBcFunction_SetState(param_1,5);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x54) + 0xdac;
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else if (uVar4 == 5) {
    if (iVar3 == 0) {
      CBcFunction_SetState(param_1,4);
    }
    else {
      if (*(uint *)(param_1 + 0x28) <= *(uint *)(param_1 + 0x54)) {
        CBcFunction_SetState(param_1,2);
      }
      (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
    }
  }
  else if (uVar4 == 6) {
    iVar5 = (**(code **)(*(int *)(param_1 + 100) + 0x8c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x88) + param_1);
    if (iVar5 != 0) {
      CBcFunction_SetState(param_1,2);
    }
    if (iVar3 != 0) {
      (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
    }
  }
  else if (8 < uVar4) goto LAB_ram_0006f4e8;
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
LAB_ram_0006f552:
  CBcFunction_UpdateErrorDisplayable(param_1);
  return;
}


/* ---- disassembly ----
ram:0006f20a  addi -0x18,sp,sp
ram:0006f20e  st.w lp,0x14[sp]
ram:0006f212  st.w r26,0x10[sp]
ram:0006f216  st.w r27,0xc[sp]
ram:0006f21a  st.w r28,0x8[sp]
ram:0006f21e  st.w r29,0x4[sp]
ram:0006f222  mov r6,r29
ram:0006f224  movhi 0x10d,r0,r17
ram:0006f228  ld.w 0x3fac[r17],r17
ram:0006f22c  st.w r17,0x54[r29]
ram:0006f230  ld.bu 0x2c[r29],r16
ram:0006f234  cmp r0,r16
ram:0006f236  bne 0x0006f23c
ram:0006f238  jr 0x0006f520
ram:0006f23c  LAB_ram_0006f23c: ld.w 0x34[r29],r15
ram:0006f240  ld.w 0x54[r29],r14
ram:0006f244  cmp r15,r14
ram:0006f246  bnc 0x0006f24c
ram:0006f248  jr 0x0006f552
ram:0006f24c  LAB_ram_0006f24c: mov 0x0,r27
ram:0006f24e  ld.w 0x30[r29],r28
ram:0006f252  ld.w 0x64[r29],r11
ram:0006f256  addi 0x60,r11,r11
ram:0006f25a  ld.h 0x0[r11],r12
ram:0006f25e  mov r12,r13
ram:0006f260  add r29,r13
ram:0006f262  mov r13,r6
ram:0006f264  ld.w 0x8[r29],r7
ram:0006f268  ld.w 0x4[r11],r11
ram:0006f26c  mov 0x6f274,lp
ram:0006f272  jmp [r11]
ram:0006f274  mov r10,r26
ram:0006f276  ld.hu 0x0[r26],r10
ram:0006f27a  mov r10,r6
ram:0006f27c  movea 0x3,sp,r7
ram:0006f280  mov 0x1,r8
ram:0006f282  jarl 0x00069348,lp
ram:0006f286  cmp 0x1,r10
ram:0006f288  bc 0x0006f2e4
ram:0006f28a  be 0x0006f2ee
ram:0006f28c  cmp 0x2,r10
ram:0006f28e  bne 0x0006f2f8
ram:0006f290  ld.bu 0x3[sp],r17
ram:0006f294  ld.bu 0x2[r26],r16
ram:0006f298  mov r16,r15
ram:0006f29a  and r17,r15
ram:0006f29c  cmp r0,r15
ram:0006f29e  setfgt r10
ram:0006f2a2  mov r10,r27
ram:0006f2a4  mov r27,r14
ram:0006f2a6  cmp r0,r14
ram:0006f2a8  be 0x0006f2da
ram:0006f2aa  cmp 0x7,r28
ram:0006f2ac  be 0x0006f2b2
ram:0006f2ae  cmp 0x8,r28
ram:0006f2b0  bne 0x0006f306
ram:0006f2b2  LAB_ram_0006f2b2: mov r29,r6
ram:0006f2b4  mov 0x2,r7
ram:0006f2b6  jarl 0x0006f81e,lp
ram:0006f2ba  ld.w 0x64[r29],r10
ram:0006f2be  addi 0x68,r10,r10
ram:0006f2c2  ld.h 0x0[r10],r12
ram:0006f2c6  mov r12,r13
ram:0006f2c8  add r29,r13
ram:0006f2ca  mov r13,r6
ram:0006f2cc  ld.w 0x4[r10],r11
ram:0006f2d0  mov 0x6f2d8,lp
ram:0006f2d6  jmp [r11]
ram:0006f2d8  br 0x0006f306
ram:0006f2da  LAB_ram_0006f2da: mov r29,r6
ram:0006f2dc  mov 0x1,r7
ram:0006f2de  jarl 0x0006f81e,lp
ram:0006f2e2  br 0x0006f306
ram:0006f2e4  LAB_ram_0006f2e4: mov r29,r6
ram:0006f2e6  mov 0x7,r7
ram:0006f2e8  jarl 0x0006f81e,lp
ram:0006f2ec  br 0x0006f306
ram:0006f2ee  LAB_ram_0006f2ee: mov r29,r6
ram:0006f2f0  mov 0x8,r7
ram:0006f2f2  jarl 0x0006f81e,lp
ram:0006f2f6  br 0x0006f306
ram:0006f2f8  LAB_ram_0006f2f8: mov r29,r6
ram:0006f2fa  mov 0x0,r7
ram:0006f2fc  mov 0xcebb8,r8
ram:0006f302  jarl 0x0006f870,lp
ram:0006f306  LAB_ram_0006f306: ld.w 0x64[r29],r11
ram:0006f30a  addi 0x70,r11,r11
ram:0006f30e  ld.h 0x0[r11],r17
ram:0006f312  mov r17,r10
ram:0006f314  add r29,r10
ram:0006f316  mov r10,r6
ram:0006f318  ld.w 0x4[r11],r16
ram:0006f31c  mov 0x6f324,lp
ram:0006f322  jmp [r16]
ram:0006f324  mov r10,r28
ram:0006f326  ld.w 0x30[r29],r10
ram:0006f32a  cmp 0x4,r10
ram:0006f32c  bnc 0x0006f33e
ram:0006f32e  cmp 0x1,r10
ram:0006f330  bnc 0x0006f336
ram:0006f332  jr 0x0006f4e8
ram:0006f336  LAB_ram_0006f336: be 0x0006f35c
ram:0006f338  cmp 0x3,r10
ram:0006f33a  bc 0x0006f390
ram:0006f33c  br 0x0006f3d0
ram:0006f33e  LAB_ram_0006f33e: cmp 0x5,r10
ram:0006f340  bc 0x0006f41a
ram:0006f342  bne 0x0006f348
ram:0006f344  jr 0x0006f454
ram:0006f348  LAB_ram_0006f348: cmp 0x6,r10
ram:0006f34a  bne 0x0006f350
ram:0006f34c  jr 0x0006f498
ram:0006f350  LAB_ram_0006f350: cmp 0x8,r10
ram:0006f352  bh 0x0006f358
ram:0006f354  jr 0x0006f4f6
ram:0006f358  LAB_ram_0006f358: jr 0x0006f4e8
ram:0006f35c  LAB_ram_0006f35c: mov r27,r15
ram:0006f35e  cmp r0,r15
ram:0006f360  bne 0x0006f366
ram:0006f362  jr 0x0006f4f6
ram:0006f366  LAB_ram_0006f366: mov r29,r6
ram:0006f368  mov 0x2,r7
ram:0006f36a  jarl 0x0006f81e,lp
ram:0006f36e  ld.w 0x64[r29],r10
ram:0006f372  addi 0x68,r10,r10
ram:0006f376  ld.h 0x0[r10],r13
ram:0006f37a  mov r13,r14
ram:0006f37c  add r29,r14
ram:0006f37e  mov r14,r6
ram:0006f380  ld.w 0x4[r10],r12
ram:0006f384  mov 0x6f38c,lp
ram:0006f38a  jmp [r12]
ram:0006f38c  jr 0x0006f4f6
ram:0006f390  LAB_ram_0006f390: mov r28,r11
ram:0006f392  cmp r0,r11
ram:0006f394  bne 0x0006f3ae
ram:0006f396  mov r29,r6
ram:0006f398  mov 0x3,r7
ram:0006f39a  jarl 0x0006f81e,lp
ram:0006f39e  ld.w 0x54[r29],r10
ram:0006f3a2  addi 0x1d4c,r10,r10
ram:0006f3a6  st.w r10,0x24[r29]
ram:0006f3aa  jr 0x0006f4f6
ram:0006f3ae  LAB_ram_0006f3ae: ld.w 0x64[r29],r10
ram:0006f3b2  addi 0x78,r10,r10
ram:0006f3b6  ld.h 0x0[r10],r16
ram:0006f3ba  mov r16,r17
ram:0006f3bc  add r29,r17
ram:0006f3be  mov r17,r6
ram:0006f3c0  ld.w 0x4[r10],r15
ram:0006f3c4  mov 0x6f3cc,lp
ram:0006f3ca  jmp [r15]
ram:0006f3cc  jr 0x0006f4f6
ram:0006f3d0  LAB_ram_0006f3d0: mov r28,r14
ram:0006f3d2  cmp r0,r14
ram:0006f3d4  bne 0x0006f3f2
ram:0006f3d6  ld.w 0x54[r29],r13
ram:0006f3da  ld.w 0x24[r29],r12
ram:0006f3de  cmp r13,r12
ram:0006f3e0  bnh 0x0006f3e6
ram:0006f3e2  jr 0x0006f4f6
ram:0006f3e6  LAB_ram_0006f3e6: mov r29,r6
ram:0006f3e8  mov 0x4,r7
ram:0006f3ea  jarl 0x0006f81e,lp
ram:0006f3ee  jr 0x0006f4f6
ram:0006f3f2  LAB_ram_0006f3f2: mov r29,r6
ram:0006f3f4  mov 0x2,r7
ram:0006f3f6  jarl 0x0006f81e,lp
ram:0006f3fa  ld.w 0x64[r29],r12
ram:0006f3fe  addi 0x68,r12,r12
ram:0006f402  ld.h 0x0[r12],r10
ram:0006f406  mov r10,r11
ram:0006f408  add r29,r11
ram:0006f40a  mov r11,r6
ram:0006f40c  ld.w 0x4[r12],r17
ram:0006f410  mov 0x6f418,lp
ram:0006f416  jmp [r17]
ram:0006f418  br 0x0006f4f6
ram:0006f41a  LAB_ram_0006f41a: mov r28,r16
ram:0006f41c  cmp r0,r16
ram:0006f41e  be 0x0006f4f6
ram:0006f420  mov r29,r6
ram:0006f422  mov 0x5,r7
ram:0006f424  jarl 0x0006f81e,lp
ram:0006f428  ld.w 0x54[r29],r15
ram:0006f42c  addi 0xdac,r15,r15
ram:0006f430  st.w r15,0x28[r29]
ram:0006f434  ld.w 0x64[r29],r10
ram:0006f438  addi 0x68,r10,r10
ram:0006f43c  ld.h 0x0[r10],r13
ram:0006f440  mov r13,r14
ram:0006f442  add r29,r14
ram:0006f444  mov r14,r6
ram:0006f446  ld.w 0x4[r10],r12
ram:0006f44a  mov 0x6f452,lp
ram:0006f450  jmp [r12]
ram:0006f452  br 0x0006f4f6
ram:0006f454  LAB_ram_0006f454: mov r28,r11
ram:0006f456  cmp r0,r11
ram:0006f458  be 0x0006f48e
ram:0006f45a  ld.w 0x54[r29],r10
ram:0006f45e  ld.w 0x28[r29],r17
ram:0006f462  cmp r10,r17
ram:0006f464  bh 0x0006f46e
ram:0006f466  mov r29,r6
ram:0006f468  mov 0x2,r7
ram:0006f46a  jarl 0x0006f81e,lp
ram:0006f46e  LAB_ram_0006f46e: ld.w 0x64[r29],r10
ram:0006f472  addi 0x78,r10,r10
ram:0006f476  ld.h 0x0[r10],r15
ram:0006f47a  mov r15,r16
ram:0006f47c  add r29,r16
ram:0006f47e  mov r16,r6
ram:0006f480  ld.w 0x4[r10],r14
ram:0006f484  mov 0x6f48c,lp
ram:0006f48a  jmp [r14]
ram:0006f48c  br 0x0006f4f6
ram:0006f48e  LAB_ram_0006f48e: mov r29,r6
ram:0006f490  mov 0x4,r7
ram:0006f492  jarl 0x0006f81e,lp
ram:0006f496  br 0x0006f4f6
ram:0006f498  LAB_ram_0006f498: ld.w 0x64[r29],r10
ram:0006f49c  addi 0x88,r10,r10
ram:0006f4a0  ld.h 0x0[r10],r12
ram:0006f4a4  mov r12,r13
ram:0006f4a6  add r29,r13
ram:0006f4a8  mov r13,r6
ram:0006f4aa  ld.w 0x4[r10],r11
ram:0006f4ae  mov 0x6f4b6,lp
ram:0006f4b4  jmp [r11]
ram:0006f4b6  cmp r0,r10
ram:0006f4b8  be 0x0006f4c2
ram:0006f4ba  mov r29,r6
ram:0006f4bc  mov 0x2,r7
ram:0006f4be  jarl 0x0006f81e,lp
ram:0006f4c2  LAB_ram_0006f4c2: mov r28,r10
ram:0006f4c4  cmp r0,r10
ram:0006f4c6  be 0x0006f4f6
ram:0006f4c8  ld.w 0x64[r29],r10
ram:0006f4cc  addi 0x78,r10,r10
ram:0006f4d0  ld.h 0x0[r10],r16
ram:0006f4d4  mov r16,r17
ram:0006f4d6  add r29,r17
ram:0006f4d8  mov r17,r6
ram:0006f4da  ld.w 0x4[r10],r15
ram:0006f4de  mov 0x6f4e6,lp
ram:0006f4e4  jmp [r15]
ram:0006f4e6  br 0x0006f4f6
ram:0006f4e8  LAB_ram_0006f4e8: mov r29,r6
ram:0006f4ea  mov 0x0,r7
ram:0006f4ec  mov 0xceb84,r8
ram:0006f4f2  jarl 0x0006f870,lp
ram:0006f4f6  LAB_ram_0006f4f6: movea 0x3e8,r0,r12
ram:0006f4fa  mov r12,r13
ram:0006f4fc  ld.hu 0x2[r29],r11
ram:0006f500  mul r11,r13,r0
ram:0006f504  mov r13,r14
ram:0006f506  addi 0x3e7,r14,r10
ram:0006f50a  movea 0x3e8,r0,r16
ram:0006f50e  mov r10,r15
ram:0006f510  divh r16,r15
ram:0006f512  mov r15,r17
ram:0006f514  ld.w 0x34[r29],r14
ram:0006f518  add r17,r14
ram:0006f51a  st.w r14,0x34[r29]
ram:0006f51e  br 0x0006f552
ram:0006f520  LAB_ram_0006f520: ld.w 0x30[r29],r13
ram:0006f524  cmp r0,r13
ram:0006f526  be 0x0006f536
ram:0006f528  mov r29,r6
ram:0006f52a  mov 0x0,r7
ram:0006f52c  mov 0xceb9c,r8
ram:0006f532  jarl 0x0006f870,lp
ram:0006f536  LAB_ram_0006f536: mov r29,r6
ram:0006f538  mov 0x0,r7
ram:0006f53a  jarl 0x0006f81e,lp
ram:0006f53e  movea 0x45,r0,r12
ram:0006f542  st.b r12,0xc[r29]
ram:0006f546  movea 0xc,r29,r10
ram:0006f54a  addi 0x1,r10,r11
ram:0006f54e  st.b r0,0x0[r11]
ram:0006f552  LAB_ram_0006f552: mov r29,r6
ram:0006f554  jarl 0x0006f154,lp
ram:0006f558  ld.w 0x14[sp],lp
ram:0006f55c  ld.w 0x4[sp],r29
ram:0006f560  ld.w 0x8[sp],r28
ram:0006f564  ld.w 0xc[sp],r27
ram:0006f568  ld.w 0x10[sp],r26
ram:0006f56c  addi 0x18,sp,sp
ram:0006f570  jmp [lp]
*/
