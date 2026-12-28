// FUN_ram_00053ebc @ ram:00053ebc  (134 bytes)

int FUN_ram_00053ebc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x5e84), param_1 != 0)) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x78;
      *(undefined4 *)(param_1 + iVar1 + 0xc4) = 0;
      *(int *)(iVar1 + param_1 + 0x134) = iVar3;
      iVar3 = iVar1 + param_1 + 0xc0;
      *(short *)(iVar1 + param_1 + 0xc0) = (short)uVar2;
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 200);
    *(int *)(param_1 + 0x5e80) = param_1 + 0x5e08;
    uVar2 = 0;
    do {
      *(undefined4 *)(uVar2 * 8 + param_1) = 0;
      *(undefined2 *)(uVar2 * 8 + param_1 + 4) = 0;
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 0x18);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00053ebc  add -0x8,sp
ram:00053ebe  st.w lp,0x4[sp]
ram:00053ec2  st.w r29,0x0[sp]
ram:00053ec6  mov 0x0,r29
ram:00053ec8  cmp r0,r6
ram:00053eca  bne 0x00053eda
ram:00053ecc  movea 0x5e84,r0,r6
ram:00053ed0  jarl 0x000b6166,lp
ram:00053ed4  mov r10,r6
ram:00053ed6  cmp r0,r6
ram:00053ed8  be 0x00053f34
ram:00053eda  LAB_ram_00053eda: mov 0x0,r9
ram:00053edc  LAB_ram_00053edc: mov r9,r17
ram:00053ede  mul 0x78,r17,r0
ram:00053ee2  movea 0xc0,r6,r14
ram:00053ee6  movea 0xc0,r6,r11
ram:00053eea  add r17,r14
ram:00053eec  st.w r0,0x4[r14]
ram:00053ef0  mov r17,r12
ram:00053ef2  add r6,r12
ram:00053ef4  st.w r29,0x134[r12]
ram:00053ef8  mov r17,r29
ram:00053efa  add r11,r29
ram:00053efc  mov r17,r16
ram:00053efe  add r6,r16
ram:00053f00  st.h r9,0xc0[r16]
ram:00053f04  add 0x1,r9
ram:00053f06  zxh r9
ram:00053f08  addi -0xc8,r9,r0
ram:00053f0c  bnc 0x00053edc
ram:00053f0e  movea 0x5e08,r6,r15
ram:00053f12  st.w r15,0x5e80[r6]
ram:00053f16  mov 0x0,r9
ram:00053f18  LAB_ram_00053f18: mov r9,r10
ram:00053f1a  shl 0x3,r10
ram:00053f1c  mov r10,r13
ram:00053f1e  add r6,r13
ram:00053f20  st.w r0,0x0[r13]
ram:00053f24  add r6,r10
ram:00053f26  st.h r0,0x4[r10]
ram:00053f2a  add 0x1,r9
ram:00053f2c  zxh r9
ram:00053f2e  addi -0x18,r9,r0
ram:00053f32  bnc 0x00053f18
ram:00053f34  LAB_ram_00053f34: ld.w 0x4[sp],lp
ram:00053f38  ld.w 0x0[sp],r29
ram:00053f3c  mov r6,r10
ram:00053f3e  add 0x8,sp
ram:00053f40  jmp [lp]
*/
