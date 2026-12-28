// FUN_ram_0007c220 @ ram:0007c220  (240 bytes)

undefined4 FUN_ram_0007c220(int param_1)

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
ram:0007c220  add -0xc,sp
ram:0007c222  st.w lp,0x8[sp]
ram:0007c226  st.w r28,0x4[sp]
ram:0007c22a  st.w r29,0x0[sp]
ram:0007c22e  mov r6,r29
ram:0007c230  mov 0x0,r13
ram:0007c232  mov 0x0,r11
ram:0007c234  ld.w 0x4[r29],r9
ram:0007c238  addi 0x38,r9,r9
ram:0007c23c  ld.h 0x0[r9],r16
ram:0007c240  mov r16,r17
ram:0007c242  add r29,r17
ram:0007c244  mov r17,r6
ram:0007c246  ld.w 0x4[r9],r15
ram:0007c24a  mov 0x7c252,lp
ram:0007c250  jmp [r15]
ram:0007c252  mov r10,r28
ram:0007c254  ld.w 0x4[r29],r9
ram:0007c258  addi 0x20,r9,r9
ram:0007c25c  ld.h 0x0[r9],r13
ram:0007c260  mov r13,r14
ram:0007c262  add r29,r14
ram:0007c264  mov r14,r6
ram:0007c266  ld.w 0x4[r9],r12
ram:0007c26a  mov 0x7c272,lp
ram:0007c270  jmp [r12]
ram:0007c272  st.h r10,0x8[r29]
ram:0007c276  ld.w 0x4[r29],r9
ram:0007c27a  addi 0x40,r9,r9
ram:0007c27e  ld.h 0x0[r9],r10
ram:0007c282  mov r10,r11
ram:0007c284  add r29,r11
ram:0007c286  mov r11,r6
ram:0007c288  ld.w 0x4[r9],r17
ram:0007c28c  mov 0x7c294,lp
ram:0007c292  jmp [r17]
ram:0007c294  cmp r0,r10
ram:0007c296  be 0x0007c2a0
ram:0007c298  ld.hu 0x8[r29],r16
ram:0007c29c  st.h r16,0x10[r29]
ram:0007c2a0  LAB_ram_0007c2a0: ld.hu 0x8[r29],r15
ram:0007c2a4  ld.hu 0x10[r29],r14
ram:0007c2a8  cmp r14,r15
ram:0007c2aa  bc 0x0007c2b8
ram:0007c2ac  ld.hu 0x8[r29],r13
ram:0007c2b0  ld.hu 0x10[r29],r12
ram:0007c2b4  sub r12,r13
ram:0007c2b6  br 0x0007c2c6
ram:0007c2b8  LAB_ram_0007c2b8: mov r28,r13
ram:0007c2ba  ld.hu 0x10[r29],r11
ram:0007c2be  sub r11,r13
ram:0007c2c0  ld.hu 0x8[r29],r10
ram:0007c2c4  add r10,r13
ram:0007c2c6  LAB_ram_0007c2c6: ld.hu 0x8[r29],r17
ram:0007c2ca  st.h r17,0x10[r29]
ram:0007c2ce  mov r13,r16
ram:0007c2d0  zxh r16
ram:0007c2d2  st.h r16,0xa[r29]
ram:0007c2d6  ld.w 0x4[r29],r9
ram:0007c2da  addi 0x28,r9,r9
ram:0007c2de  ld.h 0x0[r9],r14
ram:0007c2e2  mov r14,r15
ram:0007c2e4  add r29,r15
ram:0007c2e6  mov r15,r6
ram:0007c2e8  zxh r13
ram:0007c2ea  mov r13,r12
ram:0007c2ec  mov r12,r7
ram:0007c2ee  mov 0x0,r8
ram:0007c2f0  ld.w 0x4[r9],r11
ram:0007c2f4  mov 0x7c2fc,lp
ram:0007c2fa  jmp [r11]
ram:0007c2fc  mov r10,r11
ram:0007c2fe  mov r11,r10
ram:0007c300  ld.w 0x8[sp],lp
ram:0007c304  ld.w 0x0[sp],r29
ram:0007c308  ld.w 0x4[sp],r28
ram:0007c30c  add 0xc,sp
ram:0007c30e  jmp [lp]
*/
