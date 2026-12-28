// FUN_ram_00047a34 @ ram:00047a34  (248 bytes)

void FUN_ram_00047a34(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = FUN_ram_00023374(6);
  uVar1 = FUN_ram_00047be2(param_1,uVar2);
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
    FUN_ram_00047b62(param_1,param_1 + 0x7c);
    iVar3 = FUN_ram_000468e6();
    FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),8);
    log_printf("ADC=>V, ADC: %i, V: %i, PWM: %i, Diff: %i, Steps: %i",uVar2,
               *(undefined2 *)(param_1 + 0x7e),(int)*(short *)(param_1 + 0x7c),iVar5,uVar4);
    FUN_ram_0003a7de(0xb1,100,0xc);
  }
  return;
}


/* ---- disassembly ----
ram:00047a34  addi -0x1c,sp,sp
ram:00047a38  st.w lp,0x18[sp]
ram:00047a3c  st.w r26,0x14[sp]
ram:00047a40  st.w r27,0x10[sp]
ram:00047a44  st.w r28,0xc[sp]
ram:00047a48  st.w r29,0x8[sp]
ram:00047a4c  mov r6,r29
ram:00047a4e  mov 0x6,r6
ram:00047a50  jarl 0x00023374,lp
ram:00047a54  mov r10,r26
ram:00047a56  mov r29,r6
ram:00047a58  mov r26,r17
ram:00047a5a  mov r17,r7
ram:00047a5c  jarl 0x00047be2,lp
ram:00047a60  st.h r10,0x7e[r29]
ram:00047a64  ld.h 0x78[r29],r16
ram:00047a68  ld.hu 0x7e[r29],r15
ram:00047a6c  mov r16,r10
ram:00047a6e  sub r15,r10
ram:00047a70  mov r10,r14
ram:00047a72  mov r14,r13
ram:00047a74  shr 0x1f,r13
ram:00047a76  mov r10,r12
ram:00047a78  add r13,r12
ram:00047a7a  mov r12,r28
ram:00047a7c  sar 0x1,r28
ram:00047a7e  cmp 0x1,r28
ram:00047a80  bgt 0x00047a86
ram:00047a82  cmp -0x1,r28
ram:00047a84  bge 0x00047b12
ram:00047a86  LAB_ram_00047a86: ld.h 0x80[r29],r11
ram:00047a8a  mov r28,r17
ram:00047a8c  mul r11,r17,r0
ram:00047a90  mov r17,r10
ram:00047a92  movea 0x64,r0,r16
ram:00047a96  mov r10,r27
ram:00047a98  divh r16,r27
ram:00047a9a  ld.h 0x7c[r29],r15
ram:00047a9e  mov r27,r14
ram:00047aa0  add r15,r14
ram:00047aa2  mov r14,r13
ram:00047aa4  sxh r13
ram:00047aa6  st.h r13,0x7c[r29]
ram:00047aaa  ld.h 0x7c[r29],r12
ram:00047aae  cmp r0,r12
ram:00047ab0  bge 0x00047ab8
ram:00047ab2  st.h r0,0x7c[r29]
ram:00047ab6  br 0x00047aca
ram:00047ab8  LAB_ram_00047ab8: ld.h 0x7c[r29],r11
ram:00047abc  addi -0x2710,r11,r0
ram:00047ac0  ble 0x00047aca
ram:00047ac2  movea 0x2710,r0,r10
ram:00047ac6  st.h r10,0x7c[r29]
ram:00047aca  LAB_ram_00047aca: mov r29,r6
ram:00047acc  movea 0x7c,r29,r7
ram:00047ad0  jarl 0x00047b62,lp
ram:00047ad4  jarl 0x000468e6,lp
ram:00047ad8  ld.w 0x4[r10],r6
ram:00047adc  mov 0x8,r7
ram:00047ade  jarl 0x0002ea64,lp
ram:00047ae2  mov r26,r17
ram:00047ae4  mov r17,r7
ram:00047ae6  ld.hu 0x7e[r29],r16
ram:00047aea  mov r16,r8
ram:00047aec  ld.h 0x7c[r29],r15
ram:00047af0  mov r15,r9
ram:00047af2  st.w r28,0x0[sp]
ram:00047af6  st.w r27,0x4[sp]
ram:00047afa  mov 0xcd678,r6
ram:00047b00  jarl 0x0002eac0,lp
ram:00047b04  movea 0xb1,r0,r6
ram:00047b08  movea 0x64,r0,r7
ram:00047b0c  mov 0xc,r8
ram:00047b0e  jarl 0x0003a7de,lp
ram:00047b12  LAB_ram_00047b12: ld.w 0x18[sp],lp
ram:00047b16  ld.w 0x8[sp],r29
ram:00047b1a  ld.w 0xc[sp],r28
ram:00047b1e  ld.w 0x10[sp],r27
ram:00047b22  ld.w 0x14[sp],r26
ram:00047b26  addi 0x1c,sp,sp
ram:00047b2a  jmp [lp]
*/
