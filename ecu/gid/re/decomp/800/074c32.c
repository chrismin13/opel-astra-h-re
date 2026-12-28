// FuBC_execute @ ram:00074c32  (696 bytes)

/* Recalculates all BC items */

void FuBC_execute(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x74) == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("BC:Can\'t execute BC1, pointer is null");
  }
  else {
    FUN_ram_000715e4(*(undefined4 *)(param_1 + 0x74));
  }
  FUN_ram_00008a18();
  if (*(int *)(param_1 + 0x78) == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("BC:Can\'t execute BC2, pointer is null");
  }
  else {
    FUN_ram_000715e4(*(undefined4 *)(param_1 + 0x78));
  }
  FUN_ram_00008a18();
  FUN_ram_0007f278(param_1 + 0x1c38);
  if (*(int *)(param_1 + 0x7c) == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("BC:Can\'t execute instantaneous consumption, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x7c));
    FUN_ram_0007a608(param_1 + 0x80);
  }
  FUN_ram_00008a18();
  if (*(int *)(param_1 + 0x1a4) == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("BC:Can\'t execute instantaneous consumption, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1a4) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x1a4));
    if (DAT_ram_0100239c <= DAT_ram_01044de0) {
      uStack_13 = 0;
      uStack_12 = 0;
      uStack_11 = 0;
      FUN_ram_000aaa22(&uStack_13,&uStack_12,&uStack_11);
      iVar1 = *(int *)(*(int *)(param_1 + 0x1a4) + 100);
      uVar2 = (**(code **)(iVar1 + 0x24))
                        ((int)*(short *)(iVar1 + 0x20) + *(int *)(param_1 + 0x1a4),&uStack_10);
      FUN_ram_0002ed1a(0xf,8);
      log_printf("%d:%d:%d Range status %s:%d",uStack_13,uStack_12,uStack_11,uStack_10,uVar2);
      DAT_ram_0100239c = DAT_ram_0100239c + 1000;
    }
  }
  FUN_ram_00008a18();
  if (*(int *)(param_1 + 0x1a0) == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("BC:Can\'t execute outside air temperature, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1a0) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x1a0));
  }
  iVar1 = FUN_ram_00090fac(param_1,0);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xf7c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xf7c) + 0x24))
              ((int)*(short *)(**(int **)(param_1 + 0xf7c) + 0x20) + *(int *)(param_1 + 0xf7c));
  }
  iVar1 = FUN_ram_00090fac(param_1,1);
  if (iVar1 != 0) {
    FUN_ram_000900b4(param_1);
  }
  iVar1 = FUN_ram_0007b898(param_1 + 0xa4a4);
  if ((*(int *)(param_1 + 0xa4ac) == 0) && (iVar1 == 1)) {
    if (*(int *)(param_1 + 0x74) != 0) {
      FUN_ram_0007165c(*(undefined4 *)(param_1 + 0x74));
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_ram_0007165c(*(undefined4 *)(param_1 + 0x78));
    }
    FUN_ram_0003a638(0xa1,0,0);
  }
  *(int *)(param_1 + 0xa4ac) = iVar1;
  return;
}


/* ---- disassembly ----
ram:00074c32  addi -0x1c,sp,sp
ram:00074c36  st.w lp,0x18[sp]
ram:00074c3a  st.w r28,0x14[sp]
ram:00074c3e  st.w r29,0x10[sp]
ram:00074c42  mov r6,r29
ram:00074c44  ld.w 0x74[r29],r17
ram:00074c48  cmp r0,r17
ram:00074c4a  be 0x00074c56
ram:00074c4c  ld.w 0x74[r29],r6
ram:00074c50  jarl 0x000715e4,lp
ram:00074c54  br 0x00074c68
ram:00074c56  LAB_ram_00074c56: mov 0xf,r6
ram:00074c58  mov 0x1,r7
ram:00074c5a  jarl 0x0002ed1a,lp
ram:00074c5e  mov 0xd394c,r6
ram:00074c64  jarl 0x0002ed62,lp
ram:00074c68  LAB_ram_00074c68: jarl 0x00008a18,lp
ram:00074c6c  movea 0x74,r29,r15
ram:00074c70  addi 0x4,r15,r16
ram:00074c74  ld.w 0x0[r16],r14
ram:00074c78  cmp r0,r14
ram:00074c7a  be 0x00074c8e
ram:00074c7c  movea 0x74,r29,r12
ram:00074c80  addi 0x4,r12,r13
ram:00074c84  ld.w 0x0[r13],r6
ram:00074c88  jarl 0x000715e4,lp
ram:00074c8c  br 0x00074ca0
ram:00074c8e  LAB_ram_00074c8e: mov 0xf,r6
ram:00074c90  mov 0x1,r7
ram:00074c92  jarl 0x0002ed1a,lp
ram:00074c96  mov 0xd3974,r6
ram:00074c9c  jarl 0x0002ed62,lp
ram:00074ca0  LAB_ram_00074ca0: jarl 0x00008a18,lp
ram:00074ca4  movea 0x1c38,r29,r6
ram:00074ca8  jarl 0x0007f278,lp
ram:00074cac  ld.w 0x7c[r29],r11
ram:00074cb0  cmp r0,r11
ram:00074cb2  be 0x00074ce4
ram:00074cb4  ld.w 0x7c[r29],r10
ram:00074cb8  ld.w 0x64[r10],r10
ram:00074cbc  addi 0x18,r10,r10
ram:00074cc0  ld.w 0x7c[r29],r17
ram:00074cc4  ld.h 0x0[r10],r15
ram:00074cc8  mov r15,r16
ram:00074cca  add r17,r16
ram:00074ccc  mov r16,r6
ram:00074cce  ld.w 0x4[r10],r14
ram:00074cd2  mov 0x74cda,lp
ram:00074cd8  jmp [r14]
ram:00074cda  movea 0x80,r29,r6
ram:00074cde  jarl 0x0007a608,lp
ram:00074ce2  br 0x00074cf6
ram:00074ce4  LAB_ram_00074ce4: mov 0xf,r6
ram:00074ce6  mov 0x1,r7
ram:00074ce8  jarl 0x0002ed1a,lp
ram:00074cec  mov 0xd38f4,r6
ram:00074cf2  jarl 0x0002ed62,lp
ram:00074cf6  LAB_ram_00074cf6: jarl 0x00008a18,lp
ram:00074cfa  ld.w 0x1a4[r29],r13
ram:00074cfe  cmp r0,r13
ram:00074d00  be 0x00074dca
ram:00074d02  ld.w 0x1a4[r29],r12
ram:00074d06  ld.w 0x64[r12],r12
ram:00074d0a  addi 0x18,r12,r12
ram:00074d0e  ld.h 0x0[r12],r10
ram:00074d12  ld.w 0x1a4[r29],r17
ram:00074d16  mov r10,r11
ram:00074d18  add r17,r11
ram:00074d1a  mov r11,r6
ram:00074d1c  ld.w 0x4[r12],r16
ram:00074d20  mov 0x74d28,lp
ram:00074d26  jmp [r16]
ram:00074d28  movhi 0x100,r0,r15
ram:00074d2c  ld.w 0x239c[r15],r15
ram:00074d30  movhi 0x104,r0,r14
ram:00074d34  ld.w 0x4de0[r14],r14
ram:00074d38  cmp r15,r14
ram:00074d3a  bc 0x00074ddc
ram:00074d3c  st.b r0,0x9[sp]
ram:00074d40  st.b r0,0xa[sp]
ram:00074d44  st.b r0,0xb[sp]
ram:00074d48  movea 0x9,sp,r6
ram:00074d4c  movea 0xa,sp,r7
ram:00074d50  movea 0xb,sp,r8
ram:00074d54  jarl 0x000aaa22,lp
ram:00074d58  ld.w 0x1a4[r29],r13
ram:00074d5c  ld.w 0x64[r13],r13
ram:00074d60  addi 0x20,r13,r13
ram:00074d64  ld.w 0x1a4[r29],r12
ram:00074d68  ld.h 0x0[r13],r10
ram:00074d6c  mov r10,r11
ram:00074d6e  add r12,r11
ram:00074d70  mov r11,r6
ram:00074d72  movea 0xc,sp,r7
ram:00074d76  ld.w 0x4[r13],r17
ram:00074d7a  mov 0x74d82,lp
ram:00074d80  jmp [r17]
ram:00074d82  mov r10,r28
ram:00074d84  mov 0xf,r6
ram:00074d86  mov 0x8,r7
ram:00074d88  jarl 0x0002ed1a,lp
ram:00074d8c  ld.bu 0x9[sp],r16
ram:00074d90  mov r16,r7
ram:00074d92  ld.bu 0xa[sp],r15
ram:00074d96  mov r15,r8
ram:00074d98  ld.bu 0xb[sp],r14
ram:00074d9c  mov r14,r9
ram:00074d9e  ld.w 0xc[sp],r13
ram:00074da2  st.w r13,0x0[sp]
ram:00074da6  st.w r28,0x4[sp]
ram:00074daa  mov 0xd3930,r6
ram:00074db0  jarl 0x0002ed62,lp
ram:00074db4  mov 0x100239c,r10
ram:00074dba  mov r10,r12
ram:00074dbc  ld.w 0x0[r12],r11
ram:00074dc0  addi 0x3e8,r11,r11
ram:00074dc4  st.w r11,0x0[r12]
ram:00074dc8  br 0x00074ddc
ram:00074dca  LAB_ram_00074dca: mov 0xf,r6
ram:00074dcc  mov 0x1,r7
ram:00074dce  jarl 0x0002ed1a,lp
ram:00074dd2  mov 0xd38f4,r6
ram:00074dd8  jarl 0x0002ed62,lp
ram:00074ddc  LAB_ram_00074ddc: jarl 0x00008a18,lp
ram:00074de0  ld.w 0x1a0[r29],r10
ram:00074de4  cmp r0,r10
ram:00074de6  be 0x00074e10
ram:00074de8  ld.w 0x1a0[r29],r17
ram:00074dec  ld.w 0x64[r17],r10
ram:00074df0  addi 0x18,r10,r10
ram:00074df4  ld.h 0x0[r10],r15
ram:00074df8  ld.w 0x1a0[r29],r14
ram:00074dfc  mov r15,r16
ram:00074dfe  add r14,r16
ram:00074e00  mov r16,r6
ram:00074e02  ld.w 0x4[r10],r13
ram:00074e06  mov 0x74e0e,lp
ram:00074e0c  jmp [r13]
ram:00074e0e  br 0x00074e22
ram:00074e10  LAB_ram_00074e10: mov 0xf,r6
ram:00074e12  mov 0x1,r7
ram:00074e14  jarl 0x0002ed1a,lp
ram:00074e18  mov 0xd399c,r6
ram:00074e1e  jarl 0x0002ed62,lp
ram:00074e22  LAB_ram_00074e22: mov r29,r6
ram:00074e24  mov 0x0,r7
ram:00074e26  jarl 0x00090fac,lp
ram:00074e2a  cmp r0,r10
ram:00074e2c  be 0x00074e5c
ram:00074e2e  ld.w 0xf7c[r29],r12
ram:00074e32  cmp r0,r12
ram:00074e34  be 0x00074e5c
ram:00074e36  ld.w 0xf7c[r29],r11
ram:00074e3a  ld.w 0x0[r11],r11
ram:00074e3e  addi 0x20,r11,r11
ram:00074e42  ld.h 0x0[r11],r17
ram:00074e46  ld.w 0xf7c[r29],r16
ram:00074e4a  mov r17,r10
ram:00074e4c  add r16,r10
ram:00074e4e  mov r10,r6
ram:00074e50  ld.w 0x4[r11],r15
ram:00074e54  mov 0x74e5c,lp
ram:00074e5a  jmp [r15]
ram:00074e5c  LAB_ram_00074e5c: mov r29,r6
ram:00074e5e  mov 0x1,r7
ram:00074e60  jarl 0x00090fac,lp
ram:00074e64  cmp r0,r10
ram:00074e66  be 0x00074e6e
ram:00074e68  mov r29,r6
ram:00074e6a  jarl 0x000900b4,lp
ram:00074e6e  LAB_ram_00074e6e: movhi 0x1,r29,r6
ram:00074e72  movea -0x5b5c,r6,r6
ram:00074e76  jarl 0x0007b898,lp
ram:00074e7a  mov r10,r28
ram:00074e7c  movhi 0x1,r29,r18
ram:00074e80  movea -0x5b54,r18,r18
ram:00074e84  ld.w 0x0[r18],r14
ram:00074e88  cmp r0,r14
ram:00074e8a  bne 0x00074ecc
ram:00074e8c  cmp 0x1,r28
ram:00074e8e  bne 0x00074ecc
ram:00074e90  ld.w 0x74[r29],r13
ram:00074e94  cmp r0,r13
ram:00074e96  be 0x00074ea0
ram:00074e98  ld.w 0x74[r29],r6
ram:00074e9c  jarl 0x0007165c,lp
ram:00074ea0  LAB_ram_00074ea0: movea 0x74,r29,r11
ram:00074ea4  addi 0x4,r11,r12
ram:00074ea8  ld.w 0x0[r12],r10
ram:00074eac  cmp r0,r10
ram:00074eae  be 0x00074ec0
ram:00074eb0  movea 0x74,r29,r16
ram:00074eb4  addi 0x4,r16,r17
ram:00074eb8  ld.w 0x0[r17],r6
ram:00074ebc  jarl 0x0007165c,lp
ram:00074ec0  LAB_ram_00074ec0: movea 0xa1,r0,r6
ram:00074ec4  mov 0x0,r7
ram:00074ec6  mov 0x0,r8
ram:00074ec8  jarl 0x0003a638,lp
ram:00074ecc  LAB_ram_00074ecc: movhi 0x1,r29,r18
ram:00074ed0  movea -0x5b54,r18,r18
ram:00074ed4  st.w r28,0x0[r18]
ram:00074ed8  ld.w 0x18[sp],lp
ram:00074edc  ld.w 0x10[sp],r29
ram:00074ee0  ld.w 0x14[sp],r28
ram:00074ee4  addi 0x1c,sp,sp
ram:00074ee8  jmp [lp]
*/
