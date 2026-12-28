// CCounterInput_GetDelta @ ram:0007a4c8  (240 bytes)

/* Count since the last call, scaled by the method of the class */

undefined4 CCounterInput_GetDelta(int param_1)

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
ram:0007a4c8  add -0xc,sp
ram:0007a4ca  st.w lp,0x8[sp]
ram:0007a4ce  st.w r28,0x4[sp]
ram:0007a4d2  st.w r29,0x0[sp]
ram:0007a4d6  mov r6,r29
ram:0007a4d8  mov 0x0,r13
ram:0007a4da  mov 0x0,r11
ram:0007a4dc  ld.w 0x4[r29],r9
ram:0007a4e0  addi 0x38,r9,r9
ram:0007a4e4  ld.h 0x0[r9],r16
ram:0007a4e8  mov r16,r17
ram:0007a4ea  add r29,r17
ram:0007a4ec  mov r17,r6
ram:0007a4ee  ld.w 0x4[r9],r15
ram:0007a4f2  mov 0x7a4fa,lp
ram:0007a4f8  jmp [r15]
ram:0007a4fa  mov r10,r28
ram:0007a4fc  ld.w 0x4[r29],r9
ram:0007a500  addi 0x20,r9,r9
ram:0007a504  ld.h 0x0[r9],r13
ram:0007a508  mov r13,r14
ram:0007a50a  add r29,r14
ram:0007a50c  mov r14,r6
ram:0007a50e  ld.w 0x4[r9],r12
ram:0007a512  mov 0x7a51a,lp
ram:0007a518  jmp [r12]
ram:0007a51a  st.h r10,0x8[r29]
ram:0007a51e  ld.w 0x4[r29],r9
ram:0007a522  addi 0x40,r9,r9
ram:0007a526  ld.h 0x0[r9],r10
ram:0007a52a  mov r10,r11
ram:0007a52c  add r29,r11
ram:0007a52e  mov r11,r6
ram:0007a530  ld.w 0x4[r9],r17
ram:0007a534  mov 0x7a53c,lp
ram:0007a53a  jmp [r17]
ram:0007a53c  cmp r0,r10
ram:0007a53e  be 0x0007a548
ram:0007a540  ld.hu 0x8[r29],r16
ram:0007a544  st.h r16,0x10[r29]
ram:0007a548  LAB_ram_0007a548: ld.hu 0x8[r29],r15
ram:0007a54c  ld.hu 0x10[r29],r14
ram:0007a550  cmp r14,r15
ram:0007a552  bc 0x0007a560
ram:0007a554  ld.hu 0x8[r29],r13
ram:0007a558  ld.hu 0x10[r29],r12
ram:0007a55c  sub r12,r13
ram:0007a55e  br 0x0007a56e
ram:0007a560  LAB_ram_0007a560: mov r28,r13
ram:0007a562  ld.hu 0x10[r29],r11
ram:0007a566  sub r11,r13
ram:0007a568  ld.hu 0x8[r29],r10
ram:0007a56c  add r10,r13
ram:0007a56e  LAB_ram_0007a56e: ld.hu 0x8[r29],r17
ram:0007a572  st.h r17,0x10[r29]
ram:0007a576  mov r13,r16
ram:0007a578  zxh r16
ram:0007a57a  st.h r16,0xa[r29]
ram:0007a57e  ld.w 0x4[r29],r9
ram:0007a582  addi 0x28,r9,r9
ram:0007a586  ld.h 0x0[r9],r14
ram:0007a58a  mov r14,r15
ram:0007a58c  add r29,r15
ram:0007a58e  mov r15,r6
ram:0007a590  zxh r13
ram:0007a592  mov r13,r12
ram:0007a594  mov r12,r7
ram:0007a596  mov 0x0,r8
ram:0007a598  ld.w 0x4[r9],r11
ram:0007a59c  mov 0x7a5a4,lp
ram:0007a5a2  jmp [r11]
ram:0007a5a4  mov r10,r11
ram:0007a5a6  mov r11,r10
ram:0007a5a8  ld.w 0x8[sp],lp
ram:0007a5ac  ld.w 0x0[sp],r29
ram:0007a5b0  ld.w 0x4[sp],r28
ram:0007a5b4  add 0xc,sp
ram:0007a5b6  jmp [lp]
*/
