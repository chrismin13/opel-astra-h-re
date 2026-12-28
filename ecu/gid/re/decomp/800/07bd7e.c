// FUN_ram_0007bd7e @ ram:0007bd7e  (240 bytes)

undefined4 FUN_ram_0007bd7e(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 4) + 0x38) + param_1);
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x24))
                    (*(short *)(*(int *)(param_1 + 4) + 0x20) + param_1);
  *(undefined2 *)(param_1 + 8) = uVar2;
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x44))
                    (*(short *)(*(int *)(param_1 + 4) + 0x40) + param_1);
  if (iVar3 != 0) {
    *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_1 + 8);
  }
  if (*(ushort *)(param_1 + 8) < *(ushort *)(param_1 + 0x10)) {
    sVar1 = (sVar1 - *(short *)(param_1 + 0x10)) + *(short *)(param_1 + 8);
  }
  else {
    sVar1 = *(short *)(param_1 + 8) - *(short *)(param_1 + 0x10);
  }
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_1 + 8);
  *(short *)(param_1 + 10) = sVar1;
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x2c))
                    (*(short *)(*(int *)(param_1 + 4) + 0x28) + param_1,sVar1,0);
  return uVar4;
}


/* ---- disassembly ----
ram:0007bd7e  add -0xc,sp
ram:0007bd80  st.w lp,0x8[sp]
ram:0007bd84  st.w r28,0x4[sp]
ram:0007bd88  st.w r29,0x0[sp]
ram:0007bd8c  mov r6,r29
ram:0007bd8e  mov 0x0,r13
ram:0007bd90  mov 0x0,r11
ram:0007bd92  ld.w 0x4[r29],r9
ram:0007bd96  addi 0x38,r9,r9
ram:0007bd9a  ld.h 0x0[r9],r16
ram:0007bd9e  mov r16,r17
ram:0007bda0  add r29,r17
ram:0007bda2  mov r17,r6
ram:0007bda4  ld.w 0x4[r9],r15
ram:0007bda8  mov 0x7bdb0,lp
ram:0007bdae  jmp [r15]
ram:0007bdb0  mov r10,r28
ram:0007bdb2  ld.w 0x4[r29],r9
ram:0007bdb6  addi 0x20,r9,r9
ram:0007bdba  ld.h 0x0[r9],r13
ram:0007bdbe  mov r13,r14
ram:0007bdc0  add r29,r14
ram:0007bdc2  mov r14,r6
ram:0007bdc4  ld.w 0x4[r9],r12
ram:0007bdc8  mov 0x7bdd0,lp
ram:0007bdce  jmp [r12]
ram:0007bdd0  st.h r10,0x8[r29]
ram:0007bdd4  ld.w 0x4[r29],r9
ram:0007bdd8  addi 0x40,r9,r9
ram:0007bddc  ld.h 0x0[r9],r10
ram:0007bde0  mov r10,r11
ram:0007bde2  add r29,r11
ram:0007bde4  mov r11,r6
ram:0007bde6  ld.w 0x4[r9],r17
ram:0007bdea  mov 0x7bdf2,lp
ram:0007bdf0  jmp [r17]
ram:0007bdf2  cmp r0,r10
ram:0007bdf4  be 0x0007bdfe
ram:0007bdf6  ld.hu 0x8[r29],r16
ram:0007bdfa  st.h r16,0x10[r29]
ram:0007bdfe  LAB_ram_0007bdfe: ld.hu 0x8[r29],r15
ram:0007be02  ld.hu 0x10[r29],r14
ram:0007be06  cmp r14,r15
ram:0007be08  bc 0x0007be16
ram:0007be0a  ld.hu 0x8[r29],r13
ram:0007be0e  ld.hu 0x10[r29],r12
ram:0007be12  sub r12,r13
ram:0007be14  br 0x0007be24
ram:0007be16  LAB_ram_0007be16: mov r28,r13
ram:0007be18  ld.hu 0x10[r29],r11
ram:0007be1c  sub r11,r13
ram:0007be1e  ld.hu 0x8[r29],r10
ram:0007be22  add r10,r13
ram:0007be24  LAB_ram_0007be24: ld.hu 0x8[r29],r17
ram:0007be28  st.h r17,0x10[r29]
ram:0007be2c  mov r13,r16
ram:0007be2e  zxh r16
ram:0007be30  st.h r16,0xa[r29]
ram:0007be34  ld.w 0x4[r29],r9
ram:0007be38  addi 0x28,r9,r9
ram:0007be3c  ld.h 0x0[r9],r14
ram:0007be40  mov r14,r15
ram:0007be42  add r29,r15
ram:0007be44  mov r15,r6
ram:0007be46  zxh r13
ram:0007be48  mov r13,r12
ram:0007be4a  mov r12,r7
ram:0007be4c  mov 0x0,r8
ram:0007be4e  ld.w 0x4[r9],r11
ram:0007be52  mov 0x7be5a,lp
ram:0007be58  jmp [r11]
ram:0007be5a  mov r10,r11
ram:0007be5c  mov r11,r10
ram:0007be5e  ld.w 0x8[sp],lp
ram:0007be62  ld.w 0x0[sp],r29
ram:0007be66  ld.w 0x4[sp],r28
ram:0007be6a  add 0xc,sp
ram:0007be6c  jmp [lp]
*/
