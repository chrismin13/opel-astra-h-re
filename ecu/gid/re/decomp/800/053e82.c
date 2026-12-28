// FUN_ram_00053e82 @ ram:00053e82  (134 bytes)

int FUN_ram_00053e82(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x5e84), param_1 != 0)) {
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
ram:00053e82  add -0x8,sp
ram:00053e84  st.w lp,0x4[sp]
ram:00053e88  st.w r29,0x0[sp]
ram:00053e8c  mov 0x0,r29
ram:00053e8e  cmp r0,r6
ram:00053e90  bne 0x00053ea0
ram:00053e92  movea 0x5e84,r0,r6
ram:00053e96  jarl 0x000b52a6,lp
ram:00053e9a  mov r10,r6
ram:00053e9c  cmp r0,r6
ram:00053e9e  be 0x00053efa
ram:00053ea0  LAB_ram_00053ea0: mov 0x0,r9
ram:00053ea2  LAB_ram_00053ea2: mov r9,r17
ram:00053ea4  mul 0x78,r17,r0
ram:00053ea8  movea 0xc0,r6,r14
ram:00053eac  movea 0xc0,r6,r11
ram:00053eb0  add r17,r14
ram:00053eb2  st.w r0,0x4[r14]
ram:00053eb6  mov r17,r12
ram:00053eb8  add r6,r12
ram:00053eba  st.w r29,0x134[r12]
ram:00053ebe  mov r17,r29
ram:00053ec0  add r11,r29
ram:00053ec2  mov r17,r16
ram:00053ec4  add r6,r16
ram:00053ec6  st.h r9,0xc0[r16]
ram:00053eca  add 0x1,r9
ram:00053ecc  zxh r9
ram:00053ece  addi -0xc8,r9,r0
ram:00053ed2  bnc 0x00053ea2
ram:00053ed4  movea 0x5e08,r6,r15
ram:00053ed8  st.w r15,0x5e80[r6]
ram:00053edc  mov 0x0,r9
ram:00053ede  LAB_ram_00053ede: mov r9,r10
ram:00053ee0  shl 0x3,r10
ram:00053ee2  mov r10,r13
ram:00053ee4  add r6,r13
ram:00053ee6  st.w r0,0x0[r13]
ram:00053eea  add r6,r10
ram:00053eec  st.h r0,0x4[r10]
ram:00053ef0  add 0x1,r9
ram:00053ef2  zxh r9
ram:00053ef4  addi -0x18,r9,r0
ram:00053ef8  bnc 0x00053ede
ram:00053efa  LAB_ram_00053efa: ld.w 0x4[sp],lp
ram:00053efe  ld.w 0x0[sp],r29
ram:00053f02  mov r6,r10
ram:00053f04  add 0x8,sp
ram:00053f06  jmp [lp]
*/
