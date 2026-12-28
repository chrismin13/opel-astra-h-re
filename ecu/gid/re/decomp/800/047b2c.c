// FUN_ram_00047b2c @ ram:00047b2c  (248 bytes)

void FUN_ram_00047b2c(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = FUN_ram_00023362(6);
  uVar1 = FUN_ram_00047cda(param_1,uVar2);
  *(undefined2 *)(param_1 + 0x7e) = uVar1;
  iVar5 = (int)((int)*(short *)(param_1 + 0x78) - (uint)*(ushort *)(param_1 + 0x7e)) / 2;
  if ((1 < iVar5) || (iVar5 < -1)) {
    uVar4 = (uint)(iVar5 * *(short *)(param_1 + 0x80)) / 100;
    *(short *)(param_1 + 0x7c) = (short)uVar4 + *(short *)(param_1 + 0x7c);
    if (*(short *)(param_1 + 0x7c) < 0) {
      *(undefined2 *)(param_1 + 0x7c) = 0;
    }
    else if (10000 < *(short *)(param_1 + 0x7c)) {
      *(undefined2 *)(param_1 + 0x7c) = 10000;
    }
    FUN_ram_00047c5a(param_1,param_1 + 0x7c);
    iVar3 = FUN_ram_000469de();
    FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),8);
    log_printf("ADC=>V, ADC: %i, V: %i, PWM: %i, Diff: %i, Steps: %i",uVar2,
               *(undefined2 *)(param_1 + 0x7e),(int)*(short *)(param_1 + 0x7c),iVar5,uVar4);
    FUN_ram_0003aa74(0xb1,100,0xc);
  }
  return;
}


/* ---- disassembly ----
ram:00047b2c  addi -0x1c,sp,sp
ram:00047b30  st.w lp,0x18[sp]
ram:00047b34  st.w r26,0x14[sp]
ram:00047b38  st.w r27,0x10[sp]
ram:00047b3c  st.w r28,0xc[sp]
ram:00047b40  st.w r29,0x8[sp]
ram:00047b44  mov r6,r29
ram:00047b46  mov 0x6,r6
ram:00047b48  jarl 0x00023362,lp
ram:00047b4c  mov r10,r26
ram:00047b4e  mov r29,r6
ram:00047b50  mov r26,r17
ram:00047b52  mov r17,r7
ram:00047b54  jarl 0x00047cda,lp
ram:00047b58  st.h r10,0x7e[r29]
ram:00047b5c  ld.h 0x78[r29],r16
ram:00047b60  ld.hu 0x7e[r29],r15
ram:00047b64  mov r16,r10
ram:00047b66  sub r15,r10
ram:00047b68  mov r10,r14
ram:00047b6a  mov r14,r13
ram:00047b6c  shr 0x1f,r13
ram:00047b6e  mov r10,r12
ram:00047b70  add r13,r12
ram:00047b72  mov r12,r28
ram:00047b74  sar 0x1,r28
ram:00047b76  cmp 0x1,r28
ram:00047b78  bgt 0x00047b7e
ram:00047b7a  cmp -0x1,r28
ram:00047b7c  bge 0x00047c0a
ram:00047b7e  LAB_ram_00047b7e: ld.h 0x80[r29],r11
ram:00047b82  mov r28,r17
ram:00047b84  mul r11,r17,r0
ram:00047b88  mov r17,r10
ram:00047b8a  movea 0x64,r0,r16
ram:00047b8e  mov r10,r27
ram:00047b90  divh r16,r27
ram:00047b92  ld.h 0x7c[r29],r15
ram:00047b96  mov r27,r14
ram:00047b98  add r15,r14
ram:00047b9a  mov r14,r13
ram:00047b9c  sxh r13
ram:00047b9e  st.h r13,0x7c[r29]
ram:00047ba2  ld.h 0x7c[r29],r12
ram:00047ba6  cmp r0,r12
ram:00047ba8  bge 0x00047bb0
ram:00047baa  st.h r0,0x7c[r29]
ram:00047bae  br 0x00047bc2
ram:00047bb0  LAB_ram_00047bb0: ld.h 0x7c[r29],r11
ram:00047bb4  addi -0x2710,r11,r0
ram:00047bb8  ble 0x00047bc2
ram:00047bba  movea 0x2710,r0,r10
ram:00047bbe  st.h r10,0x7c[r29]
ram:00047bc2  LAB_ram_00047bc2: mov r29,r6
ram:00047bc4  movea 0x7c,r29,r7
ram:00047bc8  jarl 0x00047c5a,lp
ram:00047bcc  jarl 0x000469de,lp
ram:00047bd0  ld.w 0x4[r10],r6
ram:00047bd4  mov 0x8,r7
ram:00047bd6  jarl 0x0002ed06,lp
ram:00047bda  mov r26,r17
ram:00047bdc  mov r17,r7
ram:00047bde  ld.hu 0x7e[r29],r16
ram:00047be2  mov r16,r8
ram:00047be4  ld.h 0x7c[r29],r15
ram:00047be8  mov r15,r9
ram:00047bea  st.w r28,0x0[sp]
ram:00047bee  st.w r27,0x4[sp]
ram:00047bf2  mov 0xcc788,r6
ram:00047bf8  jarl 0x0002ed62,lp
ram:00047bfc  movea 0xb1,r0,r6
ram:00047c00  movea 0x64,r0,r7
ram:00047c04  mov 0xc,r8
ram:00047c06  jarl 0x0003aa74,lp
ram:00047c0a  LAB_ram_00047c0a: ld.w 0x18[sp],lp
ram:00047c0e  ld.w 0x8[sp],r29
ram:00047c12  ld.w 0xc[sp],r28
ram:00047c16  ld.w 0x10[sp],r27
ram:00047c1a  ld.w 0x14[sp],r26
ram:00047c1e  addi 0x1c,sp,sp
ram:00047c22  jmp [lp]
*/
