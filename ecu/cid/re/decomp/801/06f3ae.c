// CBcFunction_Execute @ ram:0006f3ae  (872 bytes)

/* The state machine of every board computer value (see notes 08a) */

void CBcFunction_Execute(int param_1)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bStack_15;
  
  *(undefined4 *)(param_1 + 0x54) = DAT_ram_010d48d4;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      CBcFunction_Log(param_1,0,"BC function not initialised");
    }
    CBcFunction_SetState(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    goto LAB_ram_0006f6f6;
  }
  if (*(uint *)(param_1 + 0x54) < *(uint *)(param_1 + 0x34)) goto LAB_ram_0006f6f6;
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
LAB_ram_0006f68c:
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
  else if (8 < uVar4) goto LAB_ram_0006f68c;
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
LAB_ram_0006f6f6:
  CBcFunction_UpdateErrorDisplayable(param_1);
  return;
}


/* ---- disassembly ----
ram:0006f3ae  addi -0x18,sp,sp
ram:0006f3b2  st.w lp,0x14[sp]
ram:0006f3b6  st.w r26,0x10[sp]
ram:0006f3ba  st.w r27,0xc[sp]
ram:0006f3be  st.w r28,0x8[sp]
ram:0006f3c2  st.w r29,0x4[sp]
ram:0006f3c6  mov r6,r29
ram:0006f3c8  movhi 0x10d,r0,r17
ram:0006f3cc  ld.w 0x48d4[r17],r17
ram:0006f3d0  st.w r17,0x54[r29]
ram:0006f3d4  ld.bu 0x2c[r29],r16
ram:0006f3d8  cmp r0,r16
ram:0006f3da  bne 0x0006f3e0
ram:0006f3dc  jr 0x0006f6c4
ram:0006f3e0  LAB_ram_0006f3e0: ld.w 0x34[r29],r15
ram:0006f3e4  ld.w 0x54[r29],r14
ram:0006f3e8  cmp r15,r14
ram:0006f3ea  bnc 0x0006f3f0
ram:0006f3ec  jr 0x0006f6f6
ram:0006f3f0  LAB_ram_0006f3f0: mov 0x0,r27
ram:0006f3f2  ld.w 0x30[r29],r28
ram:0006f3f6  ld.w 0x64[r29],r11
ram:0006f3fa  addi 0x60,r11,r11
ram:0006f3fe  ld.h 0x0[r11],r12
ram:0006f402  mov r12,r13
ram:0006f404  add r29,r13
ram:0006f406  mov r13,r6
ram:0006f408  ld.w 0x8[r29],r7
ram:0006f40c  ld.w 0x4[r11],r11
ram:0006f410  mov 0x6f418,lp
ram:0006f416  jmp [r11]
ram:0006f418  mov r10,r26
ram:0006f41a  ld.hu 0x0[r26],r10
ram:0006f41e  mov r10,r6
ram:0006f420  movea 0x3,sp,r7
ram:0006f424  mov 0x1,r8
ram:0006f426  jarl 0x000694b0,lp
ram:0006f42a  cmp 0x1,r10
ram:0006f42c  bc 0x0006f488
ram:0006f42e  be 0x0006f492
ram:0006f430  cmp 0x2,r10
ram:0006f432  bne 0x0006f49c
ram:0006f434  ld.bu 0x3[sp],r17
ram:0006f438  ld.bu 0x2[r26],r16
ram:0006f43c  mov r16,r15
ram:0006f43e  and r17,r15
ram:0006f440  cmp r0,r15
ram:0006f442  setfgt r10
ram:0006f446  mov r10,r27
ram:0006f448  mov r27,r14
ram:0006f44a  cmp r0,r14
ram:0006f44c  be 0x0006f47e
ram:0006f44e  cmp 0x7,r28
ram:0006f450  be 0x0006f456
ram:0006f452  cmp 0x8,r28
ram:0006f454  bne 0x0006f4aa
ram:0006f456  LAB_ram_0006f456: mov r29,r6
ram:0006f458  mov 0x2,r7
ram:0006f45a  jarl 0x0006f9c2,lp
ram:0006f45e  ld.w 0x64[r29],r10
ram:0006f462  addi 0x68,r10,r10
ram:0006f466  ld.h 0x0[r10],r12
ram:0006f46a  mov r12,r13
ram:0006f46c  add r29,r13
ram:0006f46e  mov r13,r6
ram:0006f470  ld.w 0x4[r10],r11
ram:0006f474  mov 0x6f47c,lp
ram:0006f47a  jmp [r11]
ram:0006f47c  br 0x0006f4aa
ram:0006f47e  LAB_ram_0006f47e: mov r29,r6
ram:0006f480  mov 0x1,r7
ram:0006f482  jarl 0x0006f9c2,lp
ram:0006f486  br 0x0006f4aa
ram:0006f488  LAB_ram_0006f488: mov r29,r6
ram:0006f48a  mov 0x7,r7
ram:0006f48c  jarl 0x0006f9c2,lp
ram:0006f490  br 0x0006f4aa
ram:0006f492  LAB_ram_0006f492: mov r29,r6
ram:0006f494  mov 0x8,r7
ram:0006f496  jarl 0x0006f9c2,lp
ram:0006f49a  br 0x0006f4aa
ram:0006f49c  LAB_ram_0006f49c: mov r29,r6
ram:0006f49e  mov 0x0,r7
ram:0006f4a0  mov 0xcfbd8,r8
ram:0006f4a6  jarl 0x0006fa14,lp
ram:0006f4aa  LAB_ram_0006f4aa: ld.w 0x64[r29],r11
ram:0006f4ae  addi 0x70,r11,r11
ram:0006f4b2  ld.h 0x0[r11],r17
ram:0006f4b6  mov r17,r10
ram:0006f4b8  add r29,r10
ram:0006f4ba  mov r10,r6
ram:0006f4bc  ld.w 0x4[r11],r16
ram:0006f4c0  mov 0x6f4c8,lp
ram:0006f4c6  jmp [r16]
ram:0006f4c8  mov r10,r28
ram:0006f4ca  ld.w 0x30[r29],r10
ram:0006f4ce  cmp 0x4,r10
ram:0006f4d0  bnc 0x0006f4e2
ram:0006f4d2  cmp 0x1,r10
ram:0006f4d4  bnc 0x0006f4da
ram:0006f4d6  jr 0x0006f68c
ram:0006f4da  LAB_ram_0006f4da: be 0x0006f500
ram:0006f4dc  cmp 0x3,r10
ram:0006f4de  bc 0x0006f534
ram:0006f4e0  br 0x0006f574
ram:0006f4e2  LAB_ram_0006f4e2: cmp 0x5,r10
ram:0006f4e4  bc 0x0006f5be
ram:0006f4e6  bne 0x0006f4ec
ram:0006f4e8  jr 0x0006f5f8
ram:0006f4ec  LAB_ram_0006f4ec: cmp 0x6,r10
ram:0006f4ee  bne 0x0006f4f4
ram:0006f4f0  jr 0x0006f63c
ram:0006f4f4  LAB_ram_0006f4f4: cmp 0x8,r10
ram:0006f4f6  bh 0x0006f4fc
ram:0006f4f8  jr 0x0006f69a
ram:0006f4fc  LAB_ram_0006f4fc: jr 0x0006f68c
ram:0006f500  LAB_ram_0006f500: mov r27,r15
ram:0006f502  cmp r0,r15
ram:0006f504  bne 0x0006f50a
ram:0006f506  jr 0x0006f69a
ram:0006f50a  LAB_ram_0006f50a: mov r29,r6
ram:0006f50c  mov 0x2,r7
ram:0006f50e  jarl 0x0006f9c2,lp
ram:0006f512  ld.w 0x64[r29],r10
ram:0006f516  addi 0x68,r10,r10
ram:0006f51a  ld.h 0x0[r10],r13
ram:0006f51e  mov r13,r14
ram:0006f520  add r29,r14
ram:0006f522  mov r14,r6
ram:0006f524  ld.w 0x4[r10],r12
ram:0006f528  mov 0x6f530,lp
ram:0006f52e  jmp [r12]
ram:0006f530  jr 0x0006f69a
ram:0006f534  LAB_ram_0006f534: mov r28,r11
ram:0006f536  cmp r0,r11
ram:0006f538  bne 0x0006f552
ram:0006f53a  mov r29,r6
ram:0006f53c  mov 0x3,r7
ram:0006f53e  jarl 0x0006f9c2,lp
ram:0006f542  ld.w 0x54[r29],r10
ram:0006f546  addi 0x1d4c,r10,r10
ram:0006f54a  st.w r10,0x24[r29]
ram:0006f54e  jr 0x0006f69a
ram:0006f552  LAB_ram_0006f552: ld.w 0x64[r29],r10
ram:0006f556  addi 0x78,r10,r10
ram:0006f55a  ld.h 0x0[r10],r16
ram:0006f55e  mov r16,r17
ram:0006f560  add r29,r17
ram:0006f562  mov r17,r6
ram:0006f564  ld.w 0x4[r10],r15
ram:0006f568  mov 0x6f570,lp
ram:0006f56e  jmp [r15]
ram:0006f570  jr 0x0006f69a
ram:0006f574  LAB_ram_0006f574: mov r28,r14
ram:0006f576  cmp r0,r14
ram:0006f578  bne 0x0006f596
ram:0006f57a  ld.w 0x54[r29],r13
ram:0006f57e  ld.w 0x24[r29],r12
ram:0006f582  cmp r13,r12
ram:0006f584  bnh 0x0006f58a
ram:0006f586  jr 0x0006f69a
ram:0006f58a  LAB_ram_0006f58a: mov r29,r6
ram:0006f58c  mov 0x4,r7
ram:0006f58e  jarl 0x0006f9c2,lp
ram:0006f592  jr 0x0006f69a
ram:0006f596  LAB_ram_0006f596: mov r29,r6
ram:0006f598  mov 0x2,r7
ram:0006f59a  jarl 0x0006f9c2,lp
ram:0006f59e  ld.w 0x64[r29],r12
ram:0006f5a2  addi 0x68,r12,r12
ram:0006f5a6  ld.h 0x0[r12],r10
ram:0006f5aa  mov r10,r11
ram:0006f5ac  add r29,r11
ram:0006f5ae  mov r11,r6
ram:0006f5b0  ld.w 0x4[r12],r17
ram:0006f5b4  mov 0x6f5bc,lp
ram:0006f5ba  jmp [r17]
ram:0006f5bc  br 0x0006f69a
ram:0006f5be  LAB_ram_0006f5be: mov r28,r16
ram:0006f5c0  cmp r0,r16
ram:0006f5c2  be 0x0006f69a
ram:0006f5c4  mov r29,r6
ram:0006f5c6  mov 0x5,r7
ram:0006f5c8  jarl 0x0006f9c2,lp
ram:0006f5cc  ld.w 0x54[r29],r15
ram:0006f5d0  addi 0xdac,r15,r15
ram:0006f5d4  st.w r15,0x28[r29]
ram:0006f5d8  ld.w 0x64[r29],r10
ram:0006f5dc  addi 0x68,r10,r10
ram:0006f5e0  ld.h 0x0[r10],r13
ram:0006f5e4  mov r13,r14
ram:0006f5e6  add r29,r14
ram:0006f5e8  mov r14,r6
ram:0006f5ea  ld.w 0x4[r10],r12
ram:0006f5ee  mov 0x6f5f6,lp
ram:0006f5f4  jmp [r12]
ram:0006f5f6  br 0x0006f69a
ram:0006f5f8  LAB_ram_0006f5f8: mov r28,r11
ram:0006f5fa  cmp r0,r11
ram:0006f5fc  be 0x0006f632
ram:0006f5fe  ld.w 0x54[r29],r10
ram:0006f602  ld.w 0x28[r29],r17
ram:0006f606  cmp r10,r17
ram:0006f608  bh 0x0006f612
ram:0006f60a  mov r29,r6
ram:0006f60c  mov 0x2,r7
ram:0006f60e  jarl 0x0006f9c2,lp
ram:0006f612  LAB_ram_0006f612: ld.w 0x64[r29],r10
ram:0006f616  addi 0x78,r10,r10
ram:0006f61a  ld.h 0x0[r10],r15
ram:0006f61e  mov r15,r16
ram:0006f620  add r29,r16
ram:0006f622  mov r16,r6
ram:0006f624  ld.w 0x4[r10],r14
ram:0006f628  mov 0x6f630,lp
ram:0006f62e  jmp [r14]
ram:0006f630  br 0x0006f69a
ram:0006f632  LAB_ram_0006f632: mov r29,r6
ram:0006f634  mov 0x4,r7
ram:0006f636  jarl 0x0006f9c2,lp
ram:0006f63a  br 0x0006f69a
ram:0006f63c  LAB_ram_0006f63c: ld.w 0x64[r29],r10
ram:0006f640  addi 0x88,r10,r10
ram:0006f644  ld.h 0x0[r10],r12
ram:0006f648  mov r12,r13
ram:0006f64a  add r29,r13
ram:0006f64c  mov r13,r6
ram:0006f64e  ld.w 0x4[r10],r11
ram:0006f652  mov 0x6f65a,lp
ram:0006f658  jmp [r11]
ram:0006f65a  cmp r0,r10
ram:0006f65c  be 0x0006f666
ram:0006f65e  mov r29,r6
ram:0006f660  mov 0x2,r7
ram:0006f662  jarl 0x0006f9c2,lp
ram:0006f666  LAB_ram_0006f666: mov r28,r10
ram:0006f668  cmp r0,r10
ram:0006f66a  be 0x0006f69a
ram:0006f66c  ld.w 0x64[r29],r10
ram:0006f670  addi 0x78,r10,r10
ram:0006f674  ld.h 0x0[r10],r16
ram:0006f678  mov r16,r17
ram:0006f67a  add r29,r17
ram:0006f67c  mov r17,r6
ram:0006f67e  ld.w 0x4[r10],r15
ram:0006f682  mov 0x6f68a,lp
ram:0006f688  jmp [r15]
ram:0006f68a  br 0x0006f69a
ram:0006f68c  LAB_ram_0006f68c: mov r29,r6
ram:0006f68e  mov 0x0,r7
ram:0006f690  mov 0xcfba4,r8
ram:0006f696  jarl 0x0006fa14,lp
ram:0006f69a  LAB_ram_0006f69a: movea 0x3e8,r0,r12
ram:0006f69e  mov r12,r13
ram:0006f6a0  ld.hu 0x2[r29],r11
ram:0006f6a4  mul r11,r13,r0
ram:0006f6a8  mov r13,r14
ram:0006f6aa  addi 0x3e7,r14,r10
ram:0006f6ae  movea 0x3e8,r0,r16
ram:0006f6b2  mov r10,r15
ram:0006f6b4  divh r16,r15
ram:0006f6b6  mov r15,r17
ram:0006f6b8  ld.w 0x34[r29],r14
ram:0006f6bc  add r17,r14
ram:0006f6be  st.w r14,0x34[r29]
ram:0006f6c2  br 0x0006f6f6
ram:0006f6c4  LAB_ram_0006f6c4: ld.w 0x30[r29],r13
ram:0006f6c8  cmp r0,r13
ram:0006f6ca  be 0x0006f6da
ram:0006f6cc  mov r29,r6
ram:0006f6ce  mov 0x0,r7
ram:0006f6d0  mov 0xcfbbc,r8
ram:0006f6d6  jarl 0x0006fa14,lp
ram:0006f6da  LAB_ram_0006f6da: mov r29,r6
ram:0006f6dc  mov 0x0,r7
ram:0006f6de  jarl 0x0006f9c2,lp
ram:0006f6e2  movea 0x45,r0,r12
ram:0006f6e6  st.b r12,0xc[r29]
ram:0006f6ea  movea 0xc,r29,r10
ram:0006f6ee  addi 0x1,r10,r11
ram:0006f6f2  st.b r0,0x0[r11]
ram:0006f6f6  LAB_ram_0006f6f6: mov r29,r6
ram:0006f6f8  jarl 0x0006f2f8,lp
ram:0006f6fc  ld.w 0x14[sp],lp
ram:0006f700  ld.w 0x4[sp],r29
ram:0006f704  ld.w 0x8[sp],r28
ram:0006f708  ld.w 0xc[sp],r27
ram:0006f70c  ld.w 0x10[sp],r26
ram:0006f710  addi 0x18,sp,sp
ram:0006f714  jmp [lp]
*/
